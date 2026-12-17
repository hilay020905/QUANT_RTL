// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_INTERRUPT_CONTROLLER.h"

VL_ATTR_COLD void VTB_INTERRUPT_CONTROLLER___ctor_var_reset(VTB_INTERRUPT_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_INTERRUPT_CONTROLLER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__src = VL_RAND_RESET_I(6);
    vlSelf->__PVT__mask_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clr_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wdata = VL_RAND_RESET_I(6);
    vlSelf->__PVT__status = VL_RAND_RESET_I(6);
    vlSelf->__PVT__irq = VL_RAND_RESET_I(1);
    vlSelf->__PVT__prev = VL_RAND_RESET_I(6);
    vlSelf->__PVT__mask = VL_RAND_RESET_I(6);
}
