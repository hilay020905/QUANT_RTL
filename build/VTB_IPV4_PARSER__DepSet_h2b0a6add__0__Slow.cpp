// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_IPV4_PARSER.h"

VL_ATTR_COLD void VTB_IPV4_PARSER___stl_sequent__TOP__TB__dut__u_ip__0(VTB_IPV4_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_IPV4_PARSER___stl_sequent__TOP__TB__dut__u_ip__0\n"); );
    // Body
    vlSelf->__PVT__hdr_end = ((0x13U <= (IData)(vlSelf->__PVT__cnt)) 
                              & ((IData)(vlSelf->__PVT__cnt) 
                                 == (0xffffU & (((IData)(vlSelf->__PVT__ihl) 
                                                 << 2U) 
                                                - (IData)(1U)))));
    vlSelf->__PVT__last_byte = ((IData)(vlSelf->__PVT__cnt) 
                                == (0xffffU & ((IData)(vlSelf->__PVT__total_len) 
                                               - (IData)(1U))));
}

VL_ATTR_COLD void VTB_IPV4_PARSER___ctor_var_reset(VTB_IPV4_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_IPV4_PARSER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__local_ip = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mcast_ip = VL_RAND_RESET_I(32);
    vlSelf->__PVT__total_len = VL_RAND_RESET_I(16);
    vlSelf->__PVT__ident = VL_RAND_RESET_I(16);
    vlSelf->__PVT__hdr_checksum = VL_RAND_RESET_I(16);
    vlSelf->__PVT__flags = VL_RAND_RESET_I(3);
    vlSelf->__PVT__frag_offset = VL_RAND_RESET_I(13);
    vlSelf->__PVT__ttl = VL_RAND_RESET_I(8);
    vlSelf->__PVT__protocol = VL_RAND_RESET_I(8);
    vlSelf->__PVT__src_ip = VL_RAND_RESET_I(32);
    vlSelf->__PVT__dst_ip = VL_RAND_RESET_I(32);
    vlSelf->__PVT__err_pulse = VL_RAND_RESET_I(1);
    vlSelf->__PVT__st = VL_RAND_RESET_I(2);
    vlSelf->__PVT__cnt = VL_RAND_RESET_I(16);
    vlSelf->__PVT__version = VL_RAND_RESET_I(4);
    vlSelf->__PVT__ihl = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sum = VL_RAND_RESET_I(20);
    vlSelf->__PVT__hi = VL_RAND_RESET_I(8);
    vlSelf->__PVT__hdr_end = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ok = VL_RAND_RESET_I(1);
    vlSelf->__PVT__last_byte = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__cnt = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__st = VL_RAND_RESET_I(2);
}
