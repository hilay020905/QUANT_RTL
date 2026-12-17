// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TCP_RX_INTERFACE.h"

VL_ATTR_COLD void VTB_TCP_RX_INTERFACE___ctor_var_reset(VTB_TCP_RX_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_TCP_RX_INTERFACE___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__connected = VL_RAND_RESET_I(1);
    vlSelf->__PVT__pkt_type = VL_RAND_RESET_I(8);
    vlSelf->__PVT__pkt_start = VL_RAND_RESET_I(1);
    vlSelf->__PVT__offset = VL_RAND_RESET_I(16);
    vlSelf->__PVT__frame_error = VL_RAND_RESET_I(1);
    vlSelf->__PVT__st = VL_RAND_RESET_I(2);
    vlSelf->__PVT__len = VL_RAND_RESET_I(16);
    vlSelf->__PVT__left = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__left = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__st = VL_RAND_RESET_I(2);
}
