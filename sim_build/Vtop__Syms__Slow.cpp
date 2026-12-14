// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"

extern const VlVarTableEntry Vtop___024root__VpiVarTable0[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable3[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable4[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable5[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable6[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable7[];
extern const void* const Vtop___024root__VpiParamPtrs0[];
extern const void* const Vtop___024root__VpiParamPtrs1[];
extern const void* const Vtop___024root__VpiParamPtrs2[];
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[];
extern const VlHierTableEntry Vtop__Syms__VpiHierTable[];


// VPI VARIABLE/SCOPE TABLES
#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
static const int32_t Vtop__Syms__VpiVarDims[] = {
    7, 0,
    31, 0,
    8, 0,
    2, 0,
    1, 0,
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable0[] = {
    {"clk", offsetof(Vtop___024root, __VprimaryPorts.clk), nullptr, (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"framing_error", offsetof(Vtop___024root, __VprimaryPorts.framing_error), nullptr, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"loopback", offsetof(Vtop___024root, __VprimaryPorts.loopback), nullptr, (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"rst_n", offsetof(Vtop___024root, __VprimaryPorts.rst_n), nullptr, (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"rx_data", offsetof(Vtop___024root, __VprimaryPorts.rx_data), &Vtop__Syms__VpiVarDims[0], (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 1},
    {"rx_serial", offsetof(Vtop___024root, __VprimaryPorts.rx_serial), nullptr, (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"rx_valid", offsetof(Vtop___024root, __VprimaryPorts.rx_valid), nullptr, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"tx", offsetof(Vtop___024root, __VprimaryPorts.tx), nullptr, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"tx_data", offsetof(Vtop___024root, __VprimaryPorts.tx_data), &Vtop__Syms__VpiVarDims[0], (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"tx_ready", offsetof(Vtop___024root, __VprimaryPorts.tx_ready), nullptr, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"tx_valid", offsetof(Vtop___024root, __VprimaryPorts.tx_valid), nullptr, (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[] = {
    {"clk", offsetof(Vtop___024root, uart_tb__DOT__clk), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"framing_error", offsetof(Vtop___024root, uart_tb__DOT__framing_error), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"loopback", offsetof(Vtop___024root, uart_tb__DOT__loopback), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"rst_n", offsetof(Vtop___024root, uart_tb__DOT__rst_n), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"rx_data", offsetof(Vtop___024root, uart_tb__DOT__rx_data), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 1},
    {"rx_selected", offsetof(Vtop___024root, uart_tb__DOT__rx_selected), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"rx_serial", offsetof(Vtop___024root, uart_tb__DOT__rx_serial), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"rx_valid", offsetof(Vtop___024root, uart_tb__DOT__rx_valid), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"tx", offsetof(Vtop___024root, uart_tb__DOT__tx), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"tx_data", offsetof(Vtop___024root, uart_tb__DOT__tx_data), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 1},
    {"tx_ready", offsetof(Vtop___024root, uart_tb__DOT__tx_ready), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"tx_valid", offsetof(Vtop___024root, uart_tb__DOT__tx_valid), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[] = {
    {"clk", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__clk), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"framing_error", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__framing_error), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"rst_n", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__rst_n), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"rx", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__rx), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"rx_data", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__rx_data), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 1},
    {"rx_valid", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__rx_valid), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"tx", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__tx), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"tx_data", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__tx_data), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 1},
    {"tx_ready", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__tx_ready), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"tx_valid", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__tx_valid), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable3[] = {
    {"BAUD_RATE", 0, &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), VLVT_UINT32, 0, 1},
    {"CLK_HZ", 1, &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), VLVT_UINT32, 0, 1},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable4[] = {
    {"bit_index", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__bit_index), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"clk", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__clk), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"count", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__count), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT16, 0, 1},
    {"data_buffer", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__data_buffer), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"framing_error", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__framing_error), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"rst_n", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__rst_n), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"rx", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__rx), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"rx_data", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__rx_data), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"rx_meta", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__rx_meta), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"rx_sync", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__rx_sync), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"rx_valid", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__rx_valid), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"state", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__receiver__DOT__state), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable5[] = {
    {"BAUD_RATE", 0, &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), VLVT_UINT32, 0, 1},
    {"CLKS_PER_BIT", 1, &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), VLVT_UINT32, 0, 1},
    {"CLK_HZ", 2, &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), VLVT_UINT32, 0, 1},
    {"COUNT_W", 3, &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), VLVT_UINT32, 0, 1},
    {"HALF", 4, &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT16, 0, 1},
    {"LAST", 5, &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT16, 0, 1},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable6[] = {
    {"bit_index", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__transmitter__DOT__bit_index), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"clk", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__transmitter__DOT__clk), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"count", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__transmitter__DOT__count), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT16, 0, 1},
    {"data_latched", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__transmitter__DOT__data_latched), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"rst_n", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__transmitter__DOT__rst_n), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"state", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__transmitter__DOT__state), &Vtop__Syms__VpiVarDims[8], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"tx", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__transmitter__DOT__tx), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"tx_data", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__transmitter__DOT__tx_data), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 1},
    {"tx_ready", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__transmitter__DOT__tx_ready), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"tx_valid", offsetof(Vtop___024root, uart_tb__DOT__dut__DOT__transmitter__DOT__tx_valid), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable7[] = {
    {"BAUD_RATE", 0, &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), VLVT_UINT32, 0, 1},
    {"CLKS_PER_BIT", 1, &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), VLVT_UINT32, 0, 1},
    {"CLK_HZ", 2, &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), VLVT_UINT32, 0, 1},
    {"COUNT_W", 3, &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), VLVT_UINT32, 0, 1},
    {"LAST", 4, &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT16, 0, 1},
};
extern const void* const Vtop___024root__VpiParamPtrs0[] = {
    &Vtop___024root::uart_tb__DOT__dut__DOT__BAUD_RATE,
    &Vtop___024root::uart_tb__DOT__dut__DOT__CLK_HZ,
};
extern const void* const Vtop___024root__VpiParamPtrs1[] = {
    &Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__BAUD_RATE,
    &Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__CLKS_PER_BIT,
    &Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__CLK_HZ,
    &Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__COUNT_W,
    &Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__HALF,
    &Vtop___024root::uart_tb__DOT__dut__DOT__receiver__DOT__LAST,
};
extern const void* const Vtop___024root__VpiParamPtrs2[] = {
    &Vtop___024root::uart_tb__DOT__dut__DOT__transmitter__DOT__BAUD_RATE,
    &Vtop___024root::uart_tb__DOT__dut__DOT__transmitter__DOT__CLKS_PER_BIT,
    &Vtop___024root::uart_tb__DOT__dut__DOT__transmitter__DOT__CLK_HZ,
    &Vtop___024root::uart_tb__DOT__dut__DOT__transmitter__DOT__COUNT_W,
    &Vtop___024root::uart_tb__DOT__dut__DOT__transmitter__DOT__LAST,
};
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[] = {
    {offsetof(Vtop__Syms, __Vscopep_TOP), "TOP", "TOP", "<null>", 0, 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_uart_tb), "", "uart_tb", "uart_tb", 1, -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_uart_tb__dut), "dut", "dut", "uart", 1, -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_uart_tb__dut__receiver), "dut.receiver", "receiver", "uart_rx", 1, -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_uart_tb__dut__transmitter), "dut.transmitter", "transmitter", "uart_tx", 1, -9, VerilatedScope::SCOPE_MODULE},
};
extern const VlHierTableEntry Vtop__Syms__VpiHierTable[] = {
    {0, offsetof(Vtop__Syms, __Vscopep_uart_tb)},
    {offsetof(Vtop__Syms, __Vscopep_uart_tb), offsetof(Vtop__Syms, __Vscopep_uart_tb__dut)},
    {offsetof(Vtop__Syms, __Vscopep_uart_tb__dut), offsetof(Vtop__Syms, __Vscopep_uart_tb__dut__receiver)},
    {offsetof(Vtop__Syms, __Vscopep_uart_tb__dut), offsetof(Vtop__Syms, __Vscopep_uart_tb__dut__transmitter)},
};
#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif

void Vtop__Syms__ctor(Vtop__Syms* vlSymsp, const char* namep) {
    // Setup top module instance
    VL_INPLACE_CONSTRUCT(vlSymsp->vlInst.TOP, vlSymsp, namep);
    // Check resources
    Verilated::stackCheck(20);
    // Setup names of the model and of its top module instances
    vlSymsp->__Vm_topNames[0] = vlSymsp->name();
    vlSymsp->__Vm_topNames[1] = vlSymsp->__Vm_isRoot ? Verilated::catName(vlSymsp->name(), "uart_tb") : vlSymsp->name();
    // Setup sub module instances
    // Configure time unit / time precision
    vlSymsp->_vm_contextp__->timeunit(-9);
    vlSymsp->_vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup scopes
    VerilatedScope::scopesConstructFromTable(Vtop__Syms__VpiScopeTable, 5, vlSymsp, vlSymsp->__Vm_topNames);
    // Set up scope hierarchy
    vlSymsp->__Vhier.addFromTable(Vtop__Syms__VpiHierTable, 4, vlSymsp);
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    vlSymsp->__Vscopep_TOP->varsInsertFromTable(Vtop___024root__VpiVarTable0, 11, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_uart_tb->varsInsertFromTable(Vtop___024root__VpiVarTable1, 12, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_uart_tb__dut->varsInsertFromTable(Vtop___024root__VpiVarTable2, 10, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_uart_tb__dut->paramsInsertFromTable(Vtop___024root__VpiVarTable3, 2, Vtop___024root__VpiParamPtrs0);
    vlSymsp->__Vscopep_uart_tb__dut__receiver->varsInsertFromTable(Vtop___024root__VpiVarTable4, 12, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_uart_tb__dut__receiver->paramsInsertFromTable(Vtop___024root__VpiVarTable5, 6, Vtop___024root__VpiParamPtrs1);
    vlSymsp->__Vscopep_uart_tb__dut__transmitter->varsInsertFromTable(Vtop___024root__VpiVarTable6, 10, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_uart_tb__dut__transmitter->paramsInsertFromTable(Vtop___024root__VpiVarTable7, 5, Vtop___024root__VpiParamPtrs2);
}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, Vtop* modelp, const char* namep, bool isRoot)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    , __Vm_isRoot{isRoot}
    , __Vm_didInit{modelp->m_didInit}
{
    Vtop__Syms__ctor(this, namep);
}

void Vtop__Syms__dtor(Vtop__Syms* vlSymsp) {
    // Tear down scope hierarchy
    vlSymsp->__Vhier.removeFromTable(Vtop__Syms__VpiHierTable, 4, vlSymsp);
    // Clear keys from hierarchy map after values have been removed
    vlSymsp->__Vhier.clear();
    // Tear down scopes
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_TOP, vlSymsp->__Vscopep_TOP = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_uart_tb, vlSymsp->__Vscopep_uart_tb = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_uart_tb__dut, vlSymsp->__Vscopep_uart_tb__dut = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_uart_tb__dut__receiver, vlSymsp->__Vscopep_uart_tb__dut__receiver = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_uart_tb__dut__transmitter, vlSymsp->__Vscopep_uart_tb__dut__transmitter = nullptr);
    // Tear down sub module instances
    // Tear down top module instance
    VL_INPLACE_DESTRUCT(vlSymsp->vlInst.TOP);
}

Vtop__Syms::~Vtop__Syms() {
    Vtop__Syms__dtor(this);
}
