// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MEMORY_INTERFACE_CONTROLLER.h"

VL_ATTR_COLD void VTB_MEMORY_INTERFACE_CONTROLLER___ctor_var_reset(VTB_MEMORY_INTERFACE_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MEMORY_INTERFACE_CONTROLLER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wcmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wcmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wcmd_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wcmd_beats = VL_RAND_RESET_I(5);
    vlSelf->__PVT__wcmd_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wstream_data = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__wstream_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wstream_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rcmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rcmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rcmd_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rcmd_beats = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rcmd_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rstream_data = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__rstream_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rstream_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__error = VL_RAND_RESET_I(1);
    vlSelf->__PVT__awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__awlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__arlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wdata = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__rdata = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__ws = VL_RAND_RESET_I(2);
    vlSelf->__PVT__rs = VL_RAND_RESET_I(2);
    vlSelf->__PVT__wleft = VL_RAND_RESET_I(5);
    vlSelf->__Vdly__ws = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__rs = VL_RAND_RESET_I(2);
}
