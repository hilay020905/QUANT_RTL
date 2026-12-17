// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_MANAGER.h"

VL_ATTR_COLD void VTB_ORDER_MANAGER___ctor_var_reset(VTB_ORDER_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_MANAGER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ms_tick = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ref_base = VL_RAND_RESET_I(32);
    vlSelf->__PVT__cancel_all = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(132, vlSelf->__PVT__cmd);
    vlSelf->__PVT__cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cmd_ready = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(148, vlSelf->__PVT__rsp);
    vlSelf->__PVT__rsp_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fill_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fill_side = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fill_qty = VL_RAND_RESET_I(32);
    vlSelf->__PVT__open_buy = VL_RAND_RESET_I(32);
    vlSelf->__PVT__open_sell = VL_RAND_RESET_I(32);
    vlSelf->__PVT__order_count = VL_RAND_RESET_I(32);
    vlSelf->__PVT__reject_pulse = VL_RAND_RESET_I(1);
    vlSelf->__PVT__state_error = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        VL_RAND_RESET_W(211, vlSelf->__PVT__slot[__Vi0]);
    }
    vlSelf->__PVT__next_ref = VL_RAND_RESET_I(32);
    vlSelf->__PVT__match = VL_RAND_RESET_I(2);
    vlSelf->__PVT__unnamedblk3__DOT__i = 0;
    vlSelf->__Vfunc_open_qty__0__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_open_qty__1__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vdlyvset__slot__v0 = 0;
    vlSelf->__Vdly__next_ref = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__order_count = VL_RAND_RESET_I(32);
    vlSelf->__Vdlyvset__slot__v1 = 0;
    vlSelf->__Vdlyvset__slot__v2 = 0;
    vlSelf->__Vdlyvset__slot__v3 = 0;
    vlSelf->__Vdlyvset__slot__v4 = 0;
    vlSelf->__Vdlyvset__slot__v5 = 0;
    vlSelf->__Vdlyvset__slot__v6 = 0;
    vlSelf->__Vdlyvset__slot__v7 = 0;
    vlSelf->__Vdlyvset__slot__v8 = 0;
    vlSelf->__Vdlyvset__slot__v9 = 0;
    vlSelf->__Vdlyvset__slot__v12 = 0;
    vlSelf->__Vdlyvset__slot__v13 = 0;
    vlSelf->__Vdlyvset__slot__v14 = 0;
    vlSelf->__Vdlyvset__slot__v16 = 0;
    vlSelf->__Vdlyvset__slot__v17 = 0;
    vlSelf->__Vdlyvset__slot__v19 = 0;
    vlSelf->__Vdlyvset__slot__v20 = 0;
    vlSelf->__Vdlyvset__slot__v24 = 0;
    vlSelf->__Vdlyvset__slot__v27 = 0;
    vlSelf->__Vdlyvset__slot__v28 = 0;
    vlSelf->__Vdlyvset__slot__v29 = 0;
    vlSelf->__Vdlyvset__slot__v31 = 0;
    vlSelf->__Vdlyvset__slot__v32 = 0;
    vlSelf->__Vdlyvset__slot__v34 = 0;
    vlSelf->__Vdlyvset__slot__v35 = 0;
    vlSelf->__Vdlyvset__slot__v39 = 0;
    vlSelf->__Vdlyvset__slot__v42 = 0;
    vlSelf->__Vdlyvset__slot__v43 = 0;
}
