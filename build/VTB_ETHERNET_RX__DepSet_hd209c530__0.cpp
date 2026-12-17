// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ETHERNET_RX.h"

VL_INLINE_OPT void VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__0(VTB_ETHERNET_RX* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__0\n"); );
    // Body
    vlSelf->__Vdly__term = vlSelf->__PVT__term;
    vlSelf->__Vdly__lost = vlSelf->__PVT__lost;
}
