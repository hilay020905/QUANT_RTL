// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MOLDUDP64_RECOVERY_CONTROLLER.h"

VL_ATTR_COLD void VTB_MOLDUDP64_RECOVERY_CONTROLLER___ctor_var_reset(VTB_MOLDUDP64_RECOVERY_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_RECOVERY_CONTROLLER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ms_tick = VL_RAND_RESET_I(1);
    vlSelf->__PVT__gap = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fatal = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rearm = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__expected_seq = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__highest_seq = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__req_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__req_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__req_seq = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__req_count = VL_RAND_RESET_I(16);
    vlSelf->__PVT__data_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__trading_inhibit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__gap_pulse = VL_RAND_RESET_I(1);
    vlSelf->__PVT__failed = VL_RAND_RESET_I(1);
    vlSelf->__PVT__st = VL_RAND_RESET_I(3);
    vlSelf->__PVT__timer = VL_RAND_RESET_I(8);
    vlSelf->__PVT__retry = VL_RAND_RESET_I(8);
    vlSelf->__PVT__missing = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__st = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__retry = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__timer = VL_RAND_RESET_I(8);
}
