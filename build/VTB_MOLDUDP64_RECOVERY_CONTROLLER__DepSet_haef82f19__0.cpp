// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MOLDUDP64_RECOVERY_CONTROLLER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__1(VTB_MOLDUDP64_RECOVERY_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__Vdly__st = 0U;
            vlSelf->__Vdly__retry = 0U;
            vlSelf->__PVT__gap_pulse = 0U;
        } else {
            vlSelf->__PVT__gap_pulse = 0U;
            if ((4U & (IData)(vlSelf->__PVT__st))) {
                if ((2U & (IData)(vlSelf->__PVT__st))) {
                    vlSelf->__Vdly__st = 4U;
                } else if ((1U & (IData)(vlSelf->__PVT__st))) {
                    vlSelf->__Vdly__st = 4U;
                }
            } else if ((2U & (IData)(vlSelf->__PVT__st))) {
                if ((1U & (IData)(vlSelf->__PVT__st))) {
                    if (vlSymsp->TOP__TB__dut__u_seq.__PVT__gap) {
                        vlSelf->__Vdly__st = 2U;
                    } else if ((1U & (IData)(vlSymsp->TOP__TB__dut__u_csr.__PVT__cmd_pulse))) {
                        vlSelf->__Vdly__st = 0U;
                    }
                } else if (vlSymsp->TOP__TB__dut__u_seq.__PVT__gap) {
                    if (vlSymsp->TOP__TB__dut__u_ms.__PVT__ce) {
                        vlSelf->__Vdly__timer = (0xffU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->__PVT__timer)));
                        if ((2U == (IData)(vlSelf->__PVT__timer))) {
                            vlSelf->__Vdly__retry = 
                                ((vlSymsp->TOP__TB__dut__u_seq.__PVT__expected_seq 
                                  != vlSelf->__PVT__req_seq)
                                  ? 0U : (0xffU & ((IData)(1U) 
                                                   + (IData)(vlSelf->__PVT__retry))));
                            vlSelf->__PVT__req_count 
                                = ((0U != (vlSelf->__PVT__missing 
                                           >> 0xaU))
                                    ? 0x400U : (0x3ffU 
                                                & (IData)(vlSelf->__PVT__missing)));
                            vlSelf->__Vdly__st = ((0x32U 
                                                   == (IData)(vlSelf->__PVT__retry))
                                                   ? 4U
                                                   : 1U);
                            vlSelf->__PVT__req_seq 
                                = vlSymsp->TOP__TB__dut__u_seq.__PVT__expected_seq;
                        }
                    }
                } else {
                    vlSelf->__Vdly__st = 3U;
                }
            } else if ((1U & (IData)(vlSelf->__PVT__st))) {
                if ((0U == (IData)(vlSymsp->TOP__TB__dut__u_etx.__PVT__st))) {
                    vlSelf->__Vdly__timer = 0U;
                    vlSelf->__Vdly__st = 2U;
                }
            } else if (vlSymsp->TOP__TB__dut__u_seq.__PVT__gap) {
                vlSelf->__PVT__gap_pulse = 1U;
                vlSelf->__Vdly__retry = 0U;
                vlSelf->__Vdly__st = 1U;
                vlSelf->__PVT__req_seq = vlSymsp->TOP__TB__dut__u_seq.__PVT__expected_seq;
                vlSelf->__PVT__req_count = ((0U != 
                                             (vlSelf->__PVT__missing 
                                              >> 0xaU))
                                             ? 0x400U
                                             : (0x3ffU 
                                                & (IData)(vlSelf->__PVT__missing)));
            }
        }
    } else {
        vlSelf->__Vdly__st = 0U;
        vlSelf->__Vdly__timer = 0U;
        vlSelf->__Vdly__retry = 0U;
        vlSelf->__PVT__req_seq = 0ULL;
        vlSelf->__PVT__req_count = 0U;
        vlSelf->__PVT__gap_pulse = 0U;
    }
    vlSelf->__PVT__retry = vlSelf->__Vdly__retry;
    vlSelf->__PVT__timer = vlSelf->__Vdly__timer;
    vlSelf->__PVT__st = vlSelf->__Vdly__st;
}

VL_INLINE_OPT void VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__2(VTB_MOLDUDP64_RECOVERY_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__2\n"); );
    // Body
    vlSelf->__PVT__missing = (vlSymsp->TOP__TB__dut__u_seq.__PVT__highest_seq 
                              - vlSymsp->TOP__TB__dut__u_seq.__PVT__expected_seq);
}

VL_INLINE_OPT void VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__3(VTB_MOLDUDP64_RECOVERY_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__3\n"); );
    // Body
    vlSelf->__PVT__data_valid = ((~ ((IData)(vlSymsp->TOP__TB__dut.__Vcellinp__u_rec__fatal) 
                                     | (IData)(vlSymsp->TOP__TB__dut__u_seq.__PVT__gap))) 
                                 & (0U == (IData)(vlSelf->__PVT__st)));
}
