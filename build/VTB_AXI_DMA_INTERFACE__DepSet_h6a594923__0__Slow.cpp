// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_AXI_DMA_INTERFACE.h"

VL_ATTR_COLD void VTB_AXI_DMA_INTERFACE___ctor_var_reset(VTB_AXI_DMA_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_AXI_DMA_INTERFACE___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__capture_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tap_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__tap_fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tap_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cap_word = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__cap_word_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cap_level = VL_RAND_RESET_I(10);
    vlSelf->__PVT__cap_len = VL_RAND_RESET_I(12);
    vlSelf->__PVT__cap_len_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cap_len_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rep_word = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__rep_word_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rep_word_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rep_start = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rep_len = VL_RAND_RESET_I(12);
    vlSelf->__PVT__taking = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_frame = VL_RAND_RESET_I(1);
    vlSelf->__PVT__take = VL_RAND_RESET_I(1);
    vlSelf->__PVT__n = VL_RAND_RESET_I(12);
    vlSelf->__PVT__left = VL_RAND_RESET_I(12);
    vlSelf->__PVT__acc = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__acc_n = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__lane = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__n = VL_RAND_RESET_I(12);
}
