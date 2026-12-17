// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SYNC_FIFO__Wcc_D20.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__0(VTB_SYNC_FIFO__Wcc_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__0\n"); );
    // Body
    vlSelf->__Vdly__wp = vlSelf->__PVT__wp;
    vlSelf->__Vdly__rp = vlSelf->__PVT__rp;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__Vdly__wp = 0U;
            vlSelf->__Vdly__rp = 0U;
        } else {
            if (vlSelf->__PVT__wr) {
                vlSelf->__Vdly__wp = (0x3fU & ((IData)(1U) 
                                               + (IData)(vlSelf->__PVT__wp)));
            }
            if (vlSelf->__PVT__rd) {
                vlSelf->__Vdly__rp = (0x3fU & ((IData)(1U) 
                                               + (IData)(vlSelf->__PVT__rp)));
            }
        }
    } else {
        vlSelf->__Vdly__wp = 0U;
        vlSelf->__Vdly__rp = 0U;
    }
}

VL_INLINE_OPT void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__1(VTB_SYNC_FIFO__Wcc_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__1\n"); );
    // Body
    vlSelf->__Vdlyvset__mem__v0 = 0U;
    if (vlSelf->__PVT__wr) {
        vlSelf->__Vdlyvval__mem__v0[0U] = vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[0U];
        vlSelf->__Vdlyvval__mem__v0[1U] = vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[1U];
        vlSelf->__Vdlyvval__mem__v0[2U] = vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[2U];
        vlSelf->__Vdlyvval__mem__v0[3U] = vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[3U];
        vlSelf->__Vdlyvval__mem__v0[4U] = vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[4U];
        vlSelf->__Vdlyvval__mem__v0[5U] = vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[5U];
        vlSelf->__Vdlyvval__mem__v0[6U] = vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[6U];
        vlSelf->__Vdlyvset__mem__v0 = 1U;
        vlSelf->__Vdlyvdim0__mem__v0 = (0x1fU & (IData)(vlSelf->__PVT__wp));
    }
}

VL_INLINE_OPT void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__3(VTB_SYNC_FIFO__Wcc_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__3\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__PVT__rd_valid = 0U;
        } else if (vlSelf->__PVT__rd) {
            vlSelf->__PVT__rd_valid = 1U;
        } else if (vlSymsp->TOP__TB__dut__u_book.__PVT__ev_ready) {
            vlSelf->__PVT__rd_valid = 0U;
        }
    } else {
        vlSelf->__PVT__rd_valid = 0U;
    }
}

VL_INLINE_OPT void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__5(VTB_SYNC_FIFO__Wcc_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__5\n"); );
    // Body
    vlSelf->__PVT__rp = vlSelf->__Vdly__rp;
    vlSelf->__PVT__wr_ready = (1U & (~ (((1U & ((IData)(vlSelf->__PVT__wp) 
                                                >> 5U)) 
                                         != (1U & ((IData)(vlSelf->__PVT__rp) 
                                                   >> 5U))) 
                                        & ((0x1fU & (IData)(vlSelf->__PVT__wp)) 
                                           == (0x1fU 
                                               & (IData)(vlSelf->__PVT__rp))))));
    vlSelf->__PVT__rd = (((IData)(vlSelf->__PVT__rp) 
                          != (IData)(vlSelf->__PVT__wp)) 
                         & ((~ (IData)(vlSelf->__PVT__rd_valid)) 
                            | (IData)(vlSymsp->TOP__TB__dut__u_book.__PVT__ev_ready)));
    vlSelf->__PVT__wr = ((IData)(vlSelf->__PVT__wr_ready) 
                         & ((IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_valid) 
                            & (IData)(vlSymsp->TOP__TB__dut__u_ictl.__PVT__to_book)));
}
