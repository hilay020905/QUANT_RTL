// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SYNC_FIFO__Wc_D8.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__0(VTB_SYNC_FIFO__Wc_D8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__0\n"); );
    // Body
    vlSelf->__Vdly__wp = vlSelf->__PVT__wp;
    vlSelf->__Vdly__rp = vlSelf->__PVT__rp;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSelf->__PVT__wr) {
            vlSelf->__Vdly__wp = (0xfU & ((IData)(1U) 
                                          + (IData)(vlSelf->__PVT__wp)));
        }
        if (vlSelf->__PVT__rd) {
            vlSelf->__Vdly__rp = (0xfU & ((IData)(1U) 
                                          + (IData)(vlSelf->__PVT__rp)));
        }
    } else {
        vlSelf->__Vdly__wp = 0U;
        vlSelf->__Vdly__rp = 0U;
    }
}

VL_INLINE_OPT void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__1(VTB_SYNC_FIFO__Wc_D8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__1\n"); );
    // Body
    vlSelf->__Vdlyvset__mem__v0 = 0U;
    if (vlSelf->__PVT__wr) {
        vlSelf->__Vdlyvval__mem__v0 = vlSymsp->TOP__TB__dut__u_dif.__PVT__cap_len;
        vlSelf->__Vdlyvset__mem__v0 = 1U;
        vlSelf->__Vdlyvdim0__mem__v0 = (7U & (IData)(vlSelf->__PVT__wp));
    }
}

VL_INLINE_OPT void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__3(VTB_SYNC_FIFO__Wc_D8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__3\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSelf->__PVT__rd) {
            vlSelf->__PVT__rd_valid = 1U;
        } else if (vlSymsp->TOP__TB__dut__u_dma.__PVT__len_ready) {
            vlSelf->__PVT__rd_valid = 0U;
        }
    } else {
        vlSelf->__PVT__rd_valid = 0U;
    }
}

VL_INLINE_OPT void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__5(VTB_SYNC_FIFO__Wc_D8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__5\n"); );
    // Body
    vlSelf->__PVT__rp = vlSelf->__Vdly__rp;
    vlSelf->__PVT__wr_ready = (1U & (~ (((1U & ((IData)(vlSelf->__PVT__wp) 
                                                >> 3U)) 
                                         != (1U & ((IData)(vlSelf->__PVT__rp) 
                                                   >> 3U))) 
                                        & ((7U & (IData)(vlSelf->__PVT__wp)) 
                                           == (7U & (IData)(vlSelf->__PVT__rp))))));
    vlSelf->__PVT__rd = (((IData)(vlSelf->__PVT__rp) 
                          != (IData)(vlSelf->__PVT__wp)) 
                         & ((~ (IData)(vlSelf->__PVT__rd_valid)) 
                            | (IData)(vlSymsp->TOP__TB__dut__u_dma.__PVT__len_ready)));
    vlSelf->__PVT__wr = ((IData)(vlSelf->__PVT__wr_ready) 
                         & (IData)(vlSymsp->TOP__TB__dut__u_dif.__PVT__cap_len_valid));
}
