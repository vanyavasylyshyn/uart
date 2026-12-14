import random

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import ClockCycles, FallingEdge, ReadOnly, RisingEdge, Timer

CLK_HZ = 50_000_000
BAUD_RATE = 115_200
CLOCK_NS = 20
BIT_NS = round(1_000_000_000 / BAUD_RATE)


def frame(value, stop=1):
    return [0] + [(value >> i) & 1 for i in range(8)] + [stop]


async def reset(dut, loopback=False):
    dut.clk.value = 0
    dut.rst_n.value = 0
    dut.tx_valid.value = 0
    dut.tx_data.value = 0
    dut.rx_serial.value = 1
    dut.loopback.value = int(loopback)
    cocotb.start_soon(Clock(dut.clk, CLOCK_NS, unit="ns").start())
    await ClockCycles(dut.clk, 5)
    await FallingEdge(dut.clk)
    dut.rst_n.value = 1
    await ClockCycles(dut.clk, 3)
    await ReadOnly()
    assert int(dut.tx.value) == 1
    assert int(dut.tx_ready.value) == 1
    assert int(dut.rx_valid.value) == 0
    assert int(dut.framing_error.value) == 0


async def start_tx(dut, value):
    for _ in range(12 * round(CLK_HZ / BAUD_RATE)):
        await FallingEdge(dut.clk)
        if int(dut.tx_ready.value):
            break
    else:
        raise AssertionError("TX ready timeout")
    dut.tx_data.value = value
    dut.tx_valid.value = 1
    await RisingEdge(dut.clk)
    await ReadOnly()
    assert int(dut.tx.value) == 0
    assert int(dut.tx_ready.value) == 0
    await FallingEdge(dut.clk)
    dut.tx_valid.value = 0


async def drive_frame(dut, value, stop=1):
    # No clock-edge alignment: this is an independent UART peer.
    for bit in frame(value, stop):
        dut.rx_serial.value = bit
        await Timer(BIT_NS, unit="ns")
    dut.rx_serial.value = 1


async def monitor_rx(dut, received, errors):
    prev_valid = prev_error = 0
    while True:
        await RisingEdge(dut.clk)
        await ReadOnly()
        valid = int(dut.rx_valid.value)
        error = int(dut.framing_error.value)
        assert not (valid and prev_valid), "rx_valid held for >1 cycle"
        assert not (error and prev_error), "framing_error held for >1 cycle"
        assert not (valid and error)
        if valid:
            received.append(int(dut.rx_data.value))
        if error:
            errors.append(1)
        prev_valid, prev_error = valid, error


@cocotb.test()
async def tx_wire_format(dut):
    await reset(dut)
    for value in [0x00, 0xFF, 0x55, 0xA5, 0x41]:
        await start_tx(dut, value)

        await Timer(BIT_NS // 2, unit="ns")
        actual = []
        for index in range(10):
            actual.append(int(dut.tx.value))
            assert int(dut.tx_ready.value) == 0
            if index < 9:
                await Timer(BIT_NS, unit="ns")
        assert actual == frame(value), (hex(value), actual)
        await Timer(BIT_NS // 2 + CLOCK_NS, unit="ns")
        assert int(dut.tx_ready.value) == 1
        assert int(dut.tx.value) == 1


@cocotb.test()
async def rx_independent_back_to_back(dut):
    await reset(dut)
    received, errors = [], []
    task = cocotb.start_soon(monitor_rx(dut, received, errors))
    values = [0x00, 0xFF, 0x55, 0xAA, 0x41, 0xA5]
    rng = random.Random(42)
    values += [rng.randrange(256) for _ in range(12)]
    await FallingEdge(dut.clk)
    await Timer(3, unit="ns")
    for value in values:
        await drive_frame(dut, value)
    await Timer(BIT_NS, unit="ns")
    assert received == values, received
    assert errors == []
    task.cancel()


@cocotb.test()
async def tx_rx_loopback(dut):
    await reset(dut, loopback=True)
    received, errors = [], []
    task = cocotb.start_soon(monitor_rx(dut, received, errors))
    values = list(b"Hello FPGA!")
    for value in values:
        await start_tx(dut, value)
    await Timer(11 * BIT_NS, unit="ns")
    assert received == values, received
    assert errors == []
    task.cancel()


@cocotb.test()
async def rx_false_start(dut):
    await reset(dut)
    received, errors = [], []
    task = cocotb.start_soon(monitor_rx(dut, received, errors))
    await FallingEdge(dut.clk)
    dut.rx_serial.value = 0
    await Timer(BIT_NS // 4, unit="ns")
    dut.rx_serial.value = 1
    await Timer(12 * BIT_NS, unit="ns")
    assert received == [] and errors == []
    await drive_frame(dut, 0xA5)
    await Timer(BIT_NS, unit="ns")
    assert received == [0xA5] and errors == []
    task.cancel()


@cocotb.test()
async def rx_bad_stop_and_recovery(dut):
    await reset(dut)
    received, errors = [], []
    task = cocotb.start_soon(monitor_rx(dut, received, errors))
    await FallingEdge(dut.clk)
    await drive_frame(dut, 0x42, stop=0)
    await Timer(BIT_NS, unit="ns")
    assert received == [] and errors == [1]
    await drive_frame(dut, 0x43)
    await Timer(BIT_NS, unit="ns")
    assert received == [0x43] and errors == [1]
    task.cancel()


@cocotb.test()
async def reset_during_tx(dut):
    await reset(dut)
    await start_tx(dut, 0x00)
    await Timer(2 * BIT_NS, unit="ns")
    await FallingEdge(dut.clk)
    dut.rst_n.value = 0
    await RisingEdge(dut.clk)
    await ReadOnly()
    assert int(dut.tx.value) == 1
    assert int(dut.tx_ready.value) == 1
    assert int(dut.rx_valid.value) == 0
    await FallingEdge(dut.clk)
    dut.rst_n.value = 1
    await start_tx(dut, 0x55)
    await Timer(11 * BIT_NS, unit="ns")
    assert int(dut.tx_ready.value) == 1
