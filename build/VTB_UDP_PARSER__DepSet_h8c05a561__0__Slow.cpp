// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_UDP_PARSER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_UDP_PARSER___stl_sequent__TOP__TB__dut__u_udp__0(VTB_UDP_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_UDP_PARSER___stl_sequent__TOP__TB__dut__u_udp__0\n"); );
    // Body
    vlSelf->__PVT__last_byte = ((IData)(vlSelf->__PVT__cnt) 
                                == (0xffffU & ((IData)(vlSelf->__PVT__udp_len) 
                                               - (IData)(1U))));
    vlSymsp->TOP__TB__dut__udp.__PVT__tready = ((1U 
                                                 != (IData)(vlSelf->__PVT__st)) 
                                                | (IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tready));
}
