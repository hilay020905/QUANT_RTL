// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_INVENTORY_TRACKER.h"

VL_ATTR_COLD void VTB_INVENTORY_TRACKER___ctor_var_reset(VTB_INVENTORY_TRACKER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_INVENTORY_TRACKER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fill_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fill_side = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fill_qty = VL_RAND_RESET_I(32);
    vlSelf->__PVT__inventory = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__bought = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__sold = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__fill_count = VL_RAND_RESET_I(32);
}
