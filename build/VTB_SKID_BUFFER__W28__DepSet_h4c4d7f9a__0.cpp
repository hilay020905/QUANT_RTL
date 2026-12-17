// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER__W28.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__1(VTB_SKID_BUFFER__W28* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__m_valid = ((IData)(vlSelf->__PVT__skid_v) 
                                  | (1U == (IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__ws)));
        vlSelf->__PVT__m_data = ((IData)(vlSelf->__PVT__skid_v)
                                  ? vlSelf->__PVT__skid
                                  : (((QData)((IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__awlen)) 
                                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__awaddr))));
        vlSelf->__Vdly__skid_v = 0U;
    } else {
        vlSelf->__PVT__m_valid = 0U;
        vlSelf->__Vdly__skid_v = 0U;
        vlSelf->__PVT__m_data = 0ULL;
        vlSelf->__PVT__skid = 0ULL;
    }
}

VL_INLINE_OPT void VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_ar__1(VTB_SKID_BUFFER__W28* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_ar__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__m_valid = ((IData)(vlSelf->__PVT__skid_v) 
                                  | (1U == (IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__rs)));
        vlSelf->__PVT__m_data = ((IData)(vlSelf->__PVT__skid_v)
                                  ? vlSelf->__PVT__skid
                                  : (((QData)((IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__arlen)) 
                                      << 0x20U) | (QData)((IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__araddr))));
        vlSelf->__Vdly__skid_v = 0U;
    } else {
        vlSelf->__PVT__m_valid = 0U;
        vlSelf->__Vdly__skid_v = 0U;
        vlSelf->__PVT__m_data = 0ULL;
        vlSelf->__PVT__skid = 0ULL;
    }
}
