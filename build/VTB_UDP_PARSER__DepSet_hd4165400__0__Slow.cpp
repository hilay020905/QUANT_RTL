// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_UDP_PARSER.h"

VL_ATTR_COLD void VTB_UDP_PARSER___ctor_var_reset(VTB_UDP_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_UDP_PARSER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__local_port = VL_RAND_RESET_I(16);
    vlSelf->__PVT__src_port = VL_RAND_RESET_I(16);
    vlSelf->__PVT__dst_port = VL_RAND_RESET_I(16);
    vlSelf->__PVT__udp_len = VL_RAND_RESET_I(16);
    vlSelf->__PVT__udp_checksum = VL_RAND_RESET_I(16);
    vlSelf->__PVT__err_pulse = VL_RAND_RESET_I(1);
    vlSelf->__PVT__st = VL_RAND_RESET_I(2);
    vlSelf->__PVT__cnt = VL_RAND_RESET_I(16);
    vlSelf->__PVT__last_byte = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__cnt = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__udp_len = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__dst_port = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__st = VL_RAND_RESET_I(2);
}
