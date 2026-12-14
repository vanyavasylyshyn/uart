// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtop___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    bufp->chgBit(oldp+0,(vlSelfRef.__VprimaryPorts.clk));
    bufp->chgBit(oldp+1,(vlSelfRef.__VprimaryPorts.rst_n));
    bufp->chgCData(oldp+2,(vlSelfRef.__VprimaryPorts.tx_data),8);
    bufp->chgBit(oldp+3,(vlSelfRef.__VprimaryPorts.tx_valid));
    bufp->chgBit(oldp+4,(vlSelfRef.__VprimaryPorts.tx_ready));
    bufp->chgBit(oldp+5,(vlSelfRef.__VprimaryPorts.tx));
    bufp->chgBit(oldp+6,(vlSelfRef.__VprimaryPorts.rx_serial));
    bufp->chgBit(oldp+7,(vlSelfRef.__VprimaryPorts.loopback));
    bufp->chgCData(oldp+8,(vlSelfRef.__VprimaryPorts.rx_data),8);
    bufp->chgBit(oldp+9,(vlSelfRef.__VprimaryPorts.rx_valid));
    bufp->chgBit(oldp+10,(vlSelfRef.__VprimaryPorts.framing_error));
    bufp->chgBit(oldp+11,(vlSelfRef.uart_tb__DOT__clk));
    bufp->chgBit(oldp+12,(vlSelfRef.uart_tb__DOT__rst_n));
    bufp->chgCData(oldp+13,(vlSelfRef.uart_tb__DOT__tx_data),8);
    bufp->chgBit(oldp+14,(vlSelfRef.uart_tb__DOT__tx_valid));
    bufp->chgBit(oldp+15,(vlSelfRef.uart_tb__DOT__tx_ready));
    bufp->chgBit(oldp+16,(vlSelfRef.uart_tb__DOT__tx));
    bufp->chgBit(oldp+17,(vlSelfRef.uart_tb__DOT__rx_serial));
    bufp->chgBit(oldp+18,(vlSelfRef.uart_tb__DOT__loopback));
    bufp->chgCData(oldp+19,(vlSelfRef.uart_tb__DOT__rx_data),8);
    bufp->chgBit(oldp+20,(vlSelfRef.uart_tb__DOT__rx_valid));
    bufp->chgBit(oldp+21,(vlSelfRef.uart_tb__DOT__framing_error));
    bufp->chgBit(oldp+22,(vlSelfRef.uart_tb__DOT__rx_selected));
    bufp->chgBit(oldp+23,(vlSelfRef.uart_tb__DOT__dut__DOT__clk));
    bufp->chgBit(oldp+24,(vlSelfRef.uart_tb__DOT__dut__DOT__rst_n));
    bufp->chgCData(oldp+25,(vlSelfRef.uart_tb__DOT__dut__DOT__tx_data),8);
    bufp->chgBit(oldp+26,(vlSelfRef.uart_tb__DOT__dut__DOT__tx_valid));
    bufp->chgBit(oldp+27,(vlSelfRef.uart_tb__DOT__dut__DOT__tx_ready));
    bufp->chgBit(oldp+28,(vlSelfRef.uart_tb__DOT__dut__DOT__tx));
    bufp->chgBit(oldp+29,(vlSelfRef.uart_tb__DOT__dut__DOT__rx));
    bufp->chgCData(oldp+30,(vlSelfRef.uart_tb__DOT__dut__DOT__rx_data),8);
    bufp->chgBit(oldp+31,(vlSelfRef.uart_tb__DOT__dut__DOT__rx_valid));
    bufp->chgBit(oldp+32,(vlSelfRef.uart_tb__DOT__dut__DOT__framing_error));
    bufp->chgBit(oldp+33,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__clk));
    bufp->chgBit(oldp+34,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rst_n));
    bufp->chgBit(oldp+35,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx));
    bufp->chgCData(oldp+36,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_data),8);
    bufp->chgBit(oldp+37,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_valid));
    bufp->chgBit(oldp+38,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__framing_error));
    bufp->chgCData(oldp+39,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state),3);
    bufp->chgSData(oldp+40,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count),9);
    bufp->chgCData(oldp+41,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__bit_index),3);
    bufp->chgCData(oldp+42,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__data_buffer),8);
    bufp->chgBit(oldp+43,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_meta));
    bufp->chgBit(oldp+44,(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync));
    bufp->chgBit(oldp+45,(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__clk));
    bufp->chgBit(oldp+46,(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__rst_n));
    bufp->chgCData(oldp+47,(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_data),8);
    bufp->chgBit(oldp+48,(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_valid));
    bufp->chgBit(oldp+49,(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_ready));
    bufp->chgBit(oldp+50,(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx));
    bufp->chgCData(oldp+51,(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state),2);
    bufp->chgSData(oldp+52,(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__count),9);
    bufp->chgCData(oldp+53,(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index),3);
    bufp->chgCData(oldp+54,(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__data_latched),8);
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Locals
    ::VlUnpacked<::CData/*0:0*/, 1> __VtraceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __VtraceActivity[__Vi0] = 0;
    }
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    __VtraceActivity[0U] = 0U;
}
