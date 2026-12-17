// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ETHERNET_MAC_INTERFACE.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ETHERNET_MAC_INTERFACE___nba_sequent__TOP__TB__dut__u_mac__0(VTB_ETHERNET_MAC_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_MAC_INTERFACE___nba_sequent__TOP__TB__dut__u_mac__0\n"); );
    // Body
    vlSelf->__PVT__rx_err = 0U;
    vlSelf->__PVT__rx_data = ((IData)(vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i)
                               ? (IData)(vlSymsp->TOP__TB.__PVT__rxd)
                               : 0U);
}

VL_INLINE_OPT void VTB_ETHERNET_MAC_INTERFACE___nba_sequent__TOP__TB__dut__u_mac__1(VTB_ETHERNET_MAC_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_MAC_INTERFACE___nba_sequent__TOP__TB__dut__u_mac__1\n"); );
    // Body
    vlSelf->__PVT__rx_eof = ((IData)(vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i) 
                             && (IData)(vlSymsp->TOP__TB.__PVT__eof));
    vlSelf->__PVT__rx_sof = ((IData)(vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i) 
                             && (IData)(vlSymsp->TOP__TB.__PVT__sof));
    vlSelf->__PVT__rx_valid = ((IData)(vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i) 
                               && (IData)(vlSymsp->TOP__TB.__PVT__rxv));
}
