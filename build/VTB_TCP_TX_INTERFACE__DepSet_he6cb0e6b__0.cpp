// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TCP_TX_INTERFACE.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_TCP_TX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_tx__0(VTB_TCP_TX_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_TCP_TX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_tx__0\n"); );
    // Body
    vlSymsp->TOP__TB__dut__u_otx__u_tcp__tx_leg.__PVT__tready 
        = ((~ (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_tx__u_skid.__PVT__skid_v)) 
           & (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp.__PVT__connected));
}
