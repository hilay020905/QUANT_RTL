// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_PRICE_LEVEL.h"

VL_ATTR_COLD void VTB_PRICE_LEVEL___ctor_var_reset(VTB_PRICE_LEVEL* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_PRICE_LEVEL___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__busy = VL_RAND_RESET_I(1);
    vlSelf->__PVT__upd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__upd_idx = VL_RAND_RESET_I(10);
    vlSelf->__PVT__upd_qty = VL_RAND_RESET_I(32);
    vlSelf->__PVT__upd_sub = VL_RAND_RESET_I(1);
    vlSelf->__PVT__upd_cnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_idx = VL_RAND_RESET_I(10);
    vlSelf->__PVT__rd_qty = VL_RAND_RESET_Q(40);
    VL_RAND_RESET_W(1024, vlSelf->__PVT__occupied);
    vlSelf->__PVT__num_levels = VL_RAND_RESET_I(16);
    vlSelf->__PVT__error = VL_RAND_RESET_I(1);
    vlSelf->__PVT__st = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->__PVT__mem[__Vi0] = VL_RAND_RESET_Q(56);
    }
    vlSelf->__PVT__idx = VL_RAND_RESET_I(10);
    vlSelf->__PVT__sweep = VL_RAND_RESET_I(10);
    vlSelf->__PVT__q = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sub = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cnt_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__agg = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__cnt = VL_RAND_RESET_I(16);
    vlSelf->__PVT__cnt_n = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__st = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__sweep = VL_RAND_RESET_I(10);
    vlSelf->__Vdly__num_levels = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__idx = VL_RAND_RESET_I(10);
    vlSelf->__Vdly__q = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__sub = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__cnt_en = VL_RAND_RESET_I(1);
}
