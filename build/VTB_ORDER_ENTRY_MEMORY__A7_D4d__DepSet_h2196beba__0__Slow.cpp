// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_ENTRY_MEMORY__A7_D4d.h"

VL_ATTR_COLD void VTB_ORDER_ENTRY_MEMORY__A7_D4d___ctor_var_reset(VTB_ORDER_ENTRY_MEMORY__A7_D4d* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_ENTRY_MEMORY__A7_D4d___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addr = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(77, vlSelf->__PVT__wdata);
    VL_RAND_RESET_W(77, vlSelf->__PVT__rdata);
    for (int __Vi0 = 0; __Vi0 < 128; ++__Vi0) {
        VL_RAND_RESET_W(77, vlSelf->__PVT__mem[__Vi0]);
    }
    vlSelf->__Vdlyvdim0__mem__v0 = 0;
    VL_RAND_RESET_W(77, vlSelf->__Vdlyvval__mem__v0);
    vlSelf->__Vdlyvset__mem__v0 = 0;
}
