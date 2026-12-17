// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ITCH_PARSER.h"

VL_ATTR_COLD void VTB_ITCH_PARSER___ctor_var_reset(VTB_ITCH_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_PARSER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(400, vlSelf->__PVT__msg_buf);
    vlSelf->__PVT__msg_type = VL_RAND_RESET_I(8);
    vlSelf->__PVT__msg_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__msg_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__malformed = VL_RAND_RESET_I(1);
    vlSelf->__PVT__unsupported = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cnt = VL_RAND_RESET_I(6);
    VL_RAND_RESET_W(400, vlSelf->__PVT__shreg);
    VL_RAND_RESET_W(400, vlSelf->__PVT__next);
    vlSelf->__PVT__type_r = VL_RAND_RESET_I(8);
    vlSelf->__PVT__type_now = VL_RAND_RESET_I(8);
    vlSelf->__PVT__over = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__len_ok = VL_RAND_RESET_I(1);
    vlSelf->__Vlvbound_hc4d01e19__0 = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_itch_len__0__Vfuncout = VL_RAND_RESET_I(6);
    vlSelf->__Vfunc_itch_len__0__t = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__cnt = VL_RAND_RESET_I(6);
}
