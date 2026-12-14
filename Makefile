SIM ?= verilator

TOPLEVEL_LANG = verilog
COCOTB_TOPLEVEL = uart_tb
COCOTB_TEST_MODULES = test_uart

VERILOG_SOURCES = $(CURDIR)/rtl/uart_tx.sv \
                  $(CURDIR)/rtl/uart_rx.sv \
                  $(CURDIR)/rtl/uart.sv \
                  $(CURDIR)/tests/uart_tb.sv

export PYTHONPATH := $(CURDIR)/tests:$(PYTHONPATH)

include $(shell cocotb-config --makefiles)/Makefile.sim