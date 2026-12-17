// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MOLDUDP64_DEFRAMER.h"

VL_ATTR_COLD void VTB_MOLDUDP64_DEFRAMER___ctor_var_reset(VTB_MOLDUDP64_DEFRAMER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_DEFRAMER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__hdr_valid = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(80, vlSelf->__PVT__session);
    vlSelf->__PVT__seq = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__msg_count = VL_RAND_RESET_I(16);
    vlSelf->__PVT__verdict_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__skip_count = VL_RAND_RESET_I(16);
    vlSelf->__PVT__drop_packet = VL_RAND_RESET_I(1);
    vlSelf->__PVT__msg_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__malformed = VL_RAND_RESET_I(1);
    vlSelf->__PVT__st = VL_RAND_RESET_I(3);
    vlSelf->__PVT__cnt = VL_RAND_RESET_I(5);
    vlSelf->__PVT__len = VL_RAND_RESET_I(16);
    vlSelf->__PVT__remain = VL_RAND_RESET_I(16);
    vlSelf->__PVT__skip = VL_RAND_RESET_I(16);
    vlSelf->__PVT__left = VL_RAND_RESET_I(16);
    vlSelf->__PVT__fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__skipping = VL_RAND_RESET_I(1);
    vlSelf->__PVT__end_msg = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ended = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__hdr_valid = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__msg_done = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__st = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__remain = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__left = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__cnt = VL_RAND_RESET_I(5);
    VL_RAND_RESET_W(80, vlSelf->__Vdly__session);
    vlSelf->__Vdly__seq = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__msg_count = VL_RAND_RESET_I(16);
}
