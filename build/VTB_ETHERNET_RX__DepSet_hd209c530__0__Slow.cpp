// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ETHERNET_RX.h"

VL_ATTR_COLD void VTB_ETHERNET_RX___ctor_var_reset(VTB_ETHERNET_RX* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_RX___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sof = VL_RAND_RESET_I(1);
    vlSelf->__PVT__eof = VL_RAND_RESET_I(1);
    vlSelf->__PVT__err = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_word = VL_RAND_RESET_I(10);
    vlSelf->__PVT__wr_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__overflow_pulse = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_frame = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lost = VL_RAND_RESET_I(1);
    vlSelf->__PVT__term = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__lost = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__term = VL_RAND_RESET_I(1);
}
