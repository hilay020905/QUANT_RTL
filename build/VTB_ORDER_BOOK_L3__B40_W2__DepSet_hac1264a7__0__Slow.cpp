// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK_L3__B40_W2.h"

VL_ATTR_COLD void VTB_ORDER_BOOK_L3__B40_W2___ctor_var_reset(VTB_ORDER_BOOK_L3__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_BOOK_L3__B40_W2___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__base_price = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(204, vlSelf->__PVT__ev);
    vlSelf->__PVT__ev_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ev_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__busy = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lvl_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lvl_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lvl_side = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lvl_sub = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lvl_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lvl_idx = VL_RAND_RESET_I(10);
    vlSelf->__PVT__lvl_qty = VL_RAND_RESET_I(32);
    vlSelf->__PVT__better_outside = VL_RAND_RESET_I(1);
    vlSelf->__PVT__err_unknown = VL_RAND_RESET_I(1);
    vlSelf->__PVT__err_dup = VL_RAND_RESET_I(1);
    vlSelf->__PVT__err_full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__err_qty = VL_RAND_RESET_I(1);
    vlSelf->__PVT__err_tick = VL_RAND_RESET_I(1);
    vlSelf->__PVT__st = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(204, vlSelf->__PVT__e);
    VL_RAND_RESET_W(77, vlSelf->__PVT__cur);
    VL_RAND_RESET_W(77, vlSelf->__PVT__wr);
    vlSelf->__PVT__key = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__lk_start = VL_RAND_RESET_I(1);
    vlSelf->__PVT__repl = VL_RAND_RESET_I(1);
    vlSelf->__PVT__offset = VL_RAND_RESET_I(32);
    vlSelf->__PVT__prod = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__below = VL_RAND_RESET_I(1);
    vlSelf->__PVT__above = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bid_out = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ask_out = VL_RAND_RESET_I(32);
    vlSelf->__PVT__dec = VL_RAND_RESET_I(32);
    vlSelf->__PVT__left = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__st = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__lk_start = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__repl = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__bid_out = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__ask_out = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(204, vlSelf->__Vdly__e);
    VL_RAND_RESET_W(77, vlSelf->__Vdly__cur);
}
