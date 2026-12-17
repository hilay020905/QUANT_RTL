// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TCP_RX_INTERFACE.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_TCP_RX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_rx__1(VTB_TCP_RX_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_TCP_RX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_rx__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut__u_otx__u_tcp.__PVT__connected) {
            vlSelf->__PVT__frame_error = 0U;
            if (vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_valid) {
                if ((2U & (IData)(vlSelf->__PVT__st))) {
                    if ((1U & (IData)(vlSelf->__PVT__st))) {
                        vlSelf->__Vdly__left = (0xffffU 
                                                & ((IData)(vlSelf->__PVT__left) 
                                                   - (IData)(1U)));
                        vlSelf->__PVT__offset = (0xffffU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->__PVT__offset)));
                        if ((1U == (IData)(vlSelf->__PVT__left))) {
                            vlSelf->__Vdly__st = 0U;
                        }
                    } else {
                        vlSelf->__PVT__offset = 0U;
                        vlSelf->__PVT__pkt_type = vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data;
                        vlSelf->__Vdly__left = (0xffffU 
                                                & ((IData)(vlSelf->__PVT__len) 
                                                   - (IData)(1U)));
                        vlSelf->__PVT__frame_error 
                            = (0U == (IData)(vlSelf->__PVT__len));
                        vlSelf->__Vdly__st = ((1U >= (IData)(vlSelf->__PVT__len))
                                               ? 0U
                                               : 3U);
                    }
                } else if ((1U & (IData)(vlSelf->__PVT__st))) {
                    vlSelf->__PVT__len = ((0xff00U 
                                           & (IData)(vlSelf->__PVT__len)) 
                                          | (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data));
                    vlSelf->__Vdly__st = 2U;
                } else {
                    vlSelf->__PVT__len = ((0xffU & (IData)(vlSelf->__PVT__len)) 
                                          | ((IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data) 
                                             << 8U));
                    vlSelf->__Vdly__st = 1U;
                }
            }
        } else {
            vlSelf->__Vdly__st = 0U;
            vlSelf->__PVT__frame_error = 0U;
        }
    } else {
        vlSelf->__PVT__offset = 0U;
        vlSelf->__Vdly__st = 0U;
        vlSelf->__PVT__len = 0U;
        vlSelf->__Vdly__left = 0U;
        vlSelf->__PVT__pkt_type = 0U;
        vlSelf->__PVT__frame_error = 0U;
    }
    vlSelf->__PVT__st = vlSelf->__Vdly__st;
}

VL_INLINE_OPT void VTB_TCP_RX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_rx__2(VTB_TCP_RX_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_TCP_RX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_rx__2\n"); );
    // Body
    vlSymsp->TOP__TB__dut__u_otx__pay_s.__PVT__tvalid 
        = ((IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_valid) 
           & (3U == (IData)(vlSelf->__PVT__st)));
    vlSelf->__PVT__left = vlSelf->__Vdly__left;
}
