// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ETHERNET_PARSER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_ETHERNET_PARSER___stl_sequent__TOP__TB__dut__u_eth__0(VTB_ETHERNET_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_PARSER___stl_sequent__TOP__TB__dut__u_eth__0\n"); );
    // Body
    vlSelf->__PVT__payload = (0xeU == (IData)(vlSelf->__PVT__cnt));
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
}

VL_ATTR_COLD void VTB_ETHERNET_PARSER___stl_sequent__TOP__TB__dut__u_eth__1(VTB_ETHERNET_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_PARSER___stl_sequent__TOP__TB__dut__u_eth__1\n"); );
    // Body
    vlSymsp->TOP__TB__dut__ipv4.__PVT__tvalid = (((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tvalid) 
                                                  & (0xeU 
                                                     == (IData)(vlSelf->__PVT__cnt))) 
                                                 & (IData)(vlSelf->__PVT__accept));
    vlSymsp->TOP__TB__dut__sel.__PVT__tready = (1U 
                                                & ((~ 
                                                    ((0xeU 
                                                      == (IData)(vlSelf->__PVT__cnt)) 
                                                     & (IData)(vlSelf->__PVT__accept))) 
                                                   | (IData)(vlSymsp->TOP__TB__dut__ipv4.__PVT__tready)));
}
