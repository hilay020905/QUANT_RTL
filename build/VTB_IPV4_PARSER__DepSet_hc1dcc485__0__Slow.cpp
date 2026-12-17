// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_IPV4_PARSER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_IPV4_PARSER___stl_sequent__TOP__TB__dut__u_ip__1(VTB_IPV4_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_IPV4_PARSER___stl_sequent__TOP__TB__dut__u_ip__1\n"); );
    // Init
    IData/*16:0*/ __PVT__fold1;
    __PVT__fold1 = 0;
    IData/*31:0*/ __PVT__dst_now;
    __PVT__dst_now = 0;
    // Body
    vlSymsp->TOP__TB__dut__ipv4.__PVT__tready = ((1U 
                                                  != (IData)(vlSelf->__PVT__st)) 
                                                 | (IData)(vlSymsp->TOP__TB__dut__udp.__PVT__tready));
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

VL_ATTR_COLD void VTB_IPV4_PARSER___stl_sequent__TOP__TB__dut__u_ip__2(VTB_IPV4_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_IPV4_PARSER___stl_sequent__TOP__TB__dut__u_ip__2\n"); );
    // Body
    vlSymsp->TOP__TB__dut__udp.__PVT__tvalid = ((IData)(vlSymsp->TOP__TB__dut__ipv4.__PVT__tvalid) 
                                                & (1U 
                                                   == (IData)(vlSelf->__PVT__st)));
}
