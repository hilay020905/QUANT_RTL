// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER__W43.h"

VL_ATTR_COLD void VTB_SKID_BUFFER__W43___stl_sequent__TOP__TB__dut__u_mem__u_r__0(VTB_SKID_BUFFER__W43* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W43___stl_sequent__TOP__TB__dut__u_mem__u_r__0\n"); );
    // Body
    vlSelf->__PVT__s_ready = (1U & (~ (IData)(vlSelf->__PVT__skid_v)));
}

VL_ATTR_COLD void VTB_SKID_BUFFER__W43___ctor_var_reset(VTB_SKID_BUFFER__W43* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W43___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(67, vlSelf->__PVT__s_data);
    vlSelf->__PVT__s_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_ready = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(67, vlSelf->__PVT__m_data);
    vlSelf->__PVT__m_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_ready = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(67, vlSelf->__PVT__skid);
    vlSelf->__PVT__skid_v = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__skid_v = VL_RAND_RESET_I(1);
}
