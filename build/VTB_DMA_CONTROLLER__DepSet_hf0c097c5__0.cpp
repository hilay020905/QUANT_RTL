// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_DMA_CONTROLLER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__0(VTB_DMA_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__0\n"); );
    // Init
    SData/*8:0*/ __Vdly__rleft;
    __Vdly__rleft = 0;
    // Body
    vlSelf->__Vdly__rcmd_addr = vlSelf->__PVT__rcmd_addr;
    __Vdly__rleft = vlSelf->__PVT__rleft;
    vlSelf->__Vdly__rs = vlSelf->__PVT__rs;
    vlSelf->__Vdly__wcmd_addr = vlSelf->__PVT__wcmd_addr;
    vlSelf->__Vdly__wleft = vlSelf->__PVT__wleft;
    vlSelf->__Vdly__ws = vlSelf->__PVT__ws;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if ((0U == (IData)(vlSelf->__PVT__rs))) {
            if (vlSelf->__PVT__rep_start) {
                __Vdly__rleft = (0x1ffU & (((IData)(7U) 
                                            + (0xfffU 
                                               & vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x1fU])) 
                                           >> 3U));
                vlSelf->__Vdly__rcmd_addr = (0xffffff80U 
                                             & vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x1eU]);
                vlSelf->__Vdly__rs = 1U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__rs))) {
            if ((0U == (IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__rs))) {
                vlSelf->__Vdly__rs = 2U;
            }
        } else if ((2U == (IData)(vlSelf->__PVT__rs))) {
            if (vlSymsp->TOP__TB__dut__u_mic.__PVT__rcmd_done) {
                vlSelf->__Vdly__rcmd_addr = ((IData)(0x80U) 
                                             + vlSelf->__PVT__rcmd_addr);
                __Vdly__rleft = (0x1ffU & ((IData)(vlSelf->__PVT__rleft) 
                                           - (IData)(vlSelf->__PVT__rcmd_beats)));
                vlSelf->__Vdly__rs = ((0x10U >= (IData)(vlSelf->__PVT__rleft))
                                       ? 0U : 1U);
            }
        } else {
            vlSelf->__Vdly__rs = 0U;
        }
    } else {
        vlSelf->__Vdly__rs = 0U;
        __Vdly__rleft = 0U;
        vlSelf->__Vdly__rcmd_addr = 0U;
    }
    vlSelf->__PVT__rleft = __Vdly__rleft;
}

VL_INLINE_OPT void VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__1(VTB_DMA_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__commit = 0U;
        if ((0U == (IData)(vlSelf->__PVT__ws))) {
            if (((IData)(vlSymsp->TOP__TB__dut__u_lenfifo.__PVT__rd_valid) 
                 & (IData)(vlSelf->__PVT__len_ready))) {
                vlSelf->__PVT__flen = vlSymsp->TOP__TB__dut__u_lenfifo.__PVT__rd_data;
                vlSelf->__Vdly__wleft = (0x1ffU & (
                                                   ((IData)(7U) 
                                                    + (IData)(vlSymsp->TOP__TB__dut__u_lenfifo.__PVT__rd_data)) 
                                                   >> 3U));
                vlSelf->__Vdly__wcmd_addr = (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x1dU] 
                                             + (0x7800U 
                                                & ((IData)(vlSymsp->TOP__TB__dut__u_bufs.__PVT__wp) 
                                                   << 0xbU)));
                vlSelf->__Vdly__ws = 1U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__ws))) {
            if ((0U == (IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__ws))) {
                vlSelf->__Vdly__ws = 2U;
            }
        } else if ((2U == (IData)(vlSelf->__PVT__ws))) {
            if (((IData)(vlSymsp->TOP__TB__dut__u_mem__u_b.__PVT__m_valid) 
                 & (3U == (IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__ws)))) {
                vlSelf->__Vdly__wcmd_addr = ((IData)(0x80U) 
                                             + vlSelf->__PVT__wcmd_addr);
                vlSelf->__Vdly__wleft = (0x1ffU & ((IData)(vlSelf->__PVT__wleft) 
                                                   - (IData)(vlSelf->__PVT__wcmd_beats)));
                if ((0x10U >= (IData)(vlSelf->__PVT__wleft))) {
                    vlSelf->__PVT__commit = 1U;
                    vlSelf->__Vdly__ws = 0U;
                } else {
                    vlSelf->__Vdly__ws = 1U;
                }
            }
        } else {
            vlSelf->__Vdly__ws = 0U;
        }
    } else {
        vlSelf->__Vdly__ws = 0U;
        vlSelf->__Vdly__wleft = 0U;
        vlSelf->__Vdly__wcmd_addr = 0U;
        vlSelf->__PVT__flen = 0U;
        vlSelf->__PVT__commit = 0U;
    }
    vlSelf->__PVT__wleft = vlSelf->__Vdly__wleft;
}

VL_INLINE_OPT void VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__2(VTB_DMA_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__2\n"); );
    // Body
    vlSelf->__PVT__wcmd_beats = ((0x10U < (IData)(vlSelf->__PVT__wleft))
                                  ? 0x10U : (0x1fU 
                                             & (IData)(vlSelf->__PVT__wleft)));
    vlSelf->__PVT__wcmd_addr = vlSelf->__Vdly__wcmd_addr;
    vlSelf->__PVT__ws = vlSelf->__Vdly__ws;
    vlSelf->__PVT__rcmd_addr = vlSelf->__Vdly__rcmd_addr;
    vlSelf->__PVT__rcmd_beats = ((0x10U < (IData)(vlSelf->__PVT__rleft))
                                  ? 0x10U : (0x1fU 
                                             & (IData)(vlSelf->__PVT__rleft)));
    vlSelf->__PVT__rs = vlSelf->__Vdly__rs;
    vlSelf->__PVT__len_ready = ((~ (IData)(vlSymsp->TOP__TB__dut__u_bufs.__PVT__full)) 
                                & (0U == (IData)(vlSelf->__PVT__ws)));
    vlSelf->__PVT__rep_start = ((((IData)(vlSymsp->TOP__TB__dut__u_csr.__PVT__cmd_pulse) 
                                  >> 2U) & (IData)(vlSymsp->TOP__TB__dut.__PVT__use_rep)) 
                                & ((0U == (IData)(vlSelf->__PVT__rs)) 
                                   & ((0U != (0xfffU 
                                              & vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x1fU])) 
                                      & (0x800U >= 
                                         (0xfffU & 
                                          vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x1fU])))));
}
