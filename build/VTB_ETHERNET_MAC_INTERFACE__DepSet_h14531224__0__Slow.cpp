// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ETHERNET_MAC_INTERFACE.h"

VL_ATTR_COLD void VTB_ETHERNET_MAC_INTERFACE___ctor_var_reset(VTB_ETHERNET_MAC_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_MAC_INTERFACE___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__rx_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rx_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_rx_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__mac_rx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_rx_sof = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_rx_eof = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_rx_err = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rx_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rx_sof = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rx_eof = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rx_err = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tx_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tx_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tx_word = VL_RAND_RESET_I(9);
    vlSelf->__PVT__tx_word_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tx_word_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_tx_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__mac_tx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_tx_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_tx_ready = VL_RAND_RESET_I(1);
}
