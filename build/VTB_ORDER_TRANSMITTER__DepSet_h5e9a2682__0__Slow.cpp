// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_TRANSMITTER.h"

VL_ATTR_COLD void VTB_ORDER_TRANSMITTER___ctor_var_reset(VTB_ORDER_TRANSMITTER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_TRANSMITTER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ms_tick = VL_RAND_RESET_I(1);
    vlSelf->__PVT__enable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__username = VL_RAND_RESET_Q(48);
    VL_RAND_RESET_W(80, vlSelf->__PVT__password);
    VL_RAND_RESET_W(80, vlSelf->__PVT__req_session);
    vlSelf->__PVT__symbol = VL_RAND_RESET_Q(64);
    VL_RAND_RESET_W(132, vlSelf->__PVT__cmd);
    vlSelf->__PVT__cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cmd_ready = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(148, vlSelf->__PVT__rsp);
    vlSelf->__PVT__rsp_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_open_req = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_established = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_rx_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__tcp_rx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_rx_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_tx_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__tcp_tx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_tx_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_tx_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__logged_in = VL_RAND_RESET_I(1);
    vlSelf->__PVT__session_fault = VL_RAND_RESET_I(1);
    vlSelf->__PVT__protocol_error = VL_RAND_RESET_I(1);
}
