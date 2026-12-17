// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MOLDUDP64_DEFRAMER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__1(VTB_MOLDUDP64_DEFRAMER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__Vdly__hdr_valid = 0U;
        vlSelf->__Vdly__msg_done = 0U;
        vlSelf->__PVT__malformed = 0U;
        if ((4U & (IData)(vlSelf->__PVT__st))) {
            if ((2U & (IData)(vlSelf->__PVT__st))) {
                vlSelf->__Vdly__st = 0U;
            } else if ((1U & (IData)(vlSelf->__PVT__st))) {
                if (((IData)(vlSelf->__PVT__fire) & (IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tlast))) {
                    vlSelf->__Vdly__st = 0U;
                }
            } else if (vlSelf->__PVT__fire) {
                vlSelf->__Vdly__remain = (0xffffU & 
                                          ((IData)(vlSelf->__PVT__remain) 
                                           - (IData)(1U)));
                if (vlSelf->__PVT__end_msg) {
                    vlSelf->__Vdly__left = (0xffffU 
                                            & ((IData)(vlSelf->__PVT__left) 
                                               - (IData)(1U)));
                    if (vlSelf->__PVT__skipping) {
                        vlSelf->__PVT__skip = (0xffffU 
                                               & ((IData)(vlSelf->__PVT__skip) 
                                                  - (IData)(1U)));
                    } else {
                        vlSelf->__Vdly__msg_done = 
                            (1U & (~ (IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tuser)));
                    }
                    if (vlSymsp->TOP__TB__dut__mold.__PVT__tlast) {
                        vlSelf->__Vdly__st = 0U;
                        vlSelf->__PVT__malformed = 
                            (1U != (IData)(vlSelf->__PVT__left));
                    } else {
                        vlSelf->__Vdly__st = ((1U == (IData)(vlSelf->__PVT__left))
                                               ? 5U
                                               : 2U);
                        vlSelf->__PVT__malformed = 0U;
                    }
                } else if (vlSymsp->TOP__TB__dut__mold.__PVT__tlast) {
                    vlSelf->__PVT__malformed = 1U;
                    vlSelf->__Vdly__st = 0U;
                }
            }
        } else if ((2U & (IData)(vlSelf->__PVT__st))) {
            if ((1U & (IData)(vlSelf->__PVT__st))) {
                if (vlSelf->__PVT__fire) {
                    vlSelf->__Vdly__remain = ((0xff00U 
                                               & (IData)(vlSelf->__PVT__len)) 
                                              | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
                    if (((IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tlast) 
                         | (0U == ((0xff00U & (IData)(vlSelf->__PVT__len)) 
                                   | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata))))) {
                        vlSelf->__PVT__malformed = 1U;
                        vlSelf->__Vdly__st = ((IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tlast)
                                               ? 0U
                                               : 5U);
                    } else {
                        vlSelf->__Vdly__st = 4U;
                    }
                }
            } else if (vlSelf->__PVT__fire) {
                vlSelf->__PVT__len = ((0xffU & (IData)(vlSelf->__PVT__len)) 
                                      | ((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata) 
                                         << 8U));
                if (vlSymsp->TOP__TB__dut__mold.__PVT__tlast) {
                    vlSelf->__Vdly__st = 0U;
                    vlSelf->__PVT__malformed = 1U;
                } else {
                    vlSelf->__Vdly__st = 3U;
                    vlSelf->__PVT__malformed = 0U;
                }
            }
        } else if ((1U & (IData)(vlSelf->__PVT__st))) {
            if (vlSymsp->TOP__TB__dut__u_seq.__PVT__verdict_valid) {
                vlSelf->__PVT__skip = vlSymsp->TOP__TB__dut__u_seq.__PVT__skip_count;
                vlSelf->__Vdly__left = vlSelf->__PVT__msg_count;
                if (vlSelf->__PVT__ended) {
                    vlSelf->__Vdly__st = 0U;
                    vlSelf->__PVT__malformed = ((0U 
                                                 != (IData)(vlSelf->__PVT__msg_count)) 
                                                & (0xffffU 
                                                   != (IData)(vlSelf->__PVT__msg_count)));
                } else {
                    vlSelf->__Vdly__st = ((((IData)(vlSymsp->TOP__TB__dut__u_seq.__PVT__drop_packet) 
                                            | (0U == (IData)(vlSelf->__PVT__msg_count))) 
                                           | (0xffffU 
                                              == (IData)(vlSelf->__PVT__msg_count)))
                                           ? 5U : 2U);
                }
            }
        } else if (vlSelf->__PVT__fire) {
            vlSelf->__Vdly__cnt = (0x1fU & ((IData)(1U) 
                                            + (IData)(vlSelf->__PVT__cnt)));
            if ((0xaU > (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__Vdly__session[0U] = ((vlSelf->__PVT__session[0U] 
                                                << 8U) 
                                               | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
                vlSelf->__Vdly__session[1U] = ((vlSelf->__PVT__session[0U] 
                                                >> 0x18U) 
                                               | (vlSelf->__PVT__session[1U] 
                                                  << 8U));
                vlSelf->__Vdly__session[2U] = ((vlSelf->__PVT__session[1U] 
                                                >> 0x18U) 
                                               | (0xff00U 
                                                  & (vlSelf->__PVT__session[2U] 
                                                     << 8U)));
            } else if ((0x12U > (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__Vdly__seq = ((vlSelf->__PVT__seq 
                                        << 8U) | (QData)((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata)));
            } else {
                vlSelf->__Vdly__msg_count = ((0xff00U 
                                              & ((IData)(vlSelf->__PVT__msg_count) 
                                                 << 8U)) 
                                             | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
            }
            if ((0x13U == (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__Vdly__hdr_valid = 1U;
                vlSelf->__PVT__ended = vlSymsp->TOP__TB__dut__mold.__PVT__tlast;
                vlSelf->__Vdly__st = 1U;
                vlSelf->__Vdly__cnt = 0U;
            } else if (vlSymsp->TOP__TB__dut__mold.__PVT__tlast) {
                vlSelf->__PVT__malformed = 1U;
                vlSelf->__Vdly__cnt = 0U;
            }
        }
    } else {
        vlSelf->__Vdly__remain = 0U;
        vlSelf->__PVT__skip = 0U;
        vlSelf->__Vdly__left = 0U;
        vlSelf->__Vdly__st = 0U;
        vlSelf->__Vdly__cnt = 0U;
        vlSelf->__PVT__len = 0U;
        vlSelf->__Vdly__hdr_valid = 0U;
        vlSelf->__Vdly__session[0U] = 0U;
        vlSelf->__Vdly__session[1U] = 0U;
        vlSelf->__Vdly__session[2U] = 0U;
        vlSelf->__Vdly__seq = 0ULL;
        vlSelf->__PVT__ended = 0U;
        vlSelf->__Vdly__msg_count = 0U;
        vlSelf->__Vdly__msg_done = 0U;
        vlSelf->__PVT__malformed = 0U;
    }
    vlSelf->__PVT__left = vlSelf->__Vdly__left;
    vlSelf->__PVT__cnt = vlSelf->__Vdly__cnt;
    vlSelf->__PVT__st = vlSelf->__Vdly__st;
    vlSelf->__PVT__skipping = (0U != (IData)(vlSelf->__PVT__skip));
}

VL_INLINE_OPT void VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__3(VTB_MOLDUDP64_DEFRAMER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__3\n"); );
    // Body
    vlSelf->__PVT__remain = vlSelf->__Vdly__remain;
    vlSymsp->TOP__TB__dut__mold.__PVT__tready = ((1U 
                                                  != (IData)(vlSelf->__PVT__st)) 
                                                 & ((~ 
                                                     ((4U 
                                                       == (IData)(vlSelf->__PVT__st)) 
                                                      & (0U 
                                                         == (IData)(vlSelf->__PVT__skip)))) 
                                                    | (~ (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_valid))));
    vlSelf->__PVT__end_msg = (1U == (IData)(vlSelf->__PVT__remain));
}

VL_INLINE_OPT void VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__4(VTB_MOLDUDP64_DEFRAMER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__4\n"); );
    // Body
    vlSelf->__PVT__fire = ((IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tvalid) 
                           & (IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tready));
}
