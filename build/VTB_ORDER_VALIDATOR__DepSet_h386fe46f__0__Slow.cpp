// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_VALIDATOR.h"

VL_ATTR_COLD void VTB_ORDER_VALIDATOR___ctor_var_reset(VTB_ORDER_VALIDATOR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_VALIDATOR___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(171, vlSelf->__PVT__cfg);
    vlSelf->__PVT__data_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__trading = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inhibit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__best_bid = VL_RAND_RESET_I(32);
    vlSelf->__PVT__best_ask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__inventory = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__open_buy = VL_RAND_RESET_I(32);
    vlSelf->__PVT__open_sell = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rej_pulse = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rej_reason = VL_RAND_RESET_I(4);
    vlSelf->__PVT__st = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(66, vlSelf->__PVT__r);
    vlSelf->__Vdly__st = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(66, vlSelf->__Vdly__r);
}
