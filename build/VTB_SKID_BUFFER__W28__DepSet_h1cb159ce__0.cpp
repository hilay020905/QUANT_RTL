// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER__W28.h"

VL_INLINE_OPT void VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__0(VTB_SKID_BUFFER__W28* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__0\n"); );
    // Body
    vlSelf->__Vdly__skid_v = vlSelf->__PVT__skid_v;
}

VL_INLINE_OPT void VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__2(VTB_SKID_BUFFER__W28* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__2\n"); );
    // Init
    CData/*0:0*/ __PVT__s_ready;
    __PVT__s_ready = 0;
    // Body
    vlSelf->__PVT__skid_v = vlSelf->__Vdly__skid_v;
    __PVT__s_ready = (1U & (~ (IData)(vlSelf->__PVT__skid_v)));
}
