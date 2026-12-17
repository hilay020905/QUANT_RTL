// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK_L3__B40_W2.h"

VL_INLINE_OPT void VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__0(VTB_ORDER_BOOK_L3__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__0\n"); );
    // Body
    vlSelf->__Vdly__ask_out = vlSelf->__PVT__ask_out;
    vlSelf->__Vdly__bid_out = vlSelf->__PVT__bid_out;
    vlSelf->__Vdly__lk_start = vlSelf->__PVT__lk_start;
    vlSelf->__Vdly__cur[0U] = vlSelf->__PVT__cur[0U];
    vlSelf->__Vdly__cur[1U] = vlSelf->__PVT__cur[1U];
    vlSelf->__Vdly__cur[2U] = vlSelf->__PVT__cur[2U];
    vlSelf->__Vdly__e[0U] = vlSelf->__PVT__e[0U];
    vlSelf->__Vdly__e[1U] = vlSelf->__PVT__e[1U];
    vlSelf->__Vdly__e[2U] = vlSelf->__PVT__e[2U];
    vlSelf->__Vdly__e[3U] = vlSelf->__PVT__e[3U];
    vlSelf->__Vdly__e[4U] = vlSelf->__PVT__e[4U];
    vlSelf->__Vdly__e[5U] = vlSelf->__PVT__e[5U];
    vlSelf->__Vdly__e[6U] = vlSelf->__PVT__e[6U];
    vlSelf->__Vdly__repl = vlSelf->__PVT__repl;
    vlSelf->__Vdly__st = vlSelf->__PVT__st;
}

VL_INLINE_OPT void VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__4(VTB_ORDER_BOOK_L3__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__4\n"); );
    // Body
    vlSelf->__PVT__lk_start = vlSelf->__Vdly__lk_start;
}
