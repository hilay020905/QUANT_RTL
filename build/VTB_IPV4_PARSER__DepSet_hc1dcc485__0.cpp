// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_IPV4_PARSER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_IPV4_PARSER___nba_sequent__TOP__TB__dut__u_ip__1(VTB_IPV4_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_IPV4_PARSER___nba_sequent__TOP__TB__dut__u_ip__1\n"); );
    // Init
    SData/*15:0*/ __PVT__ident;
    __PVT__ident = 0;
    SData/*15:0*/ __PVT__hdr_checksum;
    __PVT__hdr_checksum = 0;
    CData/*7:0*/ __PVT__ttl;
    __PVT__ttl = 0;
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__err_pulse = 0U;
        if (((IData)(vlSymsp->TOP__TB__dut__ipv4.__PVT__tvalid) 
             & (IData)(vlSymsp->TOP__TB__dut__ipv4.__PVT__tready))) {
            vlSelf->__Vdly__cnt = (0xffffU & ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__cnt)));
            if ((0U == (IData)(vlSelf->__PVT__st))) {
                if ((1U & (IData)(vlSelf->__PVT__cnt))) {
                    vlSelf->__PVT__sum = (0xfffffU 
                                          & (vlSelf->__PVT__sum 
                                             + (((IData)(vlSelf->__PVT__hi) 
                                                 << 8U) 
                                                | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata))));
                } else {
                    vlSelf->__PVT__hi = vlSymsp->TOP__TB__dut__sel.__PVT__tdata;
                }
                if ((1U & (~ ((IData)(vlSelf->__PVT__cnt) 
                              >> 0xfU)))) {
                    if ((1U & (~ ((IData)(vlSelf->__PVT__cnt) 
                                  >> 0xeU)))) {
                        if ((1U & (~ ((IData)(vlSelf->__PVT__cnt) 
                                      >> 0xdU)))) {
                            if ((1U & (~ ((IData)(vlSelf->__PVT__cnt) 
                                          >> 0xcU)))) {
                                if ((1U & (~ ((IData)(vlSelf->__PVT__cnt) 
                                              >> 0xbU)))) {
                                    if ((1U & (~ ((IData)(vlSelf->__PVT__cnt) 
                                                  >> 0xaU)))) {
                                        if ((1U & (~ 
                                                   ((IData)(vlSelf->__PVT__cnt) 
                                                    >> 9U)))) {
                                            if ((1U 
                                                 & (~ 
                                                    ((IData)(vlSelf->__PVT__cnt) 
                                                     >> 8U)))) {
                                                if (
                                                    (1U 
                                                     & (~ 
                                                        ((IData)(vlSelf->__PVT__cnt) 
                                                         >> 7U)))) {
                                                    if (
                                                        (1U 
                                                         & (~ 
                                                            ((IData)(vlSelf->__PVT__cnt) 
                                                             >> 6U)))) {
                                                        if (
                                                            (1U 
                                                             & (~ 
                                                                ((IData)(vlSelf->__PVT__cnt) 
                                                                 >> 5U)))) {
                                                            if (
                                                                (0x10U 
                                                                 & (IData)(vlSelf->__PVT__cnt))) {
                                                                if (
                                                                    (1U 
                                                                     & (~ 
                                                                        ((IData)(vlSelf->__PVT__cnt) 
                                                                         >> 3U)))) {
                                                                    if (
                                                                        (1U 
                                                                         & (~ 
                                                                            ((IData)(vlSelf->__PVT__cnt) 
                                                                             >> 2U)))) {
                                                                        vlSelf->__PVT__dst_ip 
                                                                            = 
                                                                            ((vlSelf->__PVT__dst_ip 
                                                                              << 8U) 
                                                                             | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
                                                                    }
                                                                }
                                                            } else if (
                                                                       (8U 
                                                                        & (IData)(vlSelf->__PVT__cnt))) {
                                                                if (
                                                                    (4U 
                                                                     & (IData)(vlSelf->__PVT__cnt))) {
                                                                    vlSelf->__PVT__src_ip 
                                                                        = 
                                                                        ((vlSelf->__PVT__src_ip 
                                                                          << 8U) 
                                                                         | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
                                                                } else if (
                                                                           (2U 
                                                                            & (IData)(vlSelf->__PVT__cnt))) {
                                                                    __PVT__hdr_checksum 
                                                                        = 
                                                                        ((1U 
                                                                          & (IData)(vlSelf->__PVT__cnt))
                                                                          ? 
                                                                         ((0xff00U 
                                                                           & (IData)(__PVT__hdr_checksum)) 
                                                                          | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata))
                                                                          : 
                                                                         ((0xffU 
                                                                           & (IData)(__PVT__hdr_checksum)) 
                                                                          | ((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata) 
                                                                             << 8U)));
                                                                } else if (
                                                                           (1U 
                                                                            & (IData)(vlSelf->__PVT__cnt))) {
                                                                    vlSelf->__PVT__protocol 
                                                                        = vlSymsp->TOP__TB__dut__sel.__PVT__tdata;
                                                                } else {
                                                                    __PVT__ttl 
                                                                        = vlSymsp->TOP__TB__dut__sel.__PVT__tdata;
                                                                }
                                                            } else if (
                                                                       (4U 
                                                                        & (IData)(vlSelf->__PVT__cnt))) {
                                                                if (
                                                                    (2U 
                                                                     & (IData)(vlSelf->__PVT__cnt))) {
                                                                    if (
                                                                        (1U 
                                                                         & (IData)(vlSelf->__PVT__cnt))) {
                                                                        vlSelf->__PVT__frag_offset 
                                                                            = 
                                                                            ((0x1f00U 
                                                                              & (IData)(vlSelf->__PVT__frag_offset)) 
                                                                             | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
                                                                    } else {
                                                                        vlSelf->__PVT__flags 
                                                                            = 
                                                                            (7U 
                                                                             & ((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata) 
                                                                                >> 5U));
                                                                        vlSelf->__PVT__frag_offset 
                                                                            = 
                                                                            ((0xffU 
                                                                              & (IData)(vlSelf->__PVT__frag_offset)) 
                                                                             | (0x1f00U 
                                                                                & ((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata) 
                                                                                << 8U)));
                                                                    }
                                                                } else {
                                                                    __PVT__ident 
                                                                        = 
                                                                        ((1U 
                                                                          & (IData)(vlSelf->__PVT__cnt))
                                                                          ? 
                                                                         ((0xff00U 
                                                                           & (IData)(__PVT__ident)) 
                                                                          | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata))
                                                                          : 
                                                                         ((0xffU 
                                                                           & (IData)(__PVT__ident)) 
                                                                          | ((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata) 
                                                                             << 8U)));
                                                                }
                                                            } else if (
                                                                       (2U 
                                                                        & (IData)(vlSelf->__PVT__cnt))) {
                                                                vlSelf->__PVT__total_len 
                                                                    = 
                                                                    ((1U 
                                                                      & (IData)(vlSelf->__PVT__cnt))
                                                                      ? 
                                                                     ((0xff00U 
                                                                       & (IData)(vlSelf->__PVT__total_len)) 
                                                                      | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata))
                                                                      : 
                                                                     ((0xffU 
                                                                       & (IData)(vlSelf->__PVT__total_len)) 
                                                                      | ((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata) 
                                                                         << 8U)));
                                                            } else if (
                                                                       (1U 
                                                                        & (~ (IData)(vlSelf->__PVT__cnt)))) {
                                                                vlSelf->__PVT__version 
                                                                    = 
                                                                    (0xfU 
                                                                     & ((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata) 
                                                                        >> 4U));
                                                                vlSelf->__PVT__ihl 
                                                                    = 
                                                                    (0xfU 
                                                                     & (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (vlSelf->__PVT__hdr_end) {
                    vlSelf->__Vdly__st = ((IData)(vlSelf->__PVT__ok)
                                           ? 1U : 2U);
                    vlSelf->__PVT__err_pulse = (1U 
                                                & (~ (IData)(vlSelf->__PVT__ok)));
                }
            } else if (((1U == (IData)(vlSelf->__PVT__st)) 
                        & (IData)(vlSelf->__PVT__last_byte))) {
                vlSelf->__Vdly__st = 2U;
            }
            if (vlSymsp->TOP__TB__dut__sel.__PVT__tlast) {
                vlSelf->__Vdly__st = 0U;
                vlSelf->__Vdly__cnt = 0U;
                vlSelf->__PVT__sum = 0U;
            }
        }
    } else {
        vlSelf->__Vdly__st = 0U;
        vlSelf->__Vdly__cnt = 0U;
        vlSelf->__PVT__sum = 0U;
        vlSelf->__PVT__hi = 0U;
        vlSelf->__PVT__version = 0U;
        vlSelf->__PVT__ihl = 0U;
        vlSelf->__PVT__total_len = 0U;
        __PVT__ident = 0U;
        vlSelf->__PVT__flags = 0U;
        vlSelf->__PVT__frag_offset = 0U;
        __PVT__ttl = 0U;
        vlSelf->__PVT__protocol = 0U;
        __PVT__hdr_checksum = 0U;
        vlSelf->__PVT__src_ip = 0U;
        vlSelf->__PVT__dst_ip = 0U;
        vlSelf->__PVT__err_pulse = 0U;
    }
    vlSelf->__PVT__cnt = vlSelf->__Vdly__cnt;
    vlSelf->__PVT__st = vlSelf->__Vdly__st;
    vlSelf->__PVT__hdr_end = ((0x13U <= (IData)(vlSelf->__PVT__cnt)) 
                              & ((IData)(vlSelf->__PVT__cnt) 
                                 == (0xffffU & (((IData)(vlSelf->__PVT__ihl) 
                                                 << 2U) 
                                                - (IData)(1U)))));
    vlSelf->__PVT__last_byte = ((IData)(vlSelf->__PVT__cnt) 
                                == (0xffffU & ((IData)(vlSelf->__PVT__total_len) 
                                               - (IData)(1U))));
}

VL_INLINE_OPT void VTB_IPV4_PARSER___nba_sequent__TOP__TB__dut__u_ip__2(VTB_IPV4_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_IPV4_PARSER___nba_sequent__TOP__TB__dut__u_ip__2\n"); );
    // Body
    vlSymsp->TOP__TB__dut__udp.__PVT__tvalid = ((IData)(vlSymsp->TOP__TB__dut__ipv4.__PVT__tvalid) 
                                                & (1U 
                                                   == (IData)(vlSelf->__PVT__st)));
    vlSymsp->TOP__TB__dut__ipv4.__PVT__tready = ((1U 
                                                  != (IData)(vlSelf->__PVT__st)) 
                                                 | (IData)(vlSymsp->TOP__TB__dut__udp.__PVT__tready));
}

VL_INLINE_OPT void VTB_IPV4_PARSER___nba_comb__TOP__TB__dut__u_ip__0(VTB_IPV4_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_IPV4_PARSER___nba_comb__TOP__TB__dut__u_ip__0\n"); );
    // Init
    IData/*16:0*/ __PVT__fold1;
    __PVT__fold1 = 0;
    IData/*31:0*/ __PVT__dst_now;
    __PVT__dst_now = 0;
    // Body
    vlSymsp->TOP__TB__dut__udp.__PVT__tlast = ((IData)(vlSelf->__PVT__last_byte) 
                                               | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tlast));
    __PVT__dst_now = ((0x13U == (IData)(vlSelf->__PVT__cnt))
                       ? ((vlSelf->__PVT__dst_ip << 8U) 
                          | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata))
                       : vlSelf->__PVT__dst_ip);
    __PVT__fold1 = (0x1ffffU & (((0xffffU & vlSelf->__PVT__sum) 
                                 + (0xfU & (vlSelf->__PVT__sum 
                                            >> 0x10U))) 
                                + (((IData)(vlSelf->__PVT__hi) 
                                    << 8U) | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata))));
    vlSelf->__PVT__ok = ((4U == (IData)(vlSelf->__PVT__version)) 
                         & ((5U <= (IData)(vlSelf->__PVT__ihl)) 
                            & ((0xffffU == (0xffffU 
                                            & (__PVT__fold1 
                                               + (1U 
                                                  & (__PVT__fold1 
                                                     >> 0x10U))))) 
                               & ((~ (IData)(vlSelf->__PVT__flags)) 
                                  & ((0U == (IData)(vlSelf->__PVT__frag_offset)) 
                                     & ((0x11U == (IData)(vlSelf->__PVT__protocol)) 
                                        & (((IData)(vlSelf->__PVT__total_len) 
                                            > ((IData)(vlSelf->__PVT__ihl) 
                                               << 2U)) 
                                           & ((__PVT__dst_now 
                                               == vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xcU]) 
                                              | (__PVT__dst_now 
                                                 == 
                                                 vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xdU])))))))));
}
