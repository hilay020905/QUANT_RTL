// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_FIFO_CONTROLLER.h"

VL_ATTR_COLD void VTB_FIFO_CONTROLLER___stl_sequent__TOP__TB__dut__u_frames__0(VTB_FIFO_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_FIFO_CONTROLLER___stl_sequent__TOP__TB__dut__u_frames__0\n"); );
    // Body
    vlSelf->__PVT__full = (((1U & ((IData)(vlSelf->__PVT__wp) 
                                   >> 0xdU)) != (1U 
                                                 & ((IData)(vlSelf->__PVT__rp) 
                                                    >> 0xdU))) 
                           & ((0x1fffU & (IData)(vlSelf->__PVT__wp)) 
                              == (0x1fffU & (IData)(vlSelf->__PVT__rp))));
}

VL_ATTR_COLD void VTB_FIFO_CONTROLLER___ctor_var_reset(VTB_FIFO_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_FIFO_CONTROLLER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__drop_pulse = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8192; ++__Vi0) {
        vlSelf->__PVT__mem[__Vi0] = VL_RAND_RESET_I(9);
    }
    vlSelf->__PVT__wp = VL_RAND_RESET_I(14);
    vlSelf->__PVT__commit = VL_RAND_RESET_I(14);
    vlSelf->__PVT__rp = VL_RAND_RESET_I(14);
    vlSelf->__PVT__full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bad = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__vld = VL_RAND_RESET_I(1);
    vlSelf->__PVT__q = VL_RAND_RESET_I(9);
    vlSelf->__Vdlyvdim0__mem__v0 = 0;
    vlSelf->__Vdlyvval__mem__v0 = VL_RAND_RESET_I(9);
    vlSelf->__Vdlyvset__mem__v0 = 0;
    vlSelf->__Vdly__wp = VL_RAND_RESET_I(14);
    vlSelf->__Vdly__rp = VL_RAND_RESET_I(14);
}
