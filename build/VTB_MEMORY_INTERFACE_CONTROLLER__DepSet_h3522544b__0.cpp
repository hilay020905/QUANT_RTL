// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MEMORY_INTERFACE_CONTROLLER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__1(VTB_MEMORY_INTERFACE_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (((((IData)(vlSymsp->TOP__TB__dut__u_mem__u_b.__PVT__m_valid) 
               & (3U == (IData)(vlSelf->__PVT__ws))) 
              & ((IData)(vlSymsp->TOP__TB__dut__u_mem__u_b.__PVT__m_data) 
                 >> 1U)) | (((IData)(vlSymsp->TOP__TB__dut__u_mem__u_r.__PVT__m_valid) 
                             & (IData)(vlSelf->__PVT__rready)) 
                            & (vlSymsp->TOP__TB__dut__u_mem__u_r.__PVT__m_data[2U] 
                               >> 2U)))) {
            vlSelf->__PVT__error = 1U;
        }
    } else {
        vlSelf->__PVT__error = 0U;
    }
}

VL_INLINE_OPT void VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__2(VTB_MEMORY_INTERFACE_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__2\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if ((2U & (IData)(vlSelf->__PVT__ws))) {
            if ((1U & (IData)(vlSelf->__PVT__ws))) {
                if (vlSymsp->TOP__TB__dut__u_mem__u_b.__PVT__m_valid) {
                    vlSelf->__Vdly__ws = 0U;
                }
            } else if (((IData)(vlSelf->__PVT__wvalid) 
                        & (~ (IData)(vlSymsp->TOP__TB__dut__u_mem__u_w.__PVT__skid_v)))) {
                vlSelf->__PVT__wleft = (0x1fU & ((IData)(vlSelf->__PVT__wleft) 
                                                 - (IData)(1U)));
                if (vlSelf->__PVT__wlast) {
                    vlSelf->__Vdly__ws = 3U;
                }
            }
        } else if ((1U & (IData)(vlSelf->__PVT__ws))) {
            if ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__u_mem__u_aw.__PVT__skid_v)))) {
                vlSelf->__Vdly__ws = 2U;
            }
        } else if ((1U == (IData)(vlSymsp->TOP__TB__dut__u_dma.__PVT__ws))) {
            vlSelf->__PVT__wleft = vlSymsp->TOP__TB__dut__u_dma.__PVT__wcmd_beats;
            vlSelf->__PVT__awaddr = vlSymsp->TOP__TB__dut__u_dma.__PVT__wcmd_addr;
            vlSelf->__PVT__awlen = (0xffU & ((IData)(vlSymsp->TOP__TB__dut__u_dma.__PVT__wcmd_beats) 
                                             - (IData)(1U)));
            vlSelf->__Vdly__ws = 1U;
        }
        if ((0U == (IData)(vlSelf->__PVT__rs))) {
            if ((1U == (IData)(vlSymsp->TOP__TB__dut__u_dma.__PVT__rs))) {
                vlSelf->__PVT__araddr = vlSymsp->TOP__TB__dut__u_dma.__PVT__rcmd_addr;
                vlSelf->__PVT__arlen = (0xffU & ((IData)(vlSymsp->TOP__TB__dut__u_dma.__PVT__rcmd_beats) 
                                                 - (IData)(1U)));
                vlSelf->__Vdly__rs = 1U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__rs))) {
            if ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__u_mem__u_ar.__PVT__skid_v)))) {
                vlSelf->__Vdly__rs = 2U;
            }
        } else if ((2U == (IData)(vlSelf->__PVT__rs))) {
            if (vlSelf->__PVT__rcmd_done) {
                vlSelf->__Vdly__rs = 0U;
            }
        } else {
            vlSelf->__Vdly__rs = 0U;
        }
    } else {
        vlSelf->__PVT__wleft = 0U;
        vlSelf->__Vdly__ws = 0U;
        vlSelf->__PVT__awaddr = 0U;
        vlSelf->__PVT__awlen = 0U;
        vlSelf->__Vdly__rs = 0U;
        vlSelf->__PVT__araddr = 0U;
        vlSelf->__PVT__arlen = 0U;
    }
    vlSelf->__PVT__ws = vlSelf->__Vdly__ws;
    vlSelf->__PVT__rs = vlSelf->__Vdly__rs;
    vlSelf->__PVT__wlast = (1U == (IData)(vlSelf->__PVT__wleft));
    vlSelf->__PVT__wvalid = ((2U == (IData)(vlSelf->__PVT__ws)) 
                             & (IData)(vlSymsp->TOP__TB__dut__u_capfifo.__PVT__rd_valid));
}

VL_INLINE_OPT void VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__3(VTB_MEMORY_INTERFACE_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__3\n"); );
    // Body
    vlSelf->__PVT__wstream_ready = ((2U == (IData)(vlSelf->__PVT__ws)) 
                                    & (~ (IData)(vlSymsp->TOP__TB__dut__u_mem__u_w.__PVT__skid_v)));
}

VL_INLINE_OPT void VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__4(VTB_MEMORY_INTERFACE_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__4\n"); );
    // Body
    vlSelf->__PVT__rready = ((2U == (IData)(vlSelf->__PVT__rs)) 
                             & (((IData)(vlSymsp->TOP__TB__dut__rep.__PVT__tvalid) 
                                 & (IData)(vlSymsp->TOP__TB__dut__rep.__PVT__tready)) 
                                & ((7U == (IData)(vlSymsp->TOP__TB__dut__u_dif.__PVT__lane)) 
                                   | (1U == (IData)(vlSymsp->TOP__TB__dut__u_dif.__PVT__left)))));
    vlSelf->__PVT__rcmd_done = ((IData)(vlSymsp->TOP__TB__dut__u_mem__u_r.__PVT__m_valid) 
                                & ((IData)(vlSelf->__PVT__rready) 
                                   & vlSymsp->TOP__TB__dut__u_mem__u_r.__PVT__m_data[2U]));
}
