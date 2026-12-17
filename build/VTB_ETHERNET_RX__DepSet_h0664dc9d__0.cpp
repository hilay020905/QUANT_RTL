// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ETHERNET_RX.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__1(VTB_ETHERNET_RX* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i) {
        vlSelf->__PVT__overflow_pulse = 0U;
        if ((((IData)(vlSelf->__PVT__wr_valid) & (IData)(vlSymsp->TOP__TB__dut__u_rxcdc.__PVT__full)) 
             & (~ (IData)(vlSelf->__PVT__term)))) {
            vlSelf->__Vdly__lost = 1U;
            vlSelf->__PVT__overflow_pulse = 1U;
        }
        if ((((IData)(vlSelf->__PVT__lost) & (~ (IData)(vlSelf->__PVT__term))) 
             & ((~ (IData)(vlSelf->__PVT__in_frame)) 
                | ((IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_valid) 
                   & (IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_eof))))) {
            vlSelf->__Vdly__term = 1U;
        }
        if (((IData)(vlSelf->__PVT__term) & (~ (IData)(vlSymsp->TOP__TB__dut__u_rxcdc.__PVT__full)))) {
            vlSelf->__Vdly__term = 0U;
            vlSelf->__Vdly__lost = 0U;
        }
        if (((IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_valid) 
             & (IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_sof))) {
            vlSelf->__PVT__in_frame = (1U & (~ (IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_eof)));
        } else if (((IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_valid) 
                    & (IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_eof))) {
            vlSelf->__PVT__in_frame = 0U;
        }
    } else {
        vlSelf->__Vdly__lost = 0U;
        vlSelf->__Vdly__term = 0U;
        vlSelf->__PVT__overflow_pulse = 0U;
        vlSelf->__PVT__in_frame = 0U;
    }
    vlSelf->__PVT__lost = vlSelf->__Vdly__lost;
    vlSelf->__PVT__term = vlSelf->__Vdly__term;
}

VL_INLINE_OPT void VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__2(VTB_ETHERNET_RX* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__2\n"); );
    // Body
    vlSelf->__PVT__wr_valid = ((IData)(vlSelf->__PVT__term) 
                               | ((~ (IData)(vlSelf->__PVT__lost)) 
                                  & ((IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_valid) 
                                     & ((IData)(vlSelf->__PVT__in_frame) 
                                        | (IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_sof)))));
}
