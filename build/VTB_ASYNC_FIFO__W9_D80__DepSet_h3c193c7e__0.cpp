// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ASYNC_FIFO__W9_D80.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__0(VTB_ASYNC_FIFO__W9_D80* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__0\n"); );
    // Body
    vlSelf->__PVT__full = ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) 
                           && ((IData)(vlSelf->__PVT__wgray_n) 
                               == ((0xc0U & ((~ ((IData)(vlSelf->__PVT__rg_s2) 
                                                 >> 6U)) 
                                             << 6U)) 
                                   | (0x3fU & (IData)(vlSelf->__PVT__rg_s2)))));
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__rg_s2 = vlSelf->__PVT__rg_s1;
        vlSelf->__PVT__rg_s1 = vlSelf->__PVT__rgray;
    } else {
        vlSelf->__PVT__rg_s2 = 0U;
        vlSelf->__PVT__rg_s1 = 0U;
    }
}

VL_INLINE_OPT void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__1(VTB_ASYNC_FIFO__W9_D80* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__1\n"); );
    // Body
    vlSelf->__PVT__empty = ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__u_crm.__PVT__tx_i))) 
                            || ((IData)(vlSelf->__PVT__rgray_n) 
                                == (IData)(vlSelf->__PVT__wg_s2)));
    if (vlSymsp->TOP__TB__dut__u_crm.__PVT__tx_i) {
        vlSelf->__PVT__rgray = vlSelf->__PVT__rgray_n;
        if (vlSelf->__PVT__do_rd) {
            vlSelf->__PVT__rd_valid = 1U;
        } else if ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__u_mac__u_tx.__PVT__skid_v)))) {
            vlSelf->__PVT__rd_valid = 0U;
        }
        vlSelf->__PVT__wg_s2 = vlSelf->__PVT__wg_s1;
        vlSelf->__PVT__wg_s1 = vlSelf->__PVT__wgray;
    } else {
        vlSelf->__PVT__rgray = 0U;
        vlSelf->__PVT__rd_valid = 0U;
        vlSelf->__PVT__wg_s2 = 0U;
        vlSelf->__PVT__wg_s1 = 0U;
    }
}

VL_INLINE_OPT void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__2(VTB_ASYNC_FIFO__W9_D80* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__2\n"); );
    // Body
    vlSelf->__Vdlyvset__mem__v0 = 0U;
    if (vlSelf->__PVT__do_wr) {
        vlSelf->__Vdlyvval__mem__v0 = (((0x3dU == (IData)(vlSymsp->TOP__TB__dut__u_etx.__PVT__idx)) 
                                        << 8U) | (0xffU 
                                                  & (vlSymsp->TOP__TB__dut__u_etx.__PVT__frame[0xfU] 
                                                     >> 8U)));
        vlSelf->__Vdlyvset__mem__v0 = 1U;
        vlSelf->__Vdlyvdim0__mem__v0 = (0x7fU & (IData)(vlSelf->__PVT__wbin));
    }
}

VL_INLINE_OPT void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__4(VTB_ASYNC_FIFO__W9_D80* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__4\n"); );
    // Body
    vlSelf->__PVT__do_wr = ((~ (IData)(vlSelf->__PVT__full)) 
                            & (3U == (IData)(vlSymsp->TOP__TB__dut__u_etx.__PVT__st)));
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__wgray = vlSelf->__PVT__wgray_n;
        vlSelf->__PVT__wbin = vlSelf->__PVT__wbin_n;
    } else {
        vlSelf->__PVT__wgray = 0U;
        vlSelf->__PVT__wbin = 0U;
    }
    vlSelf->__PVT__wbin_n = (0xffU & ((IData)(vlSelf->__PVT__wbin) 
                                      + (IData)(vlSelf->__PVT__do_wr)));
    vlSelf->__PVT__wgray_n = (0xffU & ((IData)(vlSelf->__PVT__wbin_n) 
                                       ^ VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__wbin_n), 1U)));
}

VL_INLINE_OPT void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__6(VTB_ASYNC_FIFO__W9_D80* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__6\n"); );
    // Body
    vlSelf->__PVT__do_rd = (1U & ((~ (IData)(vlSelf->__PVT__empty)) 
                                  & ((~ (IData)(vlSelf->__PVT__rd_valid)) 
                                     | (~ (IData)(vlSymsp->TOP__TB__dut__u_mac__u_tx.__PVT__skid_v)))));
    vlSelf->__PVT__rbin = ((IData)(vlSymsp->TOP__TB__dut__u_crm.__PVT__tx_i)
                            ? (IData)(vlSelf->__PVT__rbin_n)
                            : 0U);
    vlSelf->__PVT__rbin_n = (0xffU & ((IData)(vlSelf->__PVT__rbin) 
                                      + (IData)(vlSelf->__PVT__do_rd)));
    vlSelf->__PVT__rgray_n = (0xffU & ((IData)(vlSelf->__PVT__rbin_n) 
                                       ^ VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__rbin_n), 1U)));
}
