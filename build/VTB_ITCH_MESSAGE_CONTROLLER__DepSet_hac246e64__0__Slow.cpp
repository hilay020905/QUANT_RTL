// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ITCH_MESSAGE_CONTROLLER.h"

VL_ATTR_COLD void VTB_ITCH_MESSAGE_CONTROLLER___ctor_var_reset(VTB_ITCH_MESSAGE_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_MESSAGE_CONTROLLER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__stock_locate = VL_RAND_RESET_I(16);
    VL_RAND_RESET_W(204, vlSelf->__PVT__ev);
    vlSelf->__PVT__ev_relevant = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ev_system = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ev_locate = VL_RAND_RESET_I(16);
    vlSelf->__PVT__ev_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ev_ready = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(204, vlSelf->__PVT__book_ev);
    vlSelf->__PVT__book_ev_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__book_ev_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__halted = VL_RAND_RESET_I(1);
    vlSelf->__PVT__market_open = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fifo_busy = VL_RAND_RESET_I(1);
    vlSelf->__PVT__to_book = VL_RAND_RESET_I(1);
}
