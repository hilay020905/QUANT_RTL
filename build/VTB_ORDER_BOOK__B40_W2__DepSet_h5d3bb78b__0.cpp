// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK__B40_W2.h"

VL_INLINE_OPT void VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__0(VTB_ORDER_BOOK__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__0\n"); );
    // Body
    vlSelf->__Vdly__settle = vlSelf->__PVT__settle;
}
