// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_AXI_LITE_SLAVE.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_AXI_LITE_SLAVE___nba_sequent__TOP__TB__dut__u_axil__0(VTB_AXI_LITE_SLAVE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_AXI_LITE_SLAVE___nba_sequent__TOP__TB__dut__u_axil__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__ar_full;
    __Vdly__ar_full = 0;
    // Body
    __Vdly__ar_full = vlSelf->__PVT__ar_full;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (((IData)(vlSymsp->TOP__TB.__PVT__arv) & (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__arready))) {
            vlSelf->__PVT__rd_addr = vlSymsp->TOP__TB.__PVT__araddr;
            __Vdly__ar_full = 1U;
        }
        if (vlSelf->__PVT__ar_full) {
            __Vdly__ar_full = 0U;
            vlSymsp->TOP__TB__dut__axil.__PVT__rvalid = 1U;
            vlSymsp->TOP__TB__dut__axil.__PVT__rdata 
                = vlSymsp->TOP__TB__dut__u_csr.__PVT__rd_data;
        } else {
            vlSymsp->TOP__TB__dut__axil.__PVT__rvalid = 0U;
        }
    } else {
        vlSelf->__PVT__rd_addr = 0U;
        __Vdly__ar_full = 0U;
        vlSymsp->TOP__TB__dut__axil.__PVT__rvalid = 0U;
        vlSymsp->TOP__TB__dut__axil.__PVT__rdata = 0U;
    }
    vlSymsp->TOP__TB__dut__axil.__PVT__bvalid = ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) 
                                                 && (IData)(vlSelf->__PVT__wr_en));
    vlSelf->__PVT__ar_full = __Vdly__ar_full;
    vlSymsp->TOP__TB__dut__axil.__PVT__arready = (1U 
                                                  & ((~ (IData)(vlSelf->__PVT__ar_full)) 
                                                     & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid))));
}

VL_INLINE_OPT void VTB_AXI_LITE_SLAVE___nba_sequent__TOP__TB__dut__u_axil__1(VTB_AXI_LITE_SLAVE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_AXI_LITE_SLAVE___nba_sequent__TOP__TB__dut__u_axil__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (((IData)(vlSymsp->TOP__TB.__PVT__awv) & 
             (~ (IData)(vlSelf->__PVT__aw_full)))) {
            vlSelf->__PVT__wr_addr = vlSymsp->TOP__TB.__PVT__awaddr;
        }
        if (((IData)(vlSymsp->TOP__TB.__PVT__wv) & 
             (~ (IData)(vlSelf->__PVT__w_full)))) {
            vlSelf->__PVT__wr_strb = 0xfU;
            vlSelf->__PVT__wr_data = vlSymsp->TOP__TB.__PVT__wdata;
        }
        if (((IData)(vlSymsp->TOP__TB.__PVT__awv) & (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__awready))) {
            vlSelf->__PVT__aw_full = 1U;
        }
        if (((IData)(vlSymsp->TOP__TB.__PVT__wv) & (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__wready))) {
            vlSelf->__PVT__w_full = 1U;
        }
        if (vlSelf->__PVT__wr_en) {
            vlSelf->__PVT__aw_full = 0U;
            vlSelf->__PVT__w_full = 0U;
        }
    } else {
        vlSelf->__PVT__wr_addr = 0U;
        vlSelf->__PVT__wr_strb = 0U;
        vlSelf->__PVT__wr_data = 0U;
        vlSelf->__PVT__aw_full = 0U;
        vlSelf->__PVT__w_full = 0U;
    }
    vlSymsp->TOP__TB__dut__axil.__PVT__awready = (1U 
                                                  & (~ (IData)(vlSelf->__PVT__aw_full)));
    vlSymsp->TOP__TB__dut__axil.__PVT__wready = (1U 
                                                 & (~ (IData)(vlSelf->__PVT__w_full)));
    vlSelf->__PVT__wr_en = (((IData)(vlSelf->__PVT__aw_full) 
                             & (IData)(vlSelf->__PVT__w_full)) 
                            & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__bvalid)));
}
