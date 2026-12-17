// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_DMA_CONTROLLER.h"

VL_ATTR_COLD void VTB_DMA_CONTROLLER___ctor_var_reset(VTB_DMA_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DMA_CONTROLLER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__len_data = VL_RAND_RESET_I(12);
    vlSelf->__PVT__len_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__len_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__buf_full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__buf_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__commit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__commit_len = VL_RAND_RESET_I(12);
    vlSelf->__PVT__wcmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wcmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wcmd_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wcmd_beats = VL_RAND_RESET_I(5);
    vlSelf->__PVT__wcmd_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rep_go = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rep_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rep_len = VL_RAND_RESET_I(12);
    vlSelf->__PVT__rep_start = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rcmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rcmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rcmd_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rcmd_beats = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rcmd_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rep_busy = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ws = VL_RAND_RESET_I(2);
    vlSelf->__PVT__rs = VL_RAND_RESET_I(2);
    vlSelf->__PVT__wleft = VL_RAND_RESET_I(9);
    vlSelf->__PVT__rleft = VL_RAND_RESET_I(9);
    vlSelf->__PVT__flen = VL_RAND_RESET_I(12);
    vlSelf->__Vdly__wleft = VL_RAND_RESET_I(9);
    vlSelf->__Vdly__wcmd_addr = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__ws = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__rcmd_addr = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__rs = VL_RAND_RESET_I(2);
}
