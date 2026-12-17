// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_PRICE_LEVEL.h"

VL_INLINE_OPT void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__0(VTB_PRICE_LEVEL* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__0\n"); );
    // Body
    vlSelf->__Vdly__q = vlSelf->__PVT__q;
    vlSelf->__Vdly__idx = vlSelf->__PVT__idx;
    vlSelf->__Vdly__num_levels = vlSelf->__PVT__num_levels;
    vlSelf->__Vdly__sweep = vlSelf->__PVT__sweep;
    vlSelf->__Vdly__cnt_en = vlSelf->__PVT__cnt_en;
    vlSelf->__Vdly__sub = vlSelf->__PVT__sub;
    vlSelf->__Vdly__st = vlSelf->__PVT__st;
}

VL_INLINE_OPT void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__3(VTB_PRICE_LEVEL* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__3\n"); );
    // Body
    vlSelf->__PVT__sweep = vlSelf->__Vdly__sweep;
    vlSelf->__PVT__q = vlSelf->__Vdly__q;
    vlSelf->__PVT__idx = vlSelf->__Vdly__idx;
    vlSelf->__PVT__sub = vlSelf->__Vdly__sub;
    vlSelf->__PVT__st = vlSelf->__Vdly__st;
}

VL_INLINE_OPT void VTB_PRICE_LEVEL___nba_comb__TOP__TB__dut__u_book__u_l2__u_bid__0(VTB_PRICE_LEVEL* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_PRICE_LEVEL___nba_comb__TOP__TB__dut__u_book__u_l2__u_bid__0\n"); );
    // Body
    vlSelf->__PVT__cnt_n = (0xffffU & ((IData)(vlSelf->__PVT__cnt_en)
                                        ? ((IData)(vlSelf->__PVT__sub)
                                            ? ((IData)(vlSelf->__PVT__cnt) 
                                               - (IData)(1U))
                                            : ((IData)(1U) 
                                               + (IData)(vlSelf->__PVT__cnt)))
                                        : (IData)(vlSelf->__PVT__cnt)));
}
