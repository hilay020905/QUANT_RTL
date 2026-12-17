// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_POSITION_MANAGER.h"

VL_ATTR_COLD void VTB_POSITION_MANAGER___ctor_var_reset(VTB_POSITION_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_POSITION_MANAGER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inventory = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__open_buy = VL_RAND_RESET_I(32);
    vlSelf->__PVT__open_sell = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mark_px = VL_RAND_RESET_I(32);
    vlSelf->__PVT__worst_long = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__worst_short = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__exposure = VL_RAND_RESET_Q(64);
}
