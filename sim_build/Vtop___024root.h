// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final {
  public:

    // TOP LEVEL PORTS
    union {
        struct {
            VL_IN8(clk,0,0);
            VL_IN8(rst_n,0,0);
            VL_IN8(tx_data,7,0);
            VL_IN8(tx_valid,0,0);
            VL_OUT8(tx_ready,0,0);
            VL_OUT8(tx,0,0);
            VL_IN8(rx_serial,0,0);
            VL_IN8(loopback,0,0);
            VL_OUT8(rx_data,7,0);
            VL_OUT8(rx_valid,0,0);
            VL_OUT8(framing_error,0,0);
        } __VprimaryPorts;
    };

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ uart_tb__DOT__clk;
    ::CData/*0:0*/ uart_tb__DOT__rst_n;
    ::CData/*7:0*/ uart_tb__DOT__tx_data;
    ::CData/*0:0*/ uart_tb__DOT__tx_valid;
    ::CData/*0:0*/ uart_tb__DOT__tx_ready;
    ::CData/*0:0*/ uart_tb__DOT__tx;
    ::CData/*0:0*/ uart_tb__DOT__rx_serial;
    ::CData/*0:0*/ uart_tb__DOT__loopback;
    ::CData/*7:0*/ uart_tb__DOT__rx_data;
    ::CData/*0:0*/ uart_tb__DOT__rx_valid;
    ::CData/*0:0*/ uart_tb__DOT__framing_error;
    ::CData/*0:0*/ uart_tb__DOT__rx_selected;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__clk;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__rst_n;
    ::CData/*7:0*/ uart_tb__DOT__dut__DOT__tx_data;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__tx_valid;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__tx_ready;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__tx;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__rx;
    ::CData/*7:0*/ uart_tb__DOT__dut__DOT__rx_data;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__rx_valid;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__framing_error;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__clk;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__rst_n;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__rx;
    ::CData/*7:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__rx_data;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__rx_valid;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__framing_error;
    ::CData/*2:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__state;
    ::CData/*2:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__bit_index;
    ::CData/*7:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__data_buffer;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__rx_meta;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__clk;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__rst_n;
    ::CData/*7:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__tx_data;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__tx_valid;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__tx_ready;
    ::CData/*0:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__tx;
    ::CData/*1:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__state;
    ::CData/*2:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index;
    ::CData/*7:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__data_latched;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__uart_tb__DOT__dut__DOT__receiver__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__uart_tb__DOT__dut__DOT__transmitter__DOT__clk__0;
    ::SData/*8:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__count;
    ::SData/*8:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__count;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static const ::IData/*31:0*/ uart_tb__DOT__dut__DOT__CLK_HZ;
    static const ::IData/*31:0*/ uart_tb__DOT__dut__DOT__BAUD_RATE;
    static const ::IData/*31:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__CLK_HZ;
    static const ::IData/*31:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__BAUD_RATE;
    static const ::IData/*31:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__CLKS_PER_BIT;
    static const ::IData/*31:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__COUNT_W;
    static const ::SData/*8:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__LAST;
    static const ::SData/*8:0*/ uart_tb__DOT__dut__DOT__receiver__DOT__HALF;
    static const ::IData/*31:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__CLK_HZ;
    static const ::IData/*31:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__BAUD_RATE;
    static const ::IData/*31:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__CLKS_PER_BIT;
    static const ::IData/*31:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__COUNT_W;
    static const ::SData/*8:0*/ uart_tb__DOT__dut__DOT__transmitter__DOT__LAST;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);
    VL_UNMOVABLE(Vtop___024root);

    // INTERNAL METHODS
};


#endif  // guard
