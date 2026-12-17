// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_HASH_TABLE__B40_W2.h"

VL_ATTR_COLD void VTB_ORDER_HASH_TABLE__B40_W2___ctor_var_reset(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_HASH_TABLE__B40_W2___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__busy = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lk_start = VL_RAND_RESET_I(1);
    vlSelf->__PVT__key = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__lk_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__hit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__has_free = VL_RAND_RESET_I(1);
    vlSelf->__PVT__slot = VL_RAND_RESET_I(7);
    vlSelf->__PVT__ins = VL_RAND_RESET_I(1);
    vlSelf->__PVT__del = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bucket = VL_RAND_RESET_I(6);
    vlSelf->__PVT__sweep = VL_RAND_RESET_I(6);
    vlSelf->__PVT__addr = VL_RAND_RESET_I(6);
    vlSelf->__PVT__sweeping = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_d = VL_RAND_RESET_I(1);
    vlSelf->__PVT__we = VL_RAND_RESET_I(2);
    vlSelf->__PVT__vld_q = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(128, vlSelf->__PVT__key_q);
    vlSelf->__PVT__hit_way = VL_RAND_RESET_I(1);
    vlSelf->__PVT__free_way = VL_RAND_RESET_I(1);
    vlSelf->__PVT__hit_c = VL_RAND_RESET_I(1);
    vlSelf->__PVT__free_c = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        VL_RAND_RESET_W(65, vlSelf->__PVT__g_way__BRA__0__KET____DOT__mem[__Vi0]);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        VL_RAND_RESET_W(65, vlSelf->__PVT__g_way__BRA__1__KET____DOT__mem[__Vi0]);
    }
    vlSelf->__VdfgTmp_h78e4d71b__0 = 0;
    vlSelf->__Vdly__sweeping = VL_RAND_RESET_I(1);
}
