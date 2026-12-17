// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ETHERNET_PARSER.h"

VL_ATTR_COLD void VTB_ETHERNET_PARSER___ctor_var_reset(VTB_ETHERNET_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_PARSER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__local_mac = VL_RAND_RESET_Q(48);
    vlSelf->__PVT__promiscuous = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dst_mac = VL_RAND_RESET_Q(48);
    vlSelf->__PVT__src_mac = VL_RAND_RESET_Q(48);
    vlSelf->__PVT__ethertype = VL_RAND_RESET_I(16);
    vlSelf->__PVT__cnt = VL_RAND_RESET_I(4);
    vlSelf->__PVT__payload = VL_RAND_RESET_I(1);
    vlSelf->__PVT__accept = VL_RAND_RESET_I(1);
}
