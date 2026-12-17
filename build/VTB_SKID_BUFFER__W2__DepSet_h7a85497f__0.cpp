// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER__W2.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__1(VTB_SKID_BUFFER__W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if ((1U & ((3U == (IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__ws)) 
                   | (~ (IData)(vlSelf->__PVT__m_valid))))) {
            vlSelf->__Vdly__m_valid = ((IData)(vlSelf->__PVT__skid_v) 
                                       | (IData)(vlSymsp->TOP__TB.__PVT__mbv));
            vlSelf->__PVT__m_data = ((IData)(vlSelf->__PVT__skid_v)
                                      ? (IData)(vlSelf->__PVT__skid)
                                      : 0U);
            vlSelf->__Vdly__skid_v = 0U;
        } else if (((IData)(vlSymsp->TOP__TB.__PVT__mbv) 
                    & (IData)(vlSelf->__PVT__s_ready))) {
            vlSelf->__PVT__skid = 0U;
            vlSelf->__Vdly__skid_v = 1U;
        }
    } else {
        vlSelf->__Vdly__m_valid = 0U;
        vlSelf->__Vdly__skid_v = 0U;
        vlSelf->__PVT__m_data = 0U;
        vlSelf->__PVT__skid = 0U;
    }
}
