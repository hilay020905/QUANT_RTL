// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_DMA_BUFFER_MANAGER.h"

VL_ATTR_COLD void VTB_DMA_BUFFER_MANAGER___stl_sequent__TOP__TB__dut__u_bufs__0(VTB_DMA_BUFFER_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DMA_BUFFER_MANAGER___stl_sequent__TOP__TB__dut__u_bufs__0\n"); );
    // Body
    vlSelf->__PVT__full = (((1U & ((IData)(vlSelf->__PVT__wp) 
                                   >> 4U)) != (1U & 
                                               ((IData)(vlSelf->__PVT__rp) 
                                                >> 4U))) 
                           & ((0xfU & (IData)(vlSelf->__PVT__wp)) 
                              == (0xfU & (IData)(vlSelf->__PVT__rp))));
    vlSelf->__PVT__empty = ((IData)(vlSelf->__PVT__rp) 
                            == (IData)(vlSelf->__PVT__wp));
}

VL_ATTR_COLD void VTB_DMA_BUFFER_MANAGER___ctor_var_reset(VTB_DMA_BUFFER_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DMA_BUFFER_MANAGER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__base_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__commit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__commit_len = VL_RAND_RESET_I(12);
    vlSelf->__PVT__release_slot = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__empty = VL_RAND_RESET_I(1);
    vlSelf->__PVT__head_len = VL_RAND_RESET_I(12);
    vlSelf->__PVT__head_idx = VL_RAND_RESET_I(4);
    vlSelf->__PVT__wp = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rp = VL_RAND_RESET_I(5);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__PVT__len[__Vi0] = VL_RAND_RESET_I(12);
    }
    vlSelf->__Vdly__wp = VL_RAND_RESET_I(5);
}
