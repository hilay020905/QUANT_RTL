// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TB.h"

VL_ATTR_COLD void VTB_TB___eval_static__TOP__TB(VTB_TB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VTB_TB___eval_static__TOP__TB\n"); );
    // Body
    vlSelf->__PVT__clk = 0U;
    vlSelf->__PVT__rxclk = 0U;
    vlSelf->__PVT__arst_n = 0U;
    vlSelf->__PVT__rxd = 0U;
    vlSelf->__PVT__rxv = 0U;
    vlSelf->__PVT__sof = 0U;
    vlSelf->__PVT__eof = 0U;
    vlSelf->__PVT__awaddr = 0U;
    vlSelf->__PVT__araddr = 0U;
    vlSelf->__PVT__awv = 0U;
    vlSelf->__PVT__wv = 0U;
    vlSelf->__PVT__arv = 0U;
    vlSelf->__PVT__wdata = 0U;
    vlSelf->__PVT__trx = 0U;
    vlSelf->__PVT__trxv = 0U;
    vlSelf->__PVT__mbv = 0U;
    vlSelf->__PVT__mrv = 0U;
    vlSelf->__PVT__mrl = 0U;
    vlSelf->__PVT__mrd = 0ULL;
    vlSelf->__PVT__seq = 1ULL;
    vlSelf->__PVT__nmsg = 0U;
}

VL_ATTR_COLD void VTB_TB___ctor_var_reset(VTB_TB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VTB_TB___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rxclk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rxd = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rxv = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sof = VL_RAND_RESET_I(1);
    vlSelf->__PVT__eof = VL_RAND_RESET_I(1);
    vlSelf->__PVT__awaddr = VL_RAND_RESET_I(8);
    vlSelf->__PVT__araddr = VL_RAND_RESET_I(8);
    vlSelf->__PVT__awv = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wv = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arv = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__trx = VL_RAND_RESET_I(8);
    vlSelf->__PVT__trxv = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mbv = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mrv = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mrl = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mrd = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->__PVT__ram[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->__PVT__wp = 0;
    vlSelf->__PVT__rp = 0;
    vlSelf->__PVT__rn = 0;
    vlSelf->__PVT__mt.atDefault() = 0;
    vlSelf->__PVT__q.atDefault() = 0;
    vlSelf->__PVT__m.atDefault() = 0;
    vlSelf->__PVT__tq.atDefault() = 0;
    vlSelf->__PVT__seq = 0;
    vlSelf->__PVT__body.atDefault() = 0;
    vlSelf->__PVT__nmsg = 0;
    vlSelf->__PVT__d = VL_RAND_RESET_I(32);
    vlSelf->__PVT__p.atDefault() = 0;
    vlSelf->__PVT__unnamedblk1__DOT__sum = 0;
    vlSelf->__Vtask_rdr__360__d = VL_RAND_RESET_I(32);
}
