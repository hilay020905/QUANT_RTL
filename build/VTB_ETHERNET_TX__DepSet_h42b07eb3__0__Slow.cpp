// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ETHERNET_TX.h"

VL_ATTR_COLD void VTB_ETHERNET_TX___stl_sequent__TOP__TB__dut__u_etx__0(VTB_ETHERNET_TX* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_TX___stl_sequent__TOP__TB__dut__u_etx__0\n"); );
    // Body
    vlSelf->__PVT__csum = (0xffffU & (~ (vlSelf->__PVT__sum 
                                         + (0xfU & 
                                            (vlSelf->__PVT__sum 
                                             >> 0x10U)))));
}

VL_ATTR_COLD void VTB_ETHERNET_TX___ctor_var_reset(VTB_ETHERNET_TX* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_TX___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__req_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__req_ready = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(80, vlSelf->__PVT__session);
    vlSelf->__PVT__seq = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__count = VL_RAND_RESET_I(16);
    vlSelf->__PVT__local_mac = VL_RAND_RESET_Q(48);
    vlSelf->__PVT__server_mac = VL_RAND_RESET_Q(48);
    vlSelf->__PVT__local_ip = VL_RAND_RESET_I(32);
    vlSelf->__PVT__server_ip = VL_RAND_RESET_I(32);
    vlSelf->__PVT__local_port = VL_RAND_RESET_I(16);
    vlSelf->__PVT__server_port = VL_RAND_RESET_I(16);
    vlSelf->__PVT__word = VL_RAND_RESET_I(9);
    vlSelf->__PVT__word_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__word_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__st = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(496, vlSelf->__PVT__frame);
    vlSelf->__PVT__idx = VL_RAND_RESET_I(6);
    vlSelf->__PVT__sum = VL_RAND_RESET_I(20);
    vlSelf->__PVT__csum = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__idx = VL_RAND_RESET_I(6);
    VL_RAND_RESET_W(496, vlSelf->__Vdly__frame);
    vlSelf->__Vdly__st = VL_RAND_RESET_I(2);
}
