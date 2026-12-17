// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_STRATEGY_IF.h"

VL_ATTR_COLD void VTB_STRATEGY_IF___ctor_var_reset(VTB_STRATEGY_IF* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_STRATEGY_IF___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__req_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__req_ready = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(130, vlSelf->__PVT__quote);
    vlSelf->__PVT__quote_valid = VL_RAND_RESET_I(1);
}
