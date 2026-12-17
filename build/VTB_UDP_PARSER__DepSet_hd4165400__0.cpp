// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_UDP_PARSER.h"

VL_INLINE_OPT void VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__0(VTB_UDP_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__0\n"); );
    // Body
    vlSelf->__Vdly__dst_port = vlSelf->__PVT__dst_port;
    vlSelf->__Vdly__udp_len = vlSelf->__PVT__udp_len;
    vlSelf->__Vdly__cnt = vlSelf->__PVT__cnt;
    vlSelf->__Vdly__st = vlSelf->__PVT__st;
}
