// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_AXI_LITE_SLAVE.h"

VL_ATTR_COLD void VTB_AXI_LITE_SLAVE___ctor_var_reset(VTB_AXI_LITE_SLAVE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_AXI_LITE_SLAVE___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_addr = VL_RAND_RESET_I(8);
    vlSelf->__PVT__wr_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wr_strb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__rd_addr = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rd_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__aw_full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__w_full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ar_full = VL_RAND_RESET_I(1);
}
