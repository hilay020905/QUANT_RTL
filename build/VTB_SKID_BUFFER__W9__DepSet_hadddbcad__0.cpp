// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER__W9.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_mac__u_tx__0(VTB_SKID_BUFFER__W9* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_mac__u_tx__0\n"); );
    // Body
    vlSelf->__Vdly__skid_v = vlSelf->__PVT__skid_v;
    if (vlSymsp->TOP__TB__dut__u_crm.__PVT__tx_i) {
        vlSelf->__PVT__m_valid = ((IData)(vlSelf->__PVT__skid_v) 
                                  | (IData)(vlSymsp->TOP__TB__dut__u_txcdc.__PVT__rd_valid));
        vlSelf->__PVT__m_data = ((IData)(vlSelf->__PVT__skid_v)
                                  ? (IData)(vlSelf->__PVT__skid)
                                  : (IData)(vlSymsp->TOP__TB__dut__u_txcdc.__PVT__rd_data));
        vlSelf->__Vdly__skid_v = 0U;
    } else {
        vlSelf->__PVT__m_valid = 0U;
        vlSelf->__Vdly__skid_v = 0U;
        vlSelf->__PVT__m_data = 0U;
        vlSelf->__PVT__skid = 0U;
    }
}

VL_INLINE_OPT void VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_tx__u_skid__1(VTB_SKID_BUFFER__W9* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_tx__u_skid__1\n"); );
    // Init
    CData/*0:0*/ __PVT__s_ready;
    __PVT__s_ready = 0;
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__m_valid = ((IData)(vlSelf->__PVT__skid_v) 
                                  | ((IData)(vlSymsp->TOP__TB__dut__u_otx__tx_s.__PVT__tvalid) 
                                     & (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp.__PVT__connected)));
        vlSelf->__PVT__m_data = ((IData)(vlSelf->__PVT__skid_v)
                                  ? (IData)(vlSelf->__PVT__skid)
                                  : (((IData)(vlSymsp->TOP__TB__dut__u_otx__tx_s.__PVT__tlast) 
                                      << 8U) | (0xffU 
                                                & ((1U 
                                                    == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_soup.__PVT__ts))
                                                    ? 
                                                   vlSymsp->TOP__TB__dut__u_otx__u_soup.__PVT__hdr[0xcU]
                                                    : 
                                                   ((vlSymsp->TOP__TB__dut__u_otx__u_enc.__PVT__sr[0xbU] 
                                                     << 0x10U) 
                                                    | (vlSymsp->TOP__TB__dut__u_otx__u_enc.__PVT__sr[0xbU] 
                                                       >> 0x10U))))));
        vlSelf->__PVT__skid_v = 0U;
    } else {
        vlSelf->__PVT__m_valid = 0U;
        vlSelf->__PVT__skid_v = 0U;
        vlSelf->__PVT__m_data = 0U;
        vlSelf->__PVT__skid = 0U;
    }
    __PVT__s_ready = (1U & (~ (IData)(vlSelf->__PVT__skid_v)));
}
