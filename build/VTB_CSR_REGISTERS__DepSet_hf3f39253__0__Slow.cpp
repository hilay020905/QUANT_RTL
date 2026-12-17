// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_CSR_REGISTERS.h"

VL_ATTR_COLD void VTB_CSR_REGISTERS___ctor_var_reset(VTB_CSR_REGISTERS* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_CSR_REGISTERS___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_addr = VL_RAND_RESET_I(8);
    vlSelf->__PVT__wr_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wr_strb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__rd_addr = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rd_data = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(1152, vlSelf->__PVT__cfg);
    vlSelf->__PVT__cmd_pulse = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(512, vlSelf->__PVT__status);
    vlSelf->__PVT__irq_status = VL_RAND_RESET_I(32);
    vlSelf->__PVT__irq_mask_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__irq_clr_we = VL_RAND_RESET_I(1);
    vlSelf->__Vlvbound_h8213616c__0 = VL_RAND_RESET_I(8);
}
