// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_PULSE_SYNC.h"

VL_ATTR_COLD void VTB_PULSE_SYNC___ctor_var_reset(VTB_PULSE_SYNC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_PULSE_SYNC___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__src_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__src_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__src_pulse = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dst_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dst_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dst_pulse = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tgl = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sync = VL_RAND_RESET_I(3);
}
