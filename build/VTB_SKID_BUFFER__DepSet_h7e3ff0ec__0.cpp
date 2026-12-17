// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_SKID_BUFFER___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_rx__1(VTB_SKID_BUFFER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_rx__1\n"); );
    // Init
    CData/*0:0*/ __PVT__s_ready;
    __PVT__s_ready = 0;
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__m_valid = ((IData)(vlSelf->__PVT__skid_v) 
                                  | ((IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp.__PVT__connected) 
                                     & (IData)(vlSymsp->TOP__TB.__PVT__trxv)));
        vlSelf->__PVT__m_data = ((IData)(vlSelf->__PVT__skid_v)
                                  ? (IData)(vlSelf->__PVT__skid)
                                  : (IData)(vlSymsp->TOP__TB.__PVT__trx));
        vlSelf->__PVT__skid_v = 0U;
    } else {
        vlSelf->__PVT__m_valid = 0U;
        vlSelf->__PVT__skid_v = 0U;
        vlSelf->__PVT__m_data = 0U;
        vlSelf->__PVT__skid = 0U;
    }
    __PVT__s_ready = (1U & (~ (IData)(vlSelf->__PVT__skid_v)));
}
