// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER__W28.h"

VL_ATTR_COLD void VTB_SKID_BUFFER__W28___stl_sequent__TOP__TB__dut__u_mem__u_aw__0(VTB_SKID_BUFFER__W28* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W28___stl_sequent__TOP__TB__dut__u_mem__u_aw__0\n"); );
    // Init
    CData/*0:0*/ __PVT__s_ready;
    __PVT__s_ready = 0;
    // Body
    __PVT__s_ready = (1U & (~ (IData)(vlSelf->__PVT__skid_v)));
}

VL_ATTR_COLD void VTB_SKID_BUFFER__W28___ctor_var_reset(VTB_SKID_BUFFER__W28* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VTB_SKID_BUFFER__W28___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_data = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__s_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_data = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__m_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__m_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__skid = VL_RAND_RESET_Q(40);
    vlSelf->__PVT__skid_v = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__skid_v = VL_RAND_RESET_I(1);
}
