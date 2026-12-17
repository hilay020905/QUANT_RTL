// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_RISK_LIMIT_CHECKER.h"

VL_ATTR_COLD void VTB_RISK_LIMIT_CHECKER___stl_sequent__TOP__TB__dut__u_risk__u_val__u_chk__0(VTB_RISK_LIMIT_CHECKER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_RISK_LIMIT_CHECKER___stl_sequent__TOP__TB__dut__u_risk__u_val__u_chk__0\n"); );
    // Body
    vlSelf->__PVT__mag = (0x1ffffffffffULL & ((1U & (IData)(
                                                            (vlSelf->__PVT__after 
                                                             >> 0x28U)))
                                               ? (- vlSelf->__PVT__after)
                                               : vlSelf->__PVT__after));
}

VL_ATTR_COLD void VTB_RISK_LIMIT_CHECKER___ctor_var_reset(VTB_RISK_LIMIT_CHECKER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_RISK_LIMIT_CHECKER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__start = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(66, vlSelf->__PVT__req);
    VL_RAND_RESET_W(171, vlSelf->__PVT__cfg);
    vlSelf->__PVT__data_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__trading = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inhibit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__best_bid = VL_RAND_RESET_I(32);
    vlSelf->__PVT__best_ask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__inventory = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__open_buy = VL_RAND_RESET_I(32);
    vlSelf->__PVT__open_sell = VL_RAND_RESET_I(32);
    vlSelf->__PVT__done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reason = VL_RAND_RESET_I(4);
    vlSelf->__PVT__short_sale = VL_RAND_RESET_I(1);
    vlSelf->__PVT__after = VL_RAND_RESET_Q(41);
    vlSelf->__PVT__mag = VL_RAND_RESET_Q(41);
    vlSelf->__PVT__worst = VL_RAND_RESET_I(32);
    vlSelf->__PVT__notional = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__s1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__price_ok = VL_RAND_RESET_I(1);
}
