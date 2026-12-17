// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_RESET_SYNC__S8.h"

VL_INLINE_OPT void VTB_RESET_SYNC__S8___nba_sequent__TOP__TB__dut__u_crm__u_core__1(VTB_RESET_SYNC__S8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_RESET_SYNC__S8___nba_sequent__TOP__TB__dut__u_crm__u_core__1\n"); );
    // Body
    vlSelf->__PVT__rst_n = (1U & ((IData)(vlSelf->__PVT__sr) 
                                  >> 7U));
}
