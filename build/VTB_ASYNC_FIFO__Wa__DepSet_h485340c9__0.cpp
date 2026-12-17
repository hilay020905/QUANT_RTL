// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ASYNC_FIFO__Wa.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__0(VTB_ASYNC_FIFO__Wa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__0\n"); );
    // Body
    vlSelf->__Vdlyvset__mem__v0 = 0U;
    if (vlSelf->__PVT__do_wr) {
        vlSelf->__Vdlyvval__mem__v0 = ((IData)(vlSymsp->TOP__TB__dut__u_rx.__PVT__term)
                                        ? 0x300U : 
                                       (((IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_err) 
                                         << 9U) | (
                                                   ((IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_eof) 
                                                    << 8U) 
                                                   | (IData)(vlSymsp->TOP__TB__dut__u_mac.__PVT__rx_data))));
        vlSelf->__Vdlyvset__mem__v0 = 1U;
        vlSelf->__Vdlyvdim0__mem__v0 = (0x1ffU & (IData)(vlSelf->__PVT__wbin));
    }
}

VL_INLINE_OPT void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__2(VTB_ASYNC_FIFO__Wa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__2\n"); );
    // Body
    vlSelf->__PVT__wbin = ((IData)(vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i)
                            ? (IData)(vlSelf->__PVT__wbin_n)
                            : 0U);
}

VL_INLINE_OPT void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__3(VTB_ASYNC_FIFO__Wa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__3\n"); );
    // Body
    vlSelf->__PVT__full = ((IData)(vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i) 
                           && ((IData)(vlSelf->__PVT__wgray_n) 
                               == ((0x300U & ((~ ((IData)(vlSelf->__PVT__rg_s2) 
                                                  >> 8U)) 
                                              << 8U)) 
                                   | (0xffU & (IData)(vlSelf->__PVT__rg_s2)))));
    if (vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i) {
        vlSelf->__PVT__rg_s2 = vlSelf->__PVT__rg_s1;
        vlSelf->__PVT__rg_s1 = vlSelf->__PVT__rgray;
    } else {
        vlSelf->__PVT__rg_s2 = 0U;
        vlSelf->__PVT__rg_s1 = 0U;
    }
}

VL_INLINE_OPT void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__4(VTB_ASYNC_FIFO__Wa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__4\n"); );
    // Body
    vlSelf->__PVT__do_wr = ((~ (IData)(vlSelf->__PVT__full)) 
                            & (IData)(vlSymsp->TOP__TB__dut__u_rx.__PVT__wr_valid));
    vlSelf->__PVT__wbin_n = (0x3ffU & ((IData)(vlSelf->__PVT__wbin) 
                                       + (IData)(vlSelf->__PVT__do_wr)));
}

VL_INLINE_OPT void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__6(VTB_ASYNC_FIFO__Wa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__6\n"); );
    // Body
    vlSelf->__PVT__rd_valid = ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) 
                               && (1U & (~ (IData)(vlSelf->__PVT__empty))));
    vlSelf->__PVT__empty = ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n))) 
                            || ((IData)(vlSelf->__PVT__rgray_n) 
                                == (IData)(vlSelf->__PVT__wg_s2)));
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__rbin = vlSelf->__PVT__rbin_n;
        vlSelf->__PVT__rgray = vlSelf->__PVT__rgray_n;
        vlSelf->__PVT__wg_s2 = vlSelf->__PVT__wg_s1;
        vlSelf->__PVT__wg_s1 = vlSelf->__PVT__wgray;
    } else {
        vlSelf->__PVT__rbin = 0U;
        vlSelf->__PVT__rgray = 0U;
        vlSelf->__PVT__wg_s2 = 0U;
        vlSelf->__PVT__wg_s1 = 0U;
    }
    vlSelf->__PVT__rbin_n = (0x3ffU & ((IData)(vlSelf->__PVT__rbin) 
                                       + (1U & (~ (IData)(vlSelf->__PVT__empty)))));
    vlSelf->__PVT__rgray_n = (0x3ffU & ((IData)(vlSelf->__PVT__rbin_n) 
                                        ^ VL_SHIFTR_III(10,10,32, (IData)(vlSelf->__PVT__rbin_n), 1U)));
}

VL_INLINE_OPT void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__7(VTB_ASYNC_FIFO__Wa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__7\n"); );
    // Body
    vlSelf->__PVT__wgray = ((IData)(vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i)
                             ? (IData)(vlSelf->__PVT__wgray_n)
                             : 0U);
    vlSelf->__PVT__wgray_n = (0x3ffU & ((IData)(vlSelf->__PVT__wbin_n) 
                                        ^ VL_SHIFTR_III(10,10,32, (IData)(vlSelf->__PVT__wbin_n), 1U)));
}
