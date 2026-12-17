// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MOLDUDP64_SEQUENCE_MANAGER.h"

VL_ATTR_COLD void VTB_MOLDUDP64_SEQUENCE_MANAGER___stl_sequent__TOP__TB__dut__u_seq__0(VTB_MOLDUDP64_SEQUENCE_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_SEQUENCE_MANAGER___stl_sequent__TOP__TB__dut__u_seq__0\n"); );
    // Body
    vlSelf->__PVT__gap = ((IData)(vlSelf->__PVT__ahead) 
                          & (vlSelf->__PVT__highest_seq 
                             > vlSelf->__PVT__expected_seq));
}

VL_ATTR_COLD void VTB_MOLDUDP64_SEQUENCE_MANAGER___ctor_var_reset(VTB_MOLDUDP64_SEQUENCE_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_SEQUENCE_MANAGER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__restart = VL_RAND_RESET_I(1);
    vlSelf->__PVT__hdr_valid = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(80, vlSelf->__PVT__pkt_session);
    vlSelf->__PVT__pkt_seq = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__pkt_count = VL_RAND_RESET_I(16);
    vlSelf->__PVT__msg_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__verdict_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__skip_count = VL_RAND_RESET_I(16);
    vlSelf->__PVT__drop_packet = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(80, vlSelf->__PVT__session);
    vlSelf->__PVT__expected_seq = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__highest_seq = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__gap = VL_RAND_RESET_I(1);
    vlSelf->__PVT__duplicate_pulse = VL_RAND_RESET_I(1);
    vlSelf->__PVT__session_error = VL_RAND_RESET_I(1);
    vlSelf->__PVT__end_of_session = VL_RAND_RESET_I(1);
    vlSelf->__PVT__locked = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ahead = VL_RAND_RESET_I(1);
    vlSelf->__PVT__pkt_end = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__behind = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__locked = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__expected_seq = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__highest_seq = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__behind = VL_RAND_RESET_Q(64);
}
