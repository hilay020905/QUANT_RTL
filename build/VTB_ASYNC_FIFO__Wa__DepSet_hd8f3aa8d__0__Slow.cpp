// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ASYNC_FIFO__Wa.h"

VL_ATTR_COLD void VTB_ASYNC_FIFO__Wa___stl_sequent__TOP__TB__dut__u_rxcdc__0(VTB_ASYNC_FIFO__Wa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__Wa___stl_sequent__TOP__TB__dut__u_rxcdc__0\n"); );
    // Body
    vlSelf->__PVT__rbin_n = (0x3ffU & ((IData)(vlSelf->__PVT__rbin) 
                                       + (1U & (~ (IData)(vlSelf->__PVT__empty)))));
    vlSelf->__PVT__rgray_n = (0x3ffU & ((IData)(vlSelf->__PVT__rbin_n) 
                                        ^ VL_SHIFTR_III(10,10,32, (IData)(vlSelf->__PVT__rbin_n), 1U)));
}

VL_ATTR_COLD void VTB_ASYNC_FIFO__Wa___ctor_var_reset(VTB_ASYNC_FIFO__Wa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__Wa___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__wr_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_data = VL_RAND_RESET_I(10);
    vlSelf->__PVT__wr_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_data = VL_RAND_RESET_I(10);
    vlSelf->__PVT__rd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_ready = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__mem[__Vi0] = VL_RAND_RESET_I(10);
    }
    vlSelf->__PVT__wbin = VL_RAND_RESET_I(10);
    vlSelf->__PVT__wgray = VL_RAND_RESET_I(10);
    vlSelf->__PVT__rbin = VL_RAND_RESET_I(10);
    vlSelf->__PVT__rgray = VL_RAND_RESET_I(10);
    vlSelf->__PVT__wbin_n = VL_RAND_RESET_I(10);
    vlSelf->__PVT__wgray_n = VL_RAND_RESET_I(10);
    vlSelf->__PVT__rbin_n = VL_RAND_RESET_I(10);
    vlSelf->__PVT__rgray_n = VL_RAND_RESET_I(10);
    vlSelf->__PVT__rg_s1 = VL_RAND_RESET_I(10);
    vlSelf->__PVT__rg_s2 = VL_RAND_RESET_I(10);
    vlSelf->__PVT__wg_s1 = VL_RAND_RESET_I(10);
    vlSelf->__PVT__wg_s2 = VL_RAND_RESET_I(10);
    vlSelf->__PVT__full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__empty = VL_RAND_RESET_I(1);
    vlSelf->__PVT__do_wr = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvdim0__mem__v0 = 0;
    vlSelf->__Vdlyvval__mem__v0 = VL_RAND_RESET_I(10);
    vlSelf->__Vdlyvset__mem__v0 = 0;
}
