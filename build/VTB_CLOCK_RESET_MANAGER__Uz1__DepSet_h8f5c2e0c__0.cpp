// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_CLOCK_RESET_MANAGER__Uz1.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_CLOCK_RESET_MANAGER__Uz1___nba_sequent__TOP__TB__dut__u_crm__0(VTB_CLOCK_RESET_MANAGER__Uz1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_CLOCK_RESET_MANAGER__Uz1___nba_sequent__TOP__TB__dut__u_crm__0\n"); );
    // Body
    vlSelf->__PVT__tx_i = (1U & ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_tx.__PVT__sr) 
                                 >> 2U));
    vlSelf->__PVT__rx_i = (1U & ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_rx.__PVT__sr) 
                                 >> 2U));
}
