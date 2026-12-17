// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_CLOCK_RESET_MANAGER__Uz1.h"

VL_ATTR_COLD void VTB_CLOCK_RESET_MANAGER__Uz1___ctor_var_reset(VTB_CLOCK_RESET_MANAGER__Uz1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_CLOCK_RESET_MANAGER__Uz1___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk_in = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_rx_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_tx_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__core_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__core_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rx_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tx_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rx_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tx_i = VL_RAND_RESET_I(1);
}
