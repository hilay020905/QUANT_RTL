// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER__W41.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_SKID_BUFFER__W41___nba_sequent__TOP__TB__dut__u_mem__u_w__1(VTB_SKID_BUFFER__W41* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W41___nba_sequent__TOP__TB__dut__u_mem__u_w__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__m_valid = ((IData)(vlSelf->__PVT__skid_v) 
                                  | (IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__wvalid));
        if (vlSelf->__PVT__skid_v) {
            vlSelf->__PVT__m_data[0U] = vlSelf->__PVT__skid[0U];
            vlSelf->__PVT__m_data[1U] = vlSelf->__PVT__skid[1U];
            vlSelf->__PVT__m_data[2U] = vlSelf->__PVT__skid[2U];
        } else {
            vlSelf->__PVT__m_data[0U] = (IData)(vlSymsp->TOP__TB__dut__u_capfifo.__PVT__rd_data);
            vlSelf->__PVT__m_data[1U] = (IData)((vlSymsp->TOP__TB__dut__u_capfifo.__PVT__rd_data 
                                                 >> 0x20U));
            vlSelf->__PVT__m_data[2U] = (1U == (IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__wleft));
        }
        vlSelf->__Vdly__skid_v = 0U;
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
