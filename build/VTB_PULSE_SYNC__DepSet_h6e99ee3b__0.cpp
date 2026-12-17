// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_PULSE_SYNC.h"

VL_INLINE_OPT void VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__1(VTB_PULSE_SYNC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__1\n"); );
    // Body
    vlSelf->__PVT__sync = vlSelf->__Vdly__sync;
}
