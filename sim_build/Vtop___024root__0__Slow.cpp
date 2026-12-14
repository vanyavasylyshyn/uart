// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__uart_tb__DOT__dut__DOT__receiver__DOT__clk__0 
        = vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__uart_tb__DOT__dut__DOT__transmitter__DOT__clk__0 
        = vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__clk;
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

VL_ATTR_COLD bool Vtop___024root___eval_stl(Vtop___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtop___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _stl_comb__TOP__0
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
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_ready 
                        = (0U == (::IData)(vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__state));
                    vlSelfRef.uart_tb__DOT__rst_n = vlSelfRef.__VprimaryPorts.rst_n;
                    vlSelfRef.uart_tb__DOT__clk = vlSelfRef.__VprimaryPorts.clk;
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
                    vlSelfRef.uart_tb__DOT__dut__DOT__tx_ready 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__tx_ready;
                    vlSelfRef.uart_tb__DOT__dut__DOT__rst_n 
                        = vlSelfRef.uart_tb__DOT__rst_n;
                    vlSelfRef.uart_tb__DOT__dut__DOT__clk 
                        = vlSelfRef.uart_tb__DOT__clk;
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
                    vlSelfRef.uart_tb__DOT__tx_ready 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__tx_ready;
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__rst_n 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__rst_n;
                    vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__rst_n 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__rst_n;
                    vlSelfRef.uart_tb__DOT__dut__DOT__transmitter__DOT__clk 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__clk;
                    vlSelfRef.uart_tb__DOT__dut__DOT__receiver__DOT__clk 
                        = vlSelfRef.uart_tb__DOT__dut__DOT__clk;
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
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__stl\n"); );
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

bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge uart_tb.dut.receiver.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge uart_tb.dut.transmitter.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__VprimaryPorts.clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->__VprimaryPorts.rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1638864771569018232ull);
    vlSelf->__VprimaryPorts.tx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14770307426006424685ull);
    vlSelf->__VprimaryPorts.tx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16539308436166203032ull);
    vlSelf->__VprimaryPorts.tx_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1719547800165390182ull);
    vlSelf->__VprimaryPorts.tx = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16692943634734642928ull);
    vlSelf->__VprimaryPorts.rx_serial = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12613810033182035667ull);
    vlSelf->__VprimaryPorts.loopback = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16500989605875034370ull);
    vlSelf->__VprimaryPorts.rx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15001017414173623810ull);
    vlSelf->__VprimaryPorts.rx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13133491208690242300ull);
    vlSelf->__VprimaryPorts.framing_error = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12943493213725746597ull);
    vlSelf->uart_tb__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9452249068231012409ull);
    vlSelf->uart_tb__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17053672406881794599ull);
    vlSelf->uart_tb__DOT__tx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8617286622202959243ull);
    vlSelf->uart_tb__DOT__tx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14827257804978109170ull);
    vlSelf->uart_tb__DOT__tx_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 378701974357066541ull);
    vlSelf->uart_tb__DOT__tx = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1143560721712085637ull);
    vlSelf->uart_tb__DOT__rx_serial = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9596805948854253349ull);
    vlSelf->uart_tb__DOT__loopback = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1464376663669211572ull);
    vlSelf->uart_tb__DOT__rx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10570816511460066711ull);
    vlSelf->uart_tb__DOT__rx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4915934250374958583ull);
    vlSelf->uart_tb__DOT__framing_error = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5311510742765099475ull);
    vlSelf->uart_tb__DOT__rx_selected = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3557757483268986411ull);
    vlSelf->uart_tb__DOT__dut__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5623250669323066013ull);
    vlSelf->uart_tb__DOT__dut__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14594102891840904463ull);
    vlSelf->uart_tb__DOT__dut__DOT__tx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10135675146095829240ull);
    vlSelf->uart_tb__DOT__dut__DOT__tx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8002735869608196162ull);
    vlSelf->uart_tb__DOT__dut__DOT__tx_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7400424817883916509ull);
    vlSelf->uart_tb__DOT__dut__DOT__tx = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4678321038405435074ull);
    vlSelf->uart_tb__DOT__dut__DOT__rx = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11913510211651219172ull);
    vlSelf->uart_tb__DOT__dut__DOT__rx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15816410683381753404ull);
    vlSelf->uart_tb__DOT__dut__DOT__rx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 453133114524175376ull);
    vlSelf->uart_tb__DOT__dut__DOT__framing_error = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13929821679801720493ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11262152914759391112ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15981917217376249528ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__rx = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 770816842474891000ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__rx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 791813999693723900ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__rx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11399786112536024382ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__framing_error = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11013034944586312700ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4868195797182052809ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__count = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 3683513691050580797ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__bit_index = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13855143368453094040ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__data_buffer = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5515718132830020859ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__rx_meta = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3770928614237353818ull);
    vlSelf->uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14739769691738722899ull);
    vlSelf->uart_tb__DOT__dut__DOT__transmitter__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11504527139635045311ull);
    vlSelf->uart_tb__DOT__dut__DOT__transmitter__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14570847854074836333ull);
    vlSelf->uart_tb__DOT__dut__DOT__transmitter__DOT__tx_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8624177126103536425ull);
    vlSelf->uart_tb__DOT__dut__DOT__transmitter__DOT__tx_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14135543279420958283ull);
    vlSelf->uart_tb__DOT__dut__DOT__transmitter__DOT__tx_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17474145533345493819ull);
    vlSelf->uart_tb__DOT__dut__DOT__transmitter__DOT__tx = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4256077020361005789ull);
    vlSelf->uart_tb__DOT__dut__DOT__transmitter__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8916268045403334058ull);
    vlSelf->uart_tb__DOT__dut__DOT__transmitter__DOT__count = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 15736894156885773410ull);
    vlSelf->uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15547354593420550500ull);
    vlSelf->uart_tb__DOT__dut__DOT__transmitter__DOT__data_latched = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18274245740645778063ull);
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__uart_tb__DOT__dut__DOT__receiver__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__uart_tb__DOT__dut__DOT__transmitter__DOT__clk__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
}
