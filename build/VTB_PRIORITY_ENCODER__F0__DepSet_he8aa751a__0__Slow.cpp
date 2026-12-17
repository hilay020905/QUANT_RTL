// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_PRIORITY_ENCODER__F0.h"

VL_ATTR_COLD void VTB_PRIORITY_ENCODER__F0___ctor_var_reset(VTB_PRIORITY_ENCODER__F0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_PRIORITY_ENCODER__F0___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(1024, vlSelf->__PVT__req);
    vlSelf->__PVT__index = VL_RAND_RESET_I(10);
    vlSelf->__PVT__found = VL_RAND_RESET_I(1);
    vlSelf->__PVT__grp_any = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(160, vlSelf->__PVT__grp_idx);
    VL_RAND_RESET_W(160, vlSelf->__PVT__grp_idx_c);
    vlSelf->__PVT__sel = VL_RAND_RESET_I(5);
    vlSelf->__Vlvbound_h663d5a38__0 = VL_RAND_RESET_I(5);
    vlSelf->__Vlvbound_h663d5a38__1 = VL_RAND_RESET_I(5);
}
