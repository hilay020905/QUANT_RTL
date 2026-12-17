// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_OUCH_DECODER.h"

VL_ATTR_COLD void VTB_OUCH_DECODER___ctor_var_reset(VTB_OUCH_DECODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_OUCH_DECODER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(148, vlSelf->__PVT__rsp);
    vlSelf->__PVT__rsp_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__malformed = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(544, vlSelf->__PVT__sr);
    VL_RAND_RESET_W(544, vlSelf->__PVT__nx);
    vlSelf->__PVT__cnt = VL_RAND_RESET_I(8);
    vlSelf->__PVT__type_r = VL_RAND_RESET_I(8);
    vlSelf->__PVT__t = VL_RAND_RESET_I(8);
    vlSelf->__PVT__need = VL_RAND_RESET_I(8);
    vlSelf->__Vlvbound_hd8ff1fd4__0 = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__cnt = VL_RAND_RESET_I(8);
}
