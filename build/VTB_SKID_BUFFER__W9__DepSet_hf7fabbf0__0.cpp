// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER__W9.h"

VL_INLINE_OPT void VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_mac__u_tx__1(VTB_SKID_BUFFER__W9* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_mac__u_tx__1\n"); );
    // Init
    CData/*0:0*/ __PVT__s_ready;
    __PVT__s_ready = 0;
    // Body
    vlSelf->__PVT__skid_v = vlSelf->__Vdly__skid_v;
    __PVT__s_ready = (1U & (~ (IData)(vlSelf->__PVT__skid_v)));
}
