// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER__W43.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_SKID_BUFFER__W43___nba_sequent__TOP__TB__dut__u_mem__u_r__1(VTB_SKID_BUFFER__W43* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W43___nba_sequent__TOP__TB__dut__u_mem__u_r__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if ((1U & ((IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__rready) 
                   | (~ (IData)(vlSelf->__PVT__m_valid))))) {
            vlSelf->__PVT__m_valid = ((IData)(vlSelf->__PVT__skid_v) 
                                      | (IData)(vlSymsp->TOP__TB.__PVT__mrv));
            vlSelf->__PVT__m_data[0U] = ((IData)(vlSelf->__PVT__skid_v)
                                          ? vlSelf->__PVT__skid[0U]
                                          : (IData)(vlSymsp->TOP__TB.__PVT__mrd));
            vlSelf->__PVT__m_data[1U] = ((IData)(vlSelf->__PVT__skid_v)
                                          ? vlSelf->__PVT__skid[1U]
                                          : (IData)(
                                                    (vlSymsp->TOP__TB.__PVT__mrd 
                                                     >> 0x20U)));
            vlSelf->__PVT__m_data[2U] = ((IData)(vlSelf->__PVT__skid_v)
                                          ? vlSelf->__PVT__skid[2U]
                                          : (IData)(vlSymsp->TOP__TB.__PVT__mrl));
            vlSelf->__Vdly__skid_v = 0U;
        } else if (((IData)(vlSymsp->TOP__TB.__PVT__mrv) 
                    & (IData)(vlSelf->__PVT__s_ready))) {
            vlSelf->__PVT__skid[0U] = (IData)(vlSymsp->TOP__TB.__PVT__mrd);
            vlSelf->__PVT__skid[1U] = (IData)((vlSymsp->TOP__TB.__PVT__mrd 
                                               >> 0x20U));
            vlSelf->__PVT__skid[2U] = vlSymsp->TOP__TB.__PVT__mrl;
            vlSelf->__Vdly__skid_v = 1U;
        }
    } else {
        vlSelf->__PVT__m_valid = 0U;
        vlSelf->__Vdly__skid_v = 0U;
        vlSelf->__PVT__m_data[0U] = 0U;
        vlSelf->__PVT__m_data[1U] = 0U;
        vlSelf->__PVT__m_data[2U] = 0U;
        vlSelf->__PVT__skid[0U] = 0U;
        vlSelf->__PVT__skid[1U] = 0U;
        vlSelf->__PVT__skid[2U] = 0U;
    }
}
