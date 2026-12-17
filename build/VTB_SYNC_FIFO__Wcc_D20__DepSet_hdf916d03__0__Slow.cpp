// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SYNC_FIFO__Wcc_D20.h"

VL_ATTR_COLD void VTB_SYNC_FIFO__Wcc_D20___stl_sequent__TOP__TB__dut__u_ictl__u_q__0(VTB_SYNC_FIFO__Wcc_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wcc_D20___stl_sequent__TOP__TB__dut__u_ictl__u_q__0\n"); );
    // Body
    vlSelf->__PVT__wr_ready = (1U & (~ (((1U & ((IData)(vlSelf->__PVT__wp) 
                                                >> 5U)) 
                                         != (1U & ((IData)(vlSelf->__PVT__rp) 
                                                   >> 5U))) 
                                        & ((0x1fU & (IData)(vlSelf->__PVT__wp)) 
                                           == (0x1fU 
                                               & (IData)(vlSelf->__PVT__rp))))));
}

VL_ATTR_COLD void VTB_SYNC_FIFO__Wcc_D20___ctor_var_reset(VTB_SYNC_FIFO__Wcc_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wcc_D20___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(204, vlSelf->__PVT__wr_data);
    vlSelf->__PVT__wr_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_ready = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(204, vlSelf->__PVT__rd_data);
    vlSelf->__PVT__rd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__level = VL_RAND_RESET_I(6);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        VL_RAND_RESET_W(204, vlSelf->__PVT__mem[__Vi0]);
    }
    vlSelf->__PVT__wp = VL_RAND_RESET_I(6);
    vlSelf->__PVT__rp = VL_RAND_RESET_I(6);
    vlSelf->__PVT__wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvdim0__mem__v0 = 0;
    VL_RAND_RESET_W(204, vlSelf->__Vdlyvval__mem__v0);
    vlSelf->__Vdlyvset__mem__v0 = 0;
    vlSelf->__Vdly__wp = VL_RAND_RESET_I(6);
    vlSelf->__Vdly__rp = VL_RAND_RESET_I(6);
}
