// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_CLOCK_ENABLE__D7d0.h"

VL_ATTR_COLD void VTB_CLOCK_ENABLE__D7d0___ctor_var_reset(VTB_CLOCK_ENABLE__D7d0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_CLOCK_ENABLE__D7d0___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ce = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cnt = VL_RAND_RESET_I(11);
}
