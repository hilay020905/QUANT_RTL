// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TB.h"

VlCoroutine VTB_TB___eval_initial__TOP__TB__Vtiming__0__0(VTB_TB* vlSelf);
VlCoroutine VTB_TB___eval_initial__TOP__TB__Vtiming__0__1(VTB_TB* vlSelf);

VL_INLINE_OPT VlCoroutine VTB_TB___eval_initial__TOP__TB__Vtiming__0(VTB_TB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VTB_TB___eval_initial__TOP__TB__Vtiming__0\n"); );
    // Body
    co_await VTB_TB___eval_initial__TOP__TB__Vtiming__0__0(vlSelf);
    co_await VTB_TB___eval_initial__TOP__TB__Vtiming__0__1(vlSelf);
}
