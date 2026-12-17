// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK_L2.h"

VL_ATTR_COLD void VTB_ORDER_BOOK_L2___ctor_var_reset(VTB_ORDER_BOOK_L2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_BOOK_L2___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__busy = VL_RAND_RESET_I(1);
    vlSelf->__PVT__upd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__upd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__upd_side = VL_RAND_RESET_I(1);
    vlSelf->__PVT__upd_sub = VL_RAND_RESET_I(1);
    vlSelf->__PVT__upd_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__upd_idx = VL_RAND_RESET_I(10);
    vlSelf->__PVT__upd_qty = VL_RAND_RESET_I(32);
    vlSelf->__PVT__bid_rd_idx = VL_RAND_RESET_I(10);
    vlSelf->__PVT__ask_rd_idx = VL_RAND_RESET_I(10);
    vlSelf->__PVT__bid_rd_qty = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__ask_rd_qty = VL_RAND_RESET_Q(40);
    VL_RAND_RESET_W(1024, vlSelf->__PVT__bid_occ);
    VL_RAND_RESET_W(1024, vlSelf->__PVT__ask_occ);
    vlSelf->__PVT__bid_levels = VL_RAND_RESET_I(16);
    vlSelf->__PVT__ask_levels = VL_RAND_RESET_I(16);
    vlSelf->__PVT__error = VL_RAND_RESET_I(1);
    vlSelf->__Vcellinp__u_bid__upd_valid = VL_RAND_RESET_I(1);
    vlSelf->__Vcellinp__u_ask__upd_valid = VL_RAND_RESET_I(1);
}
