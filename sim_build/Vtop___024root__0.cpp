// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop___024root___eval_sample(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_sample\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtop___024root___eval_ico(Vtop___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VicoExecute;
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vtop___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        {
            // Inlined CFunc: _eval_body__ico
            if ((((1ULL & vlSelfRef.__VicoTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _ico_comb__TOP__0
                    vlSelfRef.uart_tb__DOT__dut__DOT__framing_error 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__framing_error;
                    vlSelfRef.uart_tb__DOT__dut__DOT__rx_valid 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_valid;
                    vlSelfRef.uart_tb__DOT__dut__DOT__rx_data 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_data;
                    vlSelfRef.uart_tb__DOT__tx_valid 
                        = vlSelfRef.__VprimaryPorts.tx_valid;
                    vlSelfRef.uart_tb__DOT__tx_data 
                        = vlSelfRef.__VprimaryPorts.tx_data;
                    vlSelfRef.uart_tb__DOT__clk = vlSelfRef.__VprimaryPorts.clk;
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_ready 
                        = (0U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state));
                    vlSelfRef.uart_tb__DOT__rst_n = vlSelfRef.__VprimaryPorts.rst_n;
                    vlSelfRef.uart_tb__DOT__loopback 
                        = vlSelfRef.__VprimaryPorts.loopback;
                    vlSelfRef.uart_tb__DOT__rx_serial 
                        = vlSelfRef.__VprimaryPorts.rx_serial;
                    vlSelfRef.uart_tb__DOT__dut__DOT__tx 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx;
                    vlSelfRef.uart_tb__DOT__framing_error 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__framing_error;
                    vlSelfRef.uart_tb__DOT__rx_valid 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__rx_valid;
                    vlSelfRef.uart_tb__DOT__rx_data 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__rx_data;
                    vlSelfRef.uart_tb__DOT__dut__DOT__tx_valid 
                        = vlSelfRef.uart_tb__DOT__tx_valid;
                    vlSelfRef.uart_tb__DOT__dut__DOT__tx_data 
                        = vlSelfRef.uart_tb__DOT__tx_data;
                    vlSelfRef.uart_tb__DOT__dut__DOT__clk 
                        = vlSelfRef.uart_tb__DOT__clk;
                    vlSelfRef.uart_tb__DOT__dut__DOT__tx_ready 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_ready;
                    vlSelfRef.uart_tb__DOT__dut__DOT__rst_n 
                        = vlSelfRef.uart_tb__DOT__rst_n;
                    vlSelfRef.uart_tb__DOT__tx = vlSelfRef.uart_tb__DOT__dut__DOT__tx;
                    vlSelfRef.__VprimaryPorts.framing_error 
                        = vlSelfRef.uart_tb__DOT__framing_error;
                    vlSelfRef.__VprimaryPorts.rx_valid 
                        = vlSelfRef.uart_tb__DOT__rx_valid;
                    vlSelfRef.__VprimaryPorts.rx_data 
                        = vlSelfRef.uart_tb__DOT__rx_data;
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_valid 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__tx_valid;
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_data 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__tx_data;
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__clk 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__clk;
                    vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__clk 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__clk;
                    vlSelfRef.uart_tb__DOT__tx_ready 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__tx_ready;
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__rst_n 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__rst_n;
                    vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rst_n 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__rst_n;
                    vlSelfRef.__VprimaryPorts.tx = vlSelfRef.uart_tb__DOT__tx;
                    vlSelfRef.uart_tb__DOT__rx_selected 
                        = ((::IData)(vlSelfRef.uart_tb__DOT__loopback)
                            ? (::IData)(vlSelfRef.uart_tb__DOT__tx)
                            : (::IData)(vlSelfRef.uart_tb__DOT__rx_serial));
                    vlSelfRef.__VprimaryPorts.tx_ready 
                        = vlSelfRef.uart_tb__DOT__tx_ready;
                    vlSelfRef.uart_tb__DOT__dut__DOT__rx 
                        = vlSelfRef.uart_tb__DOT__rx_selected;
                    vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__rx;
                }
            }
        }
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
void Vtop___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__clk) 
                                                               & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__uart_tb__DOT__dut__DOT__transmitter__DOT__clk__0))) 
                                                              << 1U) 
                                                             | ((::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__clk) 
                                                                & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__uart_tb__DOT__dut__DOT__receiver__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__uart_tb__DOT__dut__DOT__receiver__DOT__clk__0 
            = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__uart_tb__DOT__dut__DOT__transmitter__DOT__clk__0 
            = vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__clk;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtop___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

bool Vtop___024root___eval_inact(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_inact\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf);
void Vtop___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((2ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vtop___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vtop___024root___nba_sequent__TOP__1(vlSelf);
            }
            if ((((2ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_comb__TOP__0
                    vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__rx;
                }
            }
        }
        Vtop___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtop___024root___eval_obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___eval_react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtop___024root___eval_postponed(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_postponed\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*8:0*/ __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__count_9;
    __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__count_9 = 0;
    ::CData/*1:0*/ __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__state_10;
    __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__state_10 = 0;
    ::CData/*2:0*/ __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index_12;
    __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index_12 = 0;
    // Body
    __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__count_9 
        = vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__count;
    __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index_12 
        = vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index;
    __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__state_10 
        = vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state;
    if (vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__rst_n) {
        if ((2U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state))) {
            __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__count_9 
                = ((0x01b1U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__count))
                    ? 0U : (0x000001ffU & ((::IData)(1U) 
                                           + (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__count))));
            if ((1U & (~ (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state)))) {
                if ((0x01b1U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__count))) {
                    if ((7U != (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index))) {
                        __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index_12 
                            = (7U & ((::IData)(1U) 
                                     + (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index)));
                    }
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx 
                        = ((7U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index)) 
                           || (1U & ((::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__data_latched) 
                                     >> (7U & ((::IData)(1U) 
                                               + (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index))))));
                }
            }
            if ((1U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state))) {
                if ((0x01b1U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__count))) {
                    __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__state_10 = 0U;
                }
            } else if ((0x01b1U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__count))) {
                if ((7U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index))) {
                    __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__state_10 = 3U;
                }
            }
        } else {
            if ((1U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state))) {
                if ((0x01b1U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__count))) {
                    __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__count_9 = 0U;
                    __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__state_10 = 2U;
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx 
                        = (1U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__data_latched));
                }
            } else {
                __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__count_9 = 0U;
                vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx = 1U;
                if (vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_valid) {
                    __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__state_10 = 1U;
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx = 0U;
                }
            }
            if ((1U & (~ (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state)))) {
                __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index_12 = 0U;
            }
        }
        if ((1U & (~ ((::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state) 
                      >> 1U)))) {
            if ((1U & (~ (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state)))) {
                if (vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_valid) {
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__data_latched 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_data;
                }
            }
        }
    } else {
        __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__count_9 = 0U;
        __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index_12 = 0U;
        __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__state_10 = 0U;
        vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx = 1U;
        vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__data_latched = 0U;
    }
    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index 
        = __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index_12;
    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__count 
        = __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__count_9;
    vlSelfRef.uart_tb__DOT__dut__DOT__tx = vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx;
    vlSelfRef.uart_tb__DOT__tx = vlSelfRef.uart_tb__DOT__dut__DOT__tx;
    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state 
        = __Vdly__uart_tb__DOT__dut__DOT__transmitter__DOT__state_10;
    vlSelfRef.__VprimaryPorts.tx = vlSelfRef.uart_tb__DOT__tx;
    vlSelfRef.uart_tb__DOT__rx_selected = ((::IData)(vlSelfRef.uart_tb__DOT__loopback)
                                            ? (::IData)(vlSelfRef.uart_tb__DOT__tx)
                                            : (::IData)(vlSelfRef.uart_tb__DOT__rx_serial));
    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_ready 
        = (0U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state));
    vlSelfRef.uart_tb__DOT__dut__DOT__rx = vlSelfRef.uart_tb__DOT__rx_selected;
    vlSelfRef.uart_tb__DOT__dut__DOT__tx_ready = vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_ready;
    vlSelfRef.uart_tb__DOT__tx_ready = vlSelfRef.uart_tb__DOT__dut__DOT__tx_ready;
    vlSelfRef.__VprimaryPorts.tx_ready = vlSelfRef.uart_tb__DOT__tx_ready;
}

void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*2:0*/ __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4;
    __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4 = 0;
    ::SData/*8:0*/ __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__count_5;
    __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__count_5 = 0;
    ::CData/*2:0*/ __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__bit_index_8;
    __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__bit_index_8 = 0;
    // Body
    __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__count_5 
        = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count;
    __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__bit_index_8 
        = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__bit_index;
    __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4 
        = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state;
    if (vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rst_n) {
        if ((4U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state))) {
            if ((2U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state))) {
                __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4 = 0U;
            } else if ((1U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state))) {
                __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4 = 0U;
            } else if (vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync) {
                __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4 = 0U;
            }
        } else if ((2U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state))) {
            if ((1U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state))) {
                if ((0x01b1U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count))) {
                    __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4 
                        = ((::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync)
                            ? 0U : 4U);
                }
            } else if ((0x01b1U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count))) {
                if ((7U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__bit_index))) {
                    __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4 = 3U;
                }
            }
        } else if ((1U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state))) {
            if ((0x00d8U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count))) {
                __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4 
                    = ((::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync)
                        ? 0U : 2U);
            }
        } else if ((1U & (~ (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync)))) {
            __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4 = 1U;
        }
        vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_valid = 0U;
        vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__framing_error = 0U;
        if ((1U & (~ ((::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state) 
                      >> 2U)))) {
            if ((2U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state))) {
                __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__count_5 
                    = (0x000001ffU & ((0x01b1U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count))
                                       ? 0U : ((::IData)(1U) 
                                               + (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count))));
                if ((1U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state))) {
                    if ((0x01b1U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count))) {
                        if (vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync) {
                            vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_valid = 1U;
                            vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_data 
                                = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__data_buffer;
                        }
                        if ((1U & (~ (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync)))) {
                            vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__framing_error = 1U;
                        }
                    }
                }
                if ((1U & (~ (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state)))) {
                    if ((0x01b1U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count))) {
                        if ((7U != (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__bit_index))) {
                            __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__bit_index_8 
                                = (7U & ((::IData)(1U) 
                                         + (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__bit_index)));
                        }
                        vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__data_buffer 
                            = (((~ ((::IData)(1U) << (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__bit_index))) 
                                & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__data_buffer)) 
                               | (0x00ffU & ((::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync) 
                                             << (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__bit_index))));
                    }
                }
            } else {
                __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__count_5 
                    = (0x000001ffU & ((1U & (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state))
                                       ? ((0x00d8U 
                                           == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count))
                                           ? 0U : ((::IData)(1U) 
                                                   + (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count)))
                                       : 0U));
                if ((1U & (~ (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state)))) {
                    __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__bit_index_8 = 0U;
                }
            }
        }
    } else {
        __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__count_5 = 0U;
        __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__bit_index_8 = 0U;
        __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4 = 0U;
        vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_valid = 0U;
        vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__framing_error = 0U;
        vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_data = 0U;
        vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__data_buffer = 0U;
    }
    vlSelfRef.uart_tb__DOT__dut__DOT__rx_valid = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_valid;
    vlSelfRef.uart_tb__DOT__dut__DOT__framing_error 
        = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__framing_error;
    vlSelfRef.uart_tb__DOT__dut__DOT__rx_data = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_data;
    vlSelfRef.uart_tb__DOT__rx_valid = vlSelfRef.uart_tb__DOT__dut__DOT__rx_valid;
    vlSelfRef.uart_tb__DOT__framing_error = vlSelfRef.uart_tb__DOT__dut__DOT__framing_error;
    vlSelfRef.uart_tb__DOT__rx_data = vlSelfRef.uart_tb__DOT__dut__DOT__rx_data;
    vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__bit_index 
        = __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__bit_index_8;
    vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__state 
        = __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__state_4;
    vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__count 
        = __Vdly__uart_tb__DOT__dut__DOT__receiver__DOT__count_5;
    vlSelfRef.__VprimaryPorts.rx_valid = vlSelfRef.uart_tb__DOT__rx_valid;
    vlSelfRef.__VprimaryPorts.framing_error = vlSelfRef.uart_tb__DOT__framing_error;
    vlSelfRef.__VprimaryPorts.rx_data = vlSelfRef.uart_tb__DOT__rx_data;
    vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync 
        = ((1U & (~ (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rst_n))) 
           || (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_meta));
    vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx_meta 
        = ((1U & (~ (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rst_n))) 
           || (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rx));
}

void Vtop___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtop___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.clk 
                      & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.rst_n 
                      & 0xfeU)))) {
        Verilated::overWidthError("rst_n");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.tx_valid 
                      & 0xfeU)))) {
        Verilated::overWidthError("tx_valid");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.rx_serial 
                      & 0xfeU)))) {
        Verilated::overWidthError("rx_serial");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.loopback 
                      & 0xfeU)))) {
        Verilated::overWidthError("loopback");
    }
}
#endif  // VL_DEBUG
