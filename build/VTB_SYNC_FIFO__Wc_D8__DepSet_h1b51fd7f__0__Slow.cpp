// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SYNC_FIFO__Wc_D8.h"

VL_ATTR_COLD void VTB_SYNC_FIFO__Wc_D8___ctor_var_reset(VTB_SYNC_FIFO__Wc_D8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wc_D8___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_data = VL_RAND_RESET_I(12);
    vlSelf->__PVT__wr_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_data = VL_RAND_RESET_I(12);
    vlSelf->__PVT__rd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__level = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__PVT__mem[__Vi0] = VL_RAND_RESET_I(12);
    }
    vlSelf->__PVT__wp = VL_RAND_RESET_I(4);
    vlSelf->__PVT__rp = VL_RAND_RESET_I(4);
    vlSelf->__PVT__wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvdim0__mem__v0 = 0;
    vlSelf->__Vdlyvval__mem__v0 = VL_RAND_RESET_I(12);
    vlSelf->__Vdlyvset__mem__v0 = 0;
    vlSelf->__Vdly__wp = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__rp = VL_RAND_RESET_I(4);
}
