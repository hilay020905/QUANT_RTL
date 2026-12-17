// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SOUPBINTCP_ENGINE.h"

VL_ATTR_COLD void VTB_SOUPBINTCP_ENGINE___ctor_var_reset(VTB_SOUPBINTCP_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SOUPBINTCP_ENGINE___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ms_tick = VL_RAND_RESET_I(1);
    vlSelf->__PVT__connected = VL_RAND_RESET_I(1);
    vlSelf->__PVT__username = VL_RAND_RESET_Q(48);
    VL_RAND_RESET_W(80, vlSelf->__PVT__password);
    VL_RAND_RESET_W(80, vlSelf->__PVT__req_session);
    vlSelf->__PVT__app_len = VL_RAND_RESET_I(16);
    vlSelf->__PVT__rx_type = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rx_start = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rx_offset = VL_RAND_RESET_I(16);
    vlSelf->__PVT__logged_in = VL_RAND_RESET_I(1);
    vlSelf->__PVT__session_fault = VL_RAND_RESET_I(1);
    vlSelf->__PVT__st = VL_RAND_RESET_I(2);
    vlSelf->__PVT__ts = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(392, vlSelf->__PVT__hdr);
    vlSelf->__PVT__hdr_left = VL_RAND_RESET_I(6);
    vlSelf->__PVT__then_app = VL_RAND_RESET_I(1);
    vlSelf->__PVT__login_sent = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idle_tx = VL_RAND_RESET_I(11);
    vlSelf->__PVT__idle_rx = VL_RAND_RESET_I(14);
    VL_RAND_RESET_W(80, vlSelf->__PVT__seq_bcd);
    VL_RAND_RESET_W(160, vlSelf->__PVT__seq_ascii);
    vlSelf->__PVT__unnamedblk3__DOT__carry = VL_RAND_RESET_I(1);
    vlSelf->__Vlvbound_hc456e766__0 = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(392, vlSelf->__Vdly__hdr);
    vlSelf->__Vdly__ts = VL_RAND_RESET_I(2);
}
