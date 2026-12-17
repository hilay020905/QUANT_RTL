// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ETHERNET_PARSER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__0(VTB_ETHERNET_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__0\n"); );
    // Init
    CData/*3:0*/ __Vdly__cnt;
    __Vdly__cnt = 0;
    // Body
    __Vdly__cnt = vlSelf->__PVT__cnt;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tvalid) 
             & (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tready))) {
            if ((6U > (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__PVT__dst_mac = ((0xffffffffff00ULL 
                                           & (vlSelf->__PVT__dst_mac 
                                              << 8U)) 
                                          | (QData)((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata)));
            } else if ((0xcU > (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__PVT__src_mac = ((0xffffffffff00ULL 
                                           & (vlSelf->__PVT__src_mac 
                                              << 8U)) 
                                          | (QData)((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata)));
            } else if ((0xeU > (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__PVT__ethertype = ((0xff00U 
                                             & ((IData)(vlSelf->__PVT__ethertype) 
                                                << 8U)) 
                                            | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata));
            }
            if (vlSymsp->TOP__TB__dut__sel.__PVT__tlast) {
                __Vdly__cnt = 0U;
            } else if ((1U & (~ (IData)(vlSelf->__PVT__payload)))) {
                __Vdly__cnt = (0xfU & ((IData)(1U) 
                                       + (IData)(vlSelf->__PVT__cnt)));
            }
        }
    } else {
        __Vdly__cnt = 0U;
        vlSelf->__PVT__dst_mac = 0ULL;
        vlSelf->__PVT__src_mac = 0ULL;
        vlSelf->__PVT__ethertype = 0U;
    }
    vlSelf->__PVT__cnt = __Vdly__cnt;
    vlSelf->__PVT__payload = (0xeU == (IData)(vlSelf->__PVT__cnt));
}

VL_INLINE_OPT void VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__1(VTB_ETHERNET_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__1\n"); );
    // Body
    vlSelf->__PVT__accept = ((0x800U == (IData)(vlSelf->__PVT__ethertype)) 
                             & ((vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0U] 
                                 >> 8U) | ((vlSelf->__PVT__dst_mac 
                                            == (0xffffffffffffULL 
                                                & (((QData)((IData)(
                                                                    vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x11U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x10U]))))) 
                                           | (IData)(
                                                     (vlSelf->__PVT__dst_mac 
                                                      >> 0x28U)))));
    vlSymsp->TOP__TB__dut__ipv4.__PVT__tvalid = (((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tvalid) 
                                                  & (0xeU 
                                                     == (IData)(vlSelf->__PVT__cnt))) 
                                                 & (IData)(vlSelf->__PVT__accept));
}

VL_INLINE_OPT void VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__2(VTB_ETHERNET_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__2\n"); );
    // Body
    vlSymsp->TOP__TB__dut__sel.__PVT__tready = (1U 
                                                & ((~ 
                                                    ((0xeU 
                                                      == (IData)(vlSelf->__PVT__cnt)) 
                                                     & (IData)(vlSelf->__PVT__accept))) 
                                                   | (IData)(vlSymsp->TOP__TB__dut__ipv4.__PVT__tready)));
}
