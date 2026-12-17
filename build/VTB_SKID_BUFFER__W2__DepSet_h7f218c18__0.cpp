// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER__W2.h"

VL_INLINE_OPT void VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__0(VTB_SKID_BUFFER__W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__0\n"); );
    // Body
    vlSelf->__Vdly__m_valid = vlSelf->__PVT__m_valid;
    vlSelf->__Vdly__skid_v = vlSelf->__PVT__skid_v;
}

VL_INLINE_OPT void VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__2(VTB_SKID_BUFFER__W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__2\n"); );
    // Body
    vlSelf->__PVT__skid_v = vlSelf->__Vdly__skid_v;
    vlSelf->__PVT__s_ready = (1U & (~ (IData)(vlSelf->__PVT__skid_v)));
}

VL_INLINE_OPT void VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__3(VTB_SKID_BUFFER__W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__3\n"); );
    // Body
    vlSelf->__PVT__m_valid = vlSelf->__Vdly__m_valid;
}
