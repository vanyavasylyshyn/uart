// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

// Parameter definitions for Vtop___024root
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__CLK_HZ{0x02faf080U};
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__BAUD_RATE{0x0001c200U};
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__CLK_HZ{0x02faf080U};
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__BAUD_RATE{0x0001c200U};
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__CLKS_PER_BIT{0x000001b2U};
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__COUNT_W{9U};
VL_CONSTINIT_CXX20 const ::SData/*8:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__LAST{0x01b1U};
VL_CONSTINIT_CXX20 const ::SData/*8:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__HALF{0x00d8U};
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__transmitter__DOT__CLK_HZ{0x02faf080U};
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__transmitter__DOT__BAUD_RATE{0x0001c200U};
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__transmitter__DOT__CLKS_PER_BIT{0x000001b2U};
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__transmitter__DOT__COUNT_W{9U};
VL_CONSTINIT_CXX20 const ::SData/*8:0*/ Vtop___024root::uart_tb__DOT__dut__DOT__transmitter__DOT__LAST{0x01b1U};


void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf);

void Vtop___024root__ctor(Vtop___024root* vlSelf, Vtop__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vtop___024root___ctor_var_reset(vlSelf);
}

Vtop___024root::Vtop___024root(Vtop__Syms* symsp, const char* namep) {
    Vtop___024root__ctor(this, symsp, namep);
}

void Vtop___024root__dtor(Vtop___024root* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtop___024root::~Vtop___024root() {
    Vtop___024root__dtor(this);
}
