// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_DDR4_CONTROLLER_WRAPPER.h"

VL_ATTR_COLD void VTB_DDR4_CONTROLLER_WRAPPER___ctor_var_reset(VTB_DDR4_CONTROLLER_WRAPPER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DDR4_CONTROLLER_WRAPPER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__ddr_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_arready = VL_RAND_RESET_I(1);
}
