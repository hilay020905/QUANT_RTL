// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_HASH_TABLE__B40_W2.h"

VL_INLINE_OPT void VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__2(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__2\n"); );
    // Body
    vlSelf->__PVT__sweeping = vlSelf->__Vdly__sweeping;
}

VL_INLINE_OPT void VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__4(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__4\n"); );
    // Body
    vlSelf->__PVT__free_c = 0U;
    if ((1U & (~ ((IData)(vlSelf->__PVT__vld_q) >> 1U)))) {
        vlSelf->__PVT__free_c = 1U;
        vlSelf->__PVT__free_way = 0U;
        vlSelf->__PVT__free_way = 1U;
    } else {
        vlSelf->__PVT__free_way = 0U;
    }
    if ((1U & (~ (IData)(vlSelf->__PVT__vld_q)))) {
        vlSelf->__PVT__free_c = 1U;
        vlSelf->__PVT__free_way = 0U;
    }
}
