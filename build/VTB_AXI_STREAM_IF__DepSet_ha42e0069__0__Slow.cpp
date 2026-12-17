// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_AXI_STREAM_IF.h"

VL_ATTR_COLD void VTB_AXI_STREAM_IF___ctor_var_reset(VTB_AXI_STREAM_IF* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_AXI_STREAM_IF___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tdata = VL_RAND_RESET_I(8);
    vlSelf->__PVT__tvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tuser = VL_RAND_RESET_I(1);
}
