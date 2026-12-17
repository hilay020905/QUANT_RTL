// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_FIFO_CONTROLLER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__0(VTB_FIFO_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__0\n"); );
    // Body
    vlSelf->__Vdly__rp = vlSelf->__PVT__rp;
    vlSelf->__Vdly__wp = vlSelf->__PVT__wp;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSelf->__PVT__rd) {
            vlSelf->__Vdly__rp = (0x3fffU & ((IData)(1U) 
                                             + (IData)(vlSelf->__PVT__rp)));
            vlSelf->__PVT__vld = 1U;
        } else if (vlSymsp->TOP__TB__dut__live.__PVT__tready) {
            vlSelf->__PVT__vld = 0U;
        }
    } else {
        vlSelf->__Vdly__rp = 0U;
        vlSelf->__PVT__vld = 0U;
    }
}

VL_INLINE_OPT void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__1(VTB_FIFO_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__drop_pulse = 0U;
        if (vlSymsp->TOP__TB__dut__u_rxcdc.__PVT__rd_valid) {
            if ((1U & (~ (IData)(vlSelf->__PVT__full)))) {
                vlSelf->__Vdly__wp = (0x3fffU & ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__wp)));
            }
            if ((0x100U & (IData)(vlSymsp->TOP__TB__dut__u_rxcdc.__PVT__rd_data))) {
                if ((((IData)(vlSelf->__PVT__bad) | (IData)(vlSelf->__PVT__full)) 
                     | ((IData)(vlSymsp->TOP__TB__dut__u_rxcdc.__PVT__rd_data) 
                        >> 9U))) {
                    vlSelf->__Vdly__wp = vlSelf->__PVT__commit;
                    vlSelf->__PVT__drop_pulse = 1U;
                } else {
                    vlSelf->__PVT__commit = (0x3fffU 
                                             & ((IData)(1U) 
                                                + (IData)(vlSelf->__PVT__wp)));
                }
                vlSelf->__PVT__bad = 0U;
            } else if (vlSelf->__PVT__full) {
                vlSelf->__PVT__bad = 1U;
            }
        }
    } else {
        vlSelf->__Vdly__wp = 0U;
        vlSelf->__PVT__commit = 0U;
        vlSelf->__PVT__drop_pulse = 0U;
        vlSelf->__PVT__bad = 0U;
    }
}

VL_INLINE_OPT void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__2(VTB_FIFO_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__2\n"); );
    // Body
    vlSelf->__Vdlyvset__mem__v0 = 0U;
    if (((IData)(vlSymsp->TOP__TB__dut__u_rxcdc.__PVT__rd_valid) 
         & (~ (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdlyvval__mem__v0 = (0x1ffU & (IData)(vlSymsp->TOP__TB__dut__u_rxcdc.__PVT__rd_data));
        vlSelf->__Vdlyvset__mem__v0 = 1U;
        vlSelf->__Vdlyvdim0__mem__v0 = (0x1fffU & (IData)(vlSelf->__PVT__wp));
    }
}

VL_INLINE_OPT void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__5(VTB_FIFO_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__5\n"); );
    // Body
    vlSelf->__PVT__rp = vlSelf->__Vdly__rp;
    vlSelf->__PVT__full = (((1U & ((IData)(vlSelf->__PVT__wp) 
                                   >> 0xdU)) != (1U 
                                                 & ((IData)(vlSelf->__PVT__rp) 
                                                    >> 0xdU))) 
                           & ((0x1fffU & (IData)(vlSelf->__PVT__wp)) 
                              == (0x1fffU & (IData)(vlSelf->__PVT__rp))));
    vlSelf->__PVT__rd = (((IData)(vlSelf->__PVT__rp) 
                          != (IData)(vlSelf->__PVT__commit)) 
                         & ((~ (IData)(vlSelf->__PVT__vld)) 
                            | (IData)(vlSymsp->TOP__TB__dut__live.__PVT__tready)));
}
