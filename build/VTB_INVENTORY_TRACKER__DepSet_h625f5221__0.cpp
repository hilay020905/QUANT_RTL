// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_INVENTORY_TRACKER.h"

VL_INLINE_OPT void VTB_INVENTORY_TRACKER___nba_sequent__TOP__TB__dut__u_risk__u_inv__1(VTB_INVENTORY_TRACKER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_INVENTORY_TRACKER___nba_sequent__TOP__TB__dut__u_risk__u_inv__1\n"); );
    // Body
    vlSelf->__PVT__inventory = (0xffffffffffULL & (vlSelf->__PVT__bought 
                                                   - vlSelf->__PVT__sold));
}
