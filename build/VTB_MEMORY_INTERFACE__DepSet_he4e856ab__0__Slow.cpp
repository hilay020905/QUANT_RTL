// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MEMORY_INTERFACE.h"

VL_ATTR_COLD void VTB_MEMORY_INTERFACE___ctor_var_reset(VTB_MEMORY_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MEMORY_INTERFACE___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__c_araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__c_awlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__c_arlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__c_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_wlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_wdata = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__c_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_rlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__c_bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__c_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__c_rdata = VL_RAND_RESET_Q(64);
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
}
