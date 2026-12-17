// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ASYNC_FIFO__W9_D80.h"

VL_ATTR_COLD void VTB_ASYNC_FIFO__W9_D80___ctor_var_reset(VTB_ASYNC_FIFO__W9_D80* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__W9_D80___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__wr_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_data = VL_RAND_RESET_I(9);
    vlSelf->__PVT__wr_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_data = VL_RAND_RESET_I(9);
    vlSelf->__PVT__rd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_ready = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 128; ++__Vi0) {
        vlSelf->__PVT__mem[__Vi0] = VL_RAND_RESET_I(9);
    }
    vlSelf->__PVT__wbin = VL_RAND_RESET_I(8);
    vlSelf->__PVT__wgray = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rbin = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rgray = VL_RAND_RESET_I(8);
    vlSelf->__PVT__wbin_n = VL_RAND_RESET_I(8);
    vlSelf->__PVT__wgray_n = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rbin_n = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rgray_n = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rg_s1 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rg_s2 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__wg_s1 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__wg_s2 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__empty = VL_RAND_RESET_I(1);
    vlSelf->__PVT__do_wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__do_rd = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvdim0__mem__v0 = 0;
    vlSelf->__Vdlyvval__mem__v0 = VL_RAND_RESET_I(9);
    vlSelf->__Vdlyvset__mem__v0 = 0;
}
