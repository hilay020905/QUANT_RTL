// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TOP__U0_C7d0_B40_W2.h"

VL_ATTR_COLD void VTB_TOP__U0_C7d0_B40_W2___ctor_var_reset(VTB_TOP__U0_C7d0_B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTB_TOP__U0_C7d0_B40_W2___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk_in = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__core_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__core_rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__irq = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_rx_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_tx_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_rx_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__mac_rx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_rx_sof = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_rx_eof = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_rx_err = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_tx_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__mac_tx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_tx_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mac_tx_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_open_req = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_established = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_rx_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__tcp_rx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_rx_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_tx_data = VL_RAND_RESET_I(8);
    vlSelf->__PVT__tcp_tx_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_tx_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tcp_tx_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_awaddr = VL_RAND_RESET_I(8);
    vlSelf->__PVT__s_araddr = VL_RAND_RESET_I(8);
    vlSelf->__PVT__s_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__s_wstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__s_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__s_bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__s_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__ddr_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_awid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__m_arid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__m_awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__m_araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__m_awlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__m_arlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__m_wstrb = VL_RAND_RESET_I(8);
    vlSelf->__PVT__m_awsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__m_arsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__m_awburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__m_arburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__m_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_wlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_wdata = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__m_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_rlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__m_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__m_rdata = VL_RAND_RESET_Q(64);
    VL_RAND_RESET_W(512, vlSelf->__PVT__status);
    vlSelf->__PVT__irq_src = VL_RAND_RESET_I(6);
    VL_RAND_RESET_W(171, vlSelf->__PVT__risk_cfg);
    vlSelf->__PVT__day_restart = VL_RAND_RESET_I(1);
    vlSelf->__PVT__use_rep = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_frame = VL_RAND_RESET_I(1);
    vlSelf->__PVT__itch_fatal = VL_RAND_RESET_I(1);
    vlSelf->__Vcellinp__u_rec__fatal = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ext_inhibit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__proto_sticky = VL_RAND_RESET_I(1);
    vlSelf->__Vcellinp__u_sctl__enable = VL_RAND_RESET_I(1);
    vlSelf->__Vcellinp__u_dif__tap_fire = VL_RAND_RESET_I(1);
    vlSelf->__PVT__err_flags = VL_RAND_RESET_I(16);
}
