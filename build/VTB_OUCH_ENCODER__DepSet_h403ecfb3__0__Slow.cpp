// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_OUCH_ENCODER.h"

VL_ATTR_COLD void VTB_OUCH_ENCODER___ctor_var_reset(VTB_OUCH_ENCODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_OUCH_ENCODER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(132, vlSelf->__PVT__cmd);
    vlSelf->__PVT__cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__symbol = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__msg_len = VL_RAND_RESET_I(16);
    vlSelf->__PVT__field_error = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(376, vlSelf->__PVT__sr);
    vlSelf->__PVT__left = VL_RAND_RESET_I(6);
    vlSelf->__PVT__ok = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(376, vlSelf->__Vdly__sr);
    vlSelf->__Vdly__left = VL_RAND_RESET_I(6);
}
