// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MOLDUDP64_RECOVERY_CONTROLLER.h"

VL_INLINE_OPT void VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__0(VTB_MOLDUDP64_RECOVERY_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__0\n"); );
    // Body
    vlSelf->__Vdly__timer = vlSelf->__PVT__timer;
    vlSelf->__Vdly__retry = vlSelf->__PVT__retry;
    vlSelf->__Vdly__st = vlSelf->__PVT__st;
}
