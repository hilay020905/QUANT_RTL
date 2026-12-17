// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK__B40_W2.h"

VL_ATTR_COLD void VTB_ORDER_BOOK__B40_W2___ctor_var_reset(VTB_ORDER_BOOK__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_BOOK__B40_W2___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__base_price = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(204, vlSelf->__PVT__ev);
    vlSelf->__PVT__ev_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ev_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__error = VL_RAND_RESET_I(1);
    vlSelf->__PVT__settle = VL_RAND_RESET_I(4);
    vlSelf->__PVT__stable = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__settle = VL_RAND_RESET_I(4);
}
