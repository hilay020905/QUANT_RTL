// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_STRATEGY_CONTROLLER.h"

VL_ATTR_COLD void VTB_STRATEGY_CONTROLLER___ctor_var_reset(VTB_STRATEGY_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_STRATEGY_CONTROLLER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tick = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(301, vlSelf->__PVT__feat);
    vlSelf->__PVT__feat_update = VL_RAND_RESET_I(1);
    vlSelf->__PVT__enable = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(171, vlSelf->__PVT__limits);
    vlSelf->__PVT__st = VL_RAND_RESET_I(2);
    vlSelf->__PVT__pending = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(130, vlSelf->__PVT__q);
    vlSelf->__Vdly__st = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(130, vlSelf->__Vdly__q);
}
