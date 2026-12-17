// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK_L1.h"

VL_ATTR_COLD void VTB_ORDER_BOOK_L1___ctor_var_reset(VTB_ORDER_BOOK_L1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_BOOK_L1___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__base_price = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(1024, vlSelf->__PVT__bid_occ);
    VL_RAND_RESET_W(1024, vlSelf->__PVT__ask_occ);
    vlSelf->__PVT__bid_levels = VL_RAND_RESET_I(16);
    vlSelf->__PVT__ask_levels = VL_RAND_RESET_I(16);
    vlSelf->__PVT__bid_idx = VL_RAND_RESET_I(10);
    vlSelf->__PVT__ask_idx = VL_RAND_RESET_I(10);
    vlSelf->__PVT__bid_qty = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__ask_qty = VL_RAND_RESET_Q(40);
    VL_RAND_RESET_W(226, vlSelf->__PVT__state);
    vlSelf->__PVT__bpx = VL_RAND_RESET_I(32);
    vlSelf->__PVT__apx = VL_RAND_RESET_I(32);
}
