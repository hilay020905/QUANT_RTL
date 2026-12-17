// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_PULSE_SYNC.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__0(VTB_PULSE_SYNC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__0\n"); );
    // Body
    vlSelf->__Vdly__sync = vlSelf->__PVT__sync;
    vlSelf->__Vdly__sync = ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n)
                             ? ((6U & ((IData)(vlSelf->__PVT__sync) 
                                       << 1U)) | (IData)(vlSelf->__PVT__tgl))
                             : 0U);
}

VL_INLINE_OPT void VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__2(VTB_PULSE_SYNC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__2\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i) {
        if (vlSymsp->TOP__TB__dut__u_rx.__PVT__overflow_pulse) {
            vlSelf->__PVT__tgl = (1U & (~ (IData)(vlSelf->__PVT__tgl)));
        }
    } else {
        vlSelf->__PVT__tgl = 0U;
    }
}
