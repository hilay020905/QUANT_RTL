// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TCP_INTERFACE.h"

VL_ATTR_COLD void VTB_TCP_INTERFACE___ctor_var_reset(VTB_TCP_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_TCP_INTERFACE___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__enable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_open_req = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_established = VL_RAND_RESET_I(1);
    vlSelf->__PVT__connected = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_rx_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__tcp_rx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_rx_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_tx_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__tcp_tx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_tx_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_tx_ready = VL_RAND_RESET_I(1);
}
