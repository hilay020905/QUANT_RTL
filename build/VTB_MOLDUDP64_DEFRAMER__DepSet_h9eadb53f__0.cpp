// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MOLDUDP64_DEFRAMER.h"

VL_INLINE_OPT void VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__0(VTB_MOLDUDP64_DEFRAMER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__0\n"); );
    // Body
    vlSelf->__Vdly__msg_count = vlSelf->__PVT__msg_count;
    vlSelf->__Vdly__seq = vlSelf->__PVT__seq;
    vlSelf->__Vdly__session[0U] = vlSelf->__PVT__session[0U];
    vlSelf->__Vdly__session[1U] = vlSelf->__PVT__session[1U];
    vlSelf->__Vdly__session[2U] = vlSelf->__PVT__session[2U];
    vlSelf->__Vdly__cnt = vlSelf->__PVT__cnt;
    vlSelf->__Vdly__left = vlSelf->__PVT__left;
    vlSelf->__Vdly__msg_done = vlSelf->__PVT__msg_done;
    vlSelf->__Vdly__hdr_valid = vlSelf->__PVT__hdr_valid;
    vlSelf->__Vdly__remain = vlSelf->__PVT__remain;
    vlSelf->__Vdly__st = vlSelf->__PVT__st;
}

VL_INLINE_OPT void VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__2(VTB_MOLDUDP64_DEFRAMER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__2\n"); );
    // Body
    vlSelf->__PVT__msg_done = vlSelf->__Vdly__msg_done;
    vlSelf->__PVT__seq = vlSelf->__Vdly__seq;
    vlSelf->__PVT__msg_count = vlSelf->__Vdly__msg_count;
    vlSelf->__PVT__session[0U] = vlSelf->__Vdly__session[0U];
    vlSelf->__PVT__session[1U] = vlSelf->__Vdly__session[1U];
    vlSelf->__PVT__session[2U] = vlSelf->__Vdly__session[2U];
    vlSelf->__PVT__hdr_valid = vlSelf->__Vdly__hdr_valid;
}
