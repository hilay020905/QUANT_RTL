// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_UDP_PARSER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__1(VTB_UDP_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__err_pulse = 0U;
        if (((IData)(vlSymsp->TOP__TB__dut__udp.__PVT__tvalid) 
             & (IData)(vlSymsp->TOP__TB__dut__udp.__PVT__tready))) {
            vlSelf->__Vdly__cnt = (0xffffU & ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__cnt)));
            if ((0U == (IData)(vlSelf->__PVT__st))) {
                if ((4U & (IData)(vlSelf->__PVT__cnt))) {
                    if ((2U & (IData)(vlSelf->__PVT__cnt))) {
                        vlSelf->__PVT__udp_checksum 
                            = ((0xff00U & ((IData)(vlSelf->__PVT__udp_checksum) 
                                           << 8U)) 
                               | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
                    } else {
                        vlSelf->__Vdly__udp_len = (
                                                   (0xff00U 
                                                    & ((IData)(vlSelf->__PVT__udp_len) 
                                                       << 8U)) 
                                                   | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
                    }
                } else if ((2U & (IData)(vlSelf->__PVT__cnt))) {
                    vlSelf->__Vdly__dst_port = ((0xff00U 
                                                 & ((IData)(vlSelf->__PVT__dst_port) 
                                                    << 8U)) 
                                                | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
                } else {
                    vlSelf->__PVT__src_port = ((0xff00U 
                                                & ((IData)(vlSelf->__PVT__src_port) 
                                                   << 8U)) 
                                               | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
                }
                if ((7U == (IData)(vlSelf->__PVT__cnt))) {
                    if ((((IData)(vlSelf->__PVT__dst_port) 
                          == (0xffffU & vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xeU])) 
                         & (8U < (IData)(vlSelf->__PVT__udp_len)))) {
                        vlSelf->__Vdly__st = 1U;
                    } else {
                        vlSelf->__Vdly__st = 2U;
                        vlSelf->__PVT__err_pulse = 
                            ((IData)(vlSelf->__PVT__dst_port) 
                             == (0xffffU & vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xeU]));
                    }
                }
            } else if (((1U == (IData)(vlSelf->__PVT__st)) 
                        & (IData)(vlSelf->__PVT__last_byte))) {
                vlSelf->__Vdly__st = 2U;
            }
            if (vlSymsp->TOP__TB__dut__udp.__PVT__tlast) {
                vlSelf->__Vdly__st = 0U;
                vlSelf->__Vdly__cnt = 0U;
            }
        }
    } else {
        vlSelf->__Vdly__st = 0U;
        vlSelf->__Vdly__cnt = 0U;
        vlSelf->__PVT__src_port = 0U;
        vlSelf->__Vdly__dst_port = 0U;
        vlSelf->__Vdly__udp_len = 0U;
        vlSelf->__PVT__udp_checksum = 0U;
        vlSelf->__PVT__err_pulse = 0U;
    }
    vlSelf->__PVT__dst_port = vlSelf->__Vdly__dst_port;
    vlSelf->__PVT__cnt = vlSelf->__Vdly__cnt;
    vlSelf->__PVT__udp_len = vlSelf->__Vdly__udp_len;
    vlSelf->__PVT__st = vlSelf->__Vdly__st;
    vlSelf->__PVT__last_byte = ((IData)(vlSelf->__PVT__cnt) 
                                == (0xffffU & ((IData)(vlSelf->__PVT__udp_len) 
                                               - (IData)(1U))));
}

VL_INLINE_OPT void VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__2(VTB_UDP_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__2\n"); );
    // Body
    vlSymsp->TOP__TB__dut__udp.__PVT__tready = ((1U 
                                                 != (IData)(vlSelf->__PVT__st)) 
                                                | (IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tready));
}

VL_INLINE_OPT void VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__3(VTB_UDP_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__3\n"); );
    // Body
    vlSymsp->TOP__TB__dut__mold.__PVT__tvalid = ((IData)(vlSymsp->TOP__TB__dut__udp.__PVT__tvalid) 
                                                 & (1U 
                                                    == (IData)(vlSelf->__PVT__st)));
}

VL_INLINE_OPT void VTB_UDP_PARSER___nba_comb__TOP__TB__dut__u_udp__0(VTB_UDP_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_UDP_PARSER___nba_comb__TOP__TB__dut__u_udp__0\n"); );
    // Body
    vlSymsp->TOP__TB__dut__mold.__PVT__tlast = ((IData)(vlSelf->__PVT__last_byte) 
                                                | (IData)(vlSymsp->TOP__TB__dut__udp.__PVT__tlast));
    vlSymsp->TOP__TB__dut__mold.__PVT__tuser = (((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tlast) 
                                                 & (~ (IData)(vlSymsp->TOP__TB__dut__u_ip.__PVT__last_byte))) 
                                                | ((IData)(vlSymsp->TOP__TB__dut__udp.__PVT__tlast) 
                                                   & (~ (IData)(vlSelf->__PVT__last_byte))));
}
