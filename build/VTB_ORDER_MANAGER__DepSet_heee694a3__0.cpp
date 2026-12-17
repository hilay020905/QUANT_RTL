// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_MANAGER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__0(VTB_ORDER_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__0\n"); );
    // Body
    vlSelf->__Vdly__next_ref = vlSelf->__PVT__next_ref;
    vlSelf->__Vdly__cmd_valid = vlSelf->__PVT__cmd_valid;
    vlSelf->__Vdly__order_count = vlSelf->__PVT__order_count;
    vlSelf->__Vdlyvset__slot__v0 = 0U;
    vlSelf->__Vdlyvset__slot__v1 = 0U;
    vlSelf->__Vdlyvset__slot__v2 = 0U;
    vlSelf->__Vdlyvset__slot__v3 = 0U;
    vlSelf->__Vdlyvset__slot__v4 = 0U;
    vlSelf->__Vdlyvset__slot__v5 = 0U;
    vlSelf->__Vdlyvset__slot__v6 = 0U;
    vlSelf->__Vdlyvset__slot__v7 = 0U;
    vlSelf->__Vdlyvset__slot__v8 = 0U;
    vlSelf->__Vdlyvset__slot__v9 = 0U;
    vlSelf->__Vdlyvset__slot__v12 = 0U;
    vlSelf->__Vdlyvset__slot__v13 = 0U;
    vlSelf->__Vdlyvset__slot__v14 = 0U;
    vlSelf->__Vdlyvset__slot__v16 = 0U;
    vlSelf->__Vdlyvset__slot__v17 = 0U;
    vlSelf->__Vdlyvset__slot__v19 = 0U;
    vlSelf->__Vdlyvset__slot__v20 = 0U;
    vlSelf->__Vdlyvset__slot__v24 = 0U;
    vlSelf->__Vdlyvset__slot__v27 = 0U;
    vlSelf->__Vdlyvset__slot__v28 = 0U;
    vlSelf->__Vdlyvset__slot__v29 = 0U;
    vlSelf->__Vdlyvset__slot__v31 = 0U;
    vlSelf->__Vdlyvset__slot__v32 = 0U;
    vlSelf->__Vdlyvset__slot__v34 = 0U;
    vlSelf->__Vdlyvset__slot__v35 = 0U;
    vlSelf->__Vdlyvset__slot__v39 = 0U;
    vlSelf->__Vdlyvset__slot__v42 = 0U;
    vlSelf->__Vdlyvset__slot__v43 = 0U;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__PVT__reject_pulse = 0U;
            vlSelf->__PVT__fill_valid = 0U;
        } else {
            vlSelf->__PVT__reject_pulse = 0U;
            vlSelf->__PVT__fill_valid = 0U;
            if (((IData)(vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp_valid) 
                 & (5U != (7U & (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                 >> 0x11U))))) {
                if ((1U & (IData)(vlSelf->__PVT__match))) {
                    if ((0x80000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                        if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                      >> 0x12U)))) {
                            if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                          >> 0x11U)))) {
                                vlSelf->__PVT__reject_pulse = 1U;
                            }
                        }
                    }
                    if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                  >> 0x13U)))) {
                        if ((0x40000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                            if ((0x20000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                                vlSelf->__PVT__fill_valid = 1U;
                            }
                        }
                    }
                }
                if ((2U & (IData)(vlSelf->__PVT__match))) {
                    if ((0x80000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                        if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                      >> 0x12U)))) {
                            if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                          >> 0x11U)))) {
                                vlSelf->__PVT__reject_pulse = 1U;
                            }
                        }
                    }
                    if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                  >> 0x13U)))) {
                        if ((0x40000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                            if ((0x20000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                                vlSelf->__PVT__fill_valid = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__TB__dut.__PVT__day_restart)))) {
            if (((IData)(vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp_valid) 
                 & (5U != (7U & (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                 >> 0x11U))))) {
                if ((1U & (IData)(vlSelf->__PVT__match))) {
                    if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                  >> 0x13U)))) {
                        if ((0x40000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                            if ((0x20000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                                vlSelf->__PVT__fill_side = 0U;
                                vlSelf->__PVT__fill_qty 
                                    = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                        << 0x10U) | 
                                       (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                        >> 0x10U));
                            }
                        }
                    }
                }
                if ((2U & (IData)(vlSelf->__PVT__match))) {
                    if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                  >> 0x13U)))) {
                        if ((0x40000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                            if ((0x20000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                                vlSelf->__PVT__fill_side = 1U;
                                vlSelf->__PVT__fill_qty 
                                    = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                        << 0x10U) | 
                                       (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                        >> 0x10U));
                            }
                        }
                    }
                }
            }
        }
    } else {
        vlSelf->__PVT__reject_pulse = 0U;
        vlSelf->__PVT__fill_side = 0U;
        vlSelf->__PVT__fill_qty = 0U;
        vlSelf->__PVT__fill_valid = 0U;
    }
}

VL_INLINE_OPT void VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__1(VTB_ORDER_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__1\n"); );
    // Init
    VlWide<7>/*210:0*/ __Vfunc_open_qty__0__s;
    VL_ZERO_W(211, __Vfunc_open_qty__0__s);
    VlWide<7>/*210:0*/ __Vfunc_open_qty__1__s;
    VL_ZERO_W(211, __Vfunc_open_qty__1__s);
    IData/*31:0*/ __Vdlyvlsb__slot__v2;
    __Vdlyvlsb__slot__v2 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v3;
    __Vdlyvlsb__slot__v3 = 0;
    SData/*15:0*/ __Vdlyvval__slot__v3;
    __Vdlyvval__slot__v3 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v4;
    __Vdlyvlsb__slot__v4 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v5;
    __Vdlyvlsb__slot__v5 = 0;
    SData/*15:0*/ __Vdlyvval__slot__v5;
    __Vdlyvval__slot__v5 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v6;
    __Vdlyvlsb__slot__v6 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v7;
    __Vdlyvlsb__slot__v7 = 0;
    CData/*0:0*/ __Vdlyvdim0__slot__v8;
    __Vdlyvdim0__slot__v8 = 0;
    VlWide<7>/*210:0*/ __Vdlyvval__slot__v8;
    VL_ZERO_W(211, __Vdlyvval__slot__v8);
    CData/*0:0*/ __Vdlyvdim0__slot__v9;
    __Vdlyvdim0__slot__v9 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v9;
    __Vdlyvlsb__slot__v9 = 0;
    CData/*0:0*/ __Vdlyvdim0__slot__v10;
    __Vdlyvdim0__slot__v10 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v10;
    __Vdlyvlsb__slot__v10 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v10;
    __Vdlyvval__slot__v10 = 0;
    CData/*0:0*/ __Vdlyvdim0__slot__v11;
    __Vdlyvdim0__slot__v11 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v11;
    __Vdlyvlsb__slot__v11 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v11;
    __Vdlyvval__slot__v11 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v12;
    __Vdlyvlsb__slot__v12 = 0;
    CData/*2:0*/ __Vdlyvval__slot__v12;
    __Vdlyvval__slot__v12 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v13;
    __Vdlyvlsb__slot__v13 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v13;
    __Vdlyvval__slot__v13 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v14;
    __Vdlyvlsb__slot__v14 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v15;
    __Vdlyvlsb__slot__v15 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v16;
    __Vdlyvlsb__slot__v16 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v16;
    __Vdlyvval__slot__v16 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v17;
    __Vdlyvlsb__slot__v17 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v18;
    __Vdlyvlsb__slot__v18 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v19;
    __Vdlyvlsb__slot__v19 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v19;
    __Vdlyvval__slot__v19 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v20;
    __Vdlyvlsb__slot__v20 = 0;
    CData/*2:0*/ __Vdlyvval__slot__v20;
    __Vdlyvval__slot__v20 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v21;
    __Vdlyvlsb__slot__v21 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v21;
    __Vdlyvval__slot__v21 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v22;
    __Vdlyvlsb__slot__v22 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v22;
    __Vdlyvval__slot__v22 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v23;
    __Vdlyvlsb__slot__v23 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v23;
    __Vdlyvval__slot__v23 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v24;
    __Vdlyvlsb__slot__v24 = 0;
    CData/*2:0*/ __Vdlyvval__slot__v24;
    __Vdlyvval__slot__v24 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v25;
    __Vdlyvlsb__slot__v25 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v25;
    __Vdlyvval__slot__v25 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v26;
    __Vdlyvlsb__slot__v26 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v26;
    __Vdlyvval__slot__v26 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v27;
    __Vdlyvlsb__slot__v27 = 0;
    CData/*2:0*/ __Vdlyvval__slot__v27;
    __Vdlyvval__slot__v27 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v28;
    __Vdlyvlsb__slot__v28 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v28;
    __Vdlyvval__slot__v28 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v29;
    __Vdlyvlsb__slot__v29 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v30;
    __Vdlyvlsb__slot__v30 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v31;
    __Vdlyvlsb__slot__v31 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v31;
    __Vdlyvval__slot__v31 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v32;
    __Vdlyvlsb__slot__v32 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v33;
    __Vdlyvlsb__slot__v33 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v34;
    __Vdlyvlsb__slot__v34 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v34;
    __Vdlyvval__slot__v34 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v35;
    __Vdlyvlsb__slot__v35 = 0;
    CData/*2:0*/ __Vdlyvval__slot__v35;
    __Vdlyvval__slot__v35 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v36;
    __Vdlyvlsb__slot__v36 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v36;
    __Vdlyvval__slot__v36 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v37;
    __Vdlyvlsb__slot__v37 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v37;
    __Vdlyvval__slot__v37 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v38;
    __Vdlyvlsb__slot__v38 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v38;
    __Vdlyvval__slot__v38 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v39;
    __Vdlyvlsb__slot__v39 = 0;
    CData/*2:0*/ __Vdlyvval__slot__v39;
    __Vdlyvval__slot__v39 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v40;
    __Vdlyvlsb__slot__v40 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v40;
    __Vdlyvval__slot__v40 = 0;
    IData/*31:0*/ __Vdlyvlsb__slot__v41;
    __Vdlyvlsb__slot__v41 = 0;
    IData/*31:0*/ __Vdlyvval__slot__v41;
    __Vdlyvval__slot__v41 = 0;
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__Vdlyvset__slot__v0 = 1U;
            vlSelf->__Vdly__next_ref = vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x1cU];
            vlSelf->__Vdly__cmd_valid = 0U;
            vlSelf->__Vdly__order_count = 0U;
            vlSelf->__PVT__state_error = 0U;
            vlSelf->__Vdlyvset__slot__v1 = 1U;
        } else {
            if ((0U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_enc.__PVT__left))) {
                vlSelf->__Vdly__cmd_valid = 0U;
            }
            if (((0U == (7U & (vlSelf->__PVT__slot[0U][6U] 
                               >> 0x10U))) | (2U == 
                                              (7U & 
                                               (vlSelf->__PVT__slot
                                                [0U][6U] 
                                                >> 0x10U))))) {
                vlSelf->__Vdlyvset__slot__v2 = 1U;
                __Vdlyvlsb__slot__v2 = 0U;
            } else if (vlSymsp->TOP__TB__dut__u_ms.__PVT__ce) {
                __Vdlyvval__slot__v3 = (0xffffU & ((IData)(1U) 
                                                   + 
                                                   vlSelf->__PVT__slot
                                                   [0U][0U]));
                vlSelf->__Vdlyvset__slot__v3 = 1U;
                __Vdlyvlsb__slot__v3 = 0U;
                if ((0x3e8U == (0xffffU & vlSelf->__PVT__slot
                                [0U][0U]))) {
                    vlSelf->__PVT__state_error = 1U;
                }
            }
            if (((0U == (7U & (vlSelf->__PVT__slot[1U][6U] 
                               >> 0x10U))) | (2U == 
                                              (7U & 
                                               (vlSelf->__PVT__slot
                                                [1U][6U] 
                                                >> 0x10U))))) {
                vlSelf->__Vdlyvset__slot__v4 = 1U;
                __Vdlyvlsb__slot__v4 = 0U;
            } else if (vlSymsp->TOP__TB__dut__u_ms.__PVT__ce) {
                __Vdlyvval__slot__v5 = (0xffffU & ((IData)(1U) 
                                                   + 
                                                   vlSelf->__PVT__slot
                                                   [1U][0U]));
                vlSelf->__Vdlyvset__slot__v5 = 1U;
                __Vdlyvlsb__slot__v5 = 0U;
                if ((0x3e8U == (0xffffU & vlSelf->__PVT__slot
                                [1U][0U]))) {
                    vlSelf->__PVT__state_error = 1U;
                }
            }
            if (((IData)(vlSymsp->TOP__TB__dut__u_risk.__PVT__global_inhibit) 
                 & (~ (IData)(vlSelf->__PVT__cmd_valid)))) {
                if ((2U == (7U & (vlSelf->__PVT__slot
                                  [1U][6U] >> 0x10U)))) {
                    vlSelf->__PVT__cmd[0U] = 0U;
                    vlSelf->__PVT__cmd[1U] = 0U;
                    vlSelf->__PVT__cmd[2U] = (IData)(
                                                     ((QData)((IData)(
                                                                      ((vlSelf->__PVT__slot
                                                                        [1U][6U] 
                                                                        << 0x10U) 
                                                                       | (vlSelf->__PVT__slot
                                                                          [1U][5U] 
                                                                          >> 0x10U)))) 
                                                      << 0x20U));
                    vlSelf->__PVT__cmd[3U] = (IData)(
                                                     (((QData)((IData)(
                                                                       ((vlSelf->__PVT__slot
                                                                         [1U][6U] 
                                                                         << 0x10U) 
                                                                        | (vlSelf->__PVT__slot
                                                                           [1U][5U] 
                                                                           >> 0x10U)))) 
                                                       << 0x20U) 
                                                      >> 0x20U));
                    vlSelf->__PVT__cmd[4U] = 0xaU;
                }
                if ((2U == (7U & (vlSelf->__PVT__slot
                                  [0U][6U] >> 0x10U)))) {
                    vlSelf->__PVT__cmd[0U] = 0U;
                    vlSelf->__PVT__cmd[1U] = 0U;
                    vlSelf->__PVT__cmd[2U] = (IData)(
                                                     ((QData)((IData)(
                                                                      ((vlSelf->__PVT__slot
                                                                        [0U][6U] 
                                                                        << 0x10U) 
                                                                       | (vlSelf->__PVT__slot
                                                                          [0U][5U] 
                                                                          >> 0x10U)))) 
                                                      << 0x20U));
                    vlSelf->__PVT__cmd[3U] = (IData)(
                                                     (((QData)((IData)(
                                                                       ((vlSelf->__PVT__slot
                                                                         [0U][6U] 
                                                                         << 0x10U) 
                                                                        | (vlSelf->__PVT__slot
                                                                           [0U][5U] 
                                                                           >> 0x10U)))) 
                                                       << 0x20U) 
                                                      >> 0x20U));
                    vlSelf->__PVT__cmd[4U] = 8U;
                    vlSelf->__Vdly__cmd_valid = 1U;
                    vlSelf->__Vdlyvset__slot__v6 = 1U;
                    __Vdlyvlsb__slot__v6 = 0xd0U;
                } else if ((2U == (7U & (vlSelf->__PVT__slot
                                         [1U][6U] >> 0x10U)))) {
                    vlSelf->__Vdly__cmd_valid = 1U;
                    vlSelf->__Vdlyvset__slot__v7 = 1U;
                    __Vdlyvlsb__slot__v7 = 0xd0U;
                }
            } else if (((IData)(vlSymsp->TOP__TB__dut__risk_ord.__PVT__valid) 
                        & (IData)(vlSymsp->TOP__TB__dut__risk_ord.__PVT__ready))) {
                vlSelf->__PVT__unnamedblk3__DOT__i 
                    = (1U & (vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[2U] 
                             >> 1U));
                if ((0U == (7U & (vlSelf->__PVT__slot
                                  [(1U & vlSelf->__PVT__unnamedblk3__DOT__i)][6U] 
                                  >> 0x10U)))) {
                    vlSelf->__Vdly__order_count = ((IData)(1U) 
                                                   + vlSelf->__PVT__order_count);
                    vlSelf->__PVT__cmd[0U] = vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[1U];
                    vlSelf->__PVT__cmd[1U] = vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[0U];
                    vlSelf->__PVT__cmd[2U] = (IData)(
                                                     ((QData)((IData)(vlSelf->__PVT__next_ref)) 
                                                      << 0x20U));
                    vlSelf->__PVT__cmd[3U] = (IData)(
                                                     (((QData)((IData)(vlSelf->__PVT__next_ref)) 
                                                       << 0x20U) 
                                                      >> 0x20U));
                    vlSelf->__PVT__cmd[4U] = ((2U & 
                                               vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[2U]) 
                                              | (1U 
                                                 & vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[2U]));
                    vlSelf->__Vdly__cmd_valid = 1U;
                    __Vdlyvval__slot__v8[0U] = 0U;
                    __Vdlyvval__slot__v8[1U] = 0U;
                    __Vdlyvval__slot__v8[2U] = (vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[0U] 
                                                << 0x10U);
                    __Vdlyvval__slot__v8[3U] = ((vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[0U] 
                                                 >> 0x10U) 
                                                | (vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[1U] 
                                                   << 0x10U));
                    __Vdlyvval__slot__v8[4U] = ((vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[1U] 
                                                 >> 0x10U) 
                                                | ((IData)(
                                                           ((QData)((IData)(vlSelf->__PVT__next_ref)) 
                                                            << 0x20U)) 
                                                   << 0x10U));
                    __Vdlyvval__slot__v8[5U] = (((IData)(
                                                         ((QData)((IData)(vlSelf->__PVT__next_ref)) 
                                                          << 0x20U)) 
                                                 >> 0x10U) 
                                                | ((IData)(
                                                           (((QData)((IData)(vlSelf->__PVT__next_ref)) 
                                                             << 0x20U) 
                                                            >> 0x20U)) 
                                                   << 0x10U));
                    __Vdlyvval__slot__v8[6U] = (0x10000U 
                                                | ((IData)(
                                                           (((QData)((IData)(vlSelf->__PVT__next_ref)) 
                                                             << 0x20U) 
                                                            >> 0x20U)) 
                                                   >> 0x10U));
                    vlSelf->__Vdlyvset__slot__v8 = 1U;
                    __Vdlyvdim0__slot__v8 = (1U & vlSelf->__PVT__unnamedblk3__DOT__i);
                    vlSelf->__Vdly__next_ref = ((IData)(1U) 
                                                + vlSelf->__PVT__next_ref);
                } else if (((2U == (7U & (vlSelf->__PVT__slot
                                          [(1U & vlSelf->__PVT__unnamedblk3__DOT__i)][6U] 
                                          >> 0x10U))) 
                            & (((vlSelf->__PVT__slot
                                 [(1U & vlSelf->__PVT__unnamedblk3__DOT__i)][4U] 
                                 << 0x10U) | (vlSelf->__PVT__slot
                                              [(1U 
                                                & vlSelf->__PVT__unnamedblk3__DOT__i)][3U] 
                                              >> 0x10U)) 
                               != vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[1U]))) {
                    vlSelf->__Vdly__order_count = ((IData)(1U) 
                                                   + vlSelf->__PVT__order_count);
                    vlSelf->__PVT__cmd[0U] = vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[1U];
                    vlSelf->__PVT__cmd[1U] = (((vlSelf->__PVT__slot
                                                [(1U 
                                                  & vlSelf->__PVT__unnamedblk3__DOT__i)][1U] 
                                                << 0x10U) 
                                               | (vlSelf->__PVT__slot
                                                  [
                                                  (1U 
                                                   & vlSelf->__PVT__unnamedblk3__DOT__i)][0U] 
                                                  >> 0x10U)) 
                                              + vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[0U]);
                    vlSelf->__PVT__cmd[2U] = (IData)(
                                                     (((QData)((IData)(vlSelf->__PVT__next_ref)) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(
                                                                        ((vlSelf->__PVT__slot
                                                                          [
                                                                          (1U 
                                                                           & vlSelf->__PVT__unnamedblk3__DOT__i)][6U] 
                                                                          << 0x10U) 
                                                                         | (vlSelf->__PVT__slot
                                                                            [
                                                                            (1U 
                                                                             & vlSelf->__PVT__unnamedblk3__DOT__i)][5U] 
                                                                            >> 0x10U))))));
                    vlSelf->__PVT__cmd[3U] = (IData)(
                                                     ((((QData)((IData)(vlSelf->__PVT__next_ref)) 
                                                        << 0x20U) 
                                                       | (QData)((IData)(
                                                                         ((vlSelf->__PVT__slot
                                                                           [
                                                                           (1U 
                                                                            & vlSelf->__PVT__unnamedblk3__DOT__i)][6U] 
                                                                           << 0x10U) 
                                                                          | (vlSelf->__PVT__slot
                                                                             [
                                                                             (1U 
                                                                              & vlSelf->__PVT__unnamedblk3__DOT__i)][5U] 
                                                                             >> 0x10U))))) 
                                                      >> 0x20U));
                    vlSelf->__PVT__cmd[4U] = (4U | 
                                              ((2U 
                                                & vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[2U]) 
                                               | (1U 
                                                  & vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[2U])));
                    vlSelf->__Vdly__cmd_valid = 1U;
                    vlSelf->__Vdlyvset__slot__v9 = 1U;
                    __Vdlyvlsb__slot__v9 = 0xd0U;
                    __Vdlyvdim0__slot__v9 = (1U & vlSelf->__PVT__unnamedblk3__DOT__i);
                    __Vdlyvval__slot__v10 = vlSelf->__PVT__next_ref;
                    __Vdlyvlsb__slot__v10 = 0x90U;
                    __Vdlyvdim0__slot__v10 = (1U & vlSelf->__PVT__unnamedblk3__DOT__i);
                    __Vdlyvval__slot__v11 = vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[0U];
                    __Vdlyvlsb__slot__v11 = 0x30U;
                    __Vdlyvdim0__slot__v11 = (1U & vlSelf->__PVT__unnamedblk3__DOT__i);
                    vlSelf->__Vdly__next_ref = ((IData)(1U) 
                                                + vlSelf->__PVT__next_ref);
                }
            }
            if (((IData)(vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp_valid) 
                 & (5U != (7U & (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                 >> 0x11U))))) {
                if ((0U == (IData)(vlSelf->__PVT__match))) {
                    vlSelf->__PVT__state_error = 1U;
                }
                if ((1U & (IData)(vlSelf->__PVT__match))) {
                    if ((0x80000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                        if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                      >> 0x12U)))) {
                            if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                          >> 0x11U)))) {
                                __Vdlyvval__slot__v12 
                                    = (((3U == (7U 
                                                & (vlSelf->__PVT__slot
                                                   [0U][6U] 
                                                   >> 0x10U))) 
                                        & (((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                             << 0x10U) 
                                            | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                               >> 0x10U)) 
                                           == ((vlSelf->__PVT__slot
                                                [0U][5U] 
                                                << 0x10U) 
                                               | (vlSelf->__PVT__slot
                                                  [0U][4U] 
                                                  >> 0x10U))))
                                        ? 2U : 0U);
                                vlSelf->__Vdlyvset__slot__v12 = 1U;
                                __Vdlyvlsb__slot__v12 = 0xd0U;
                            }
                        }
                    } else if ((0x40000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                        if ((0x20000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                            __Vdlyvval__slot__v13 = 
                                (((vlSelf->__PVT__slot
                                   [0U][1U] << 0x10U) 
                                  | (vlSelf->__PVT__slot
                                     [0U][0U] >> 0x10U)) 
                                 + ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                     << 0x10U) | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                  >> 0x10U)));
                            vlSelf->__Vdlyvset__slot__v13 = 1U;
                            __Vdlyvlsb__slot__v13 = 0x10U;
                            if ((((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                   << 0x10U) | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                >> 0x10U)) 
                                 >= ((vlSelf->__PVT__slot
                                      [0U][3U] << 0x10U) 
                                     | (vlSelf->__PVT__slot
                                        [0U][2U] >> 0x10U)))) {
                                vlSelf->__Vdlyvset__slot__v14 = 1U;
                                __Vdlyvlsb__slot__v14 = 0xd0U;
                                __Vdlyvlsb__slot__v15 = 0x50U;
                            } else {
                                __Vdlyvval__slot__v16 
                                    = (((vlSelf->__PVT__slot
                                         [0U][3U] << 0x10U) 
                                        | (vlSelf->__PVT__slot
                                           [0U][2U] 
                                           >> 0x10U)) 
                                       - ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                           << 0x10U) 
                                          | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                             >> 0x10U)));
                                vlSelf->__Vdlyvset__slot__v16 = 1U;
                                __Vdlyvlsb__slot__v16 = 0x50U;
                            }
                            if ((((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                   << 0x10U) | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                >> 0x10U)) 
                                 > ((vlSelf->__PVT__slot
                                     [0U][3U] << 0x10U) 
                                    | (vlSelf->__PVT__slot
                                       [0U][2U] >> 0x10U)))) {
                                vlSelf->__PVT__state_error = 1U;
                            }
                        } else if ((((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                      << 0x10U) | (
                                                   vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                   >> 0x10U)) 
                                    >= ((vlSelf->__PVT__slot
                                         [0U][3U] << 0x10U) 
                                        | (vlSelf->__PVT__slot
                                           [0U][2U] 
                                           >> 0x10U)))) {
                            vlSelf->__Vdlyvset__slot__v17 = 1U;
                            __Vdlyvlsb__slot__v17 = 0xd0U;
                            __Vdlyvlsb__slot__v18 = 0x50U;
                        } else {
                            __Vdlyvval__slot__v19 = 
                                (((vlSelf->__PVT__slot
                                   [0U][3U] << 0x10U) 
                                  | (vlSelf->__PVT__slot
                                     [0U][2U] >> 0x10U)) 
                                 - ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                     << 0x10U) | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                  >> 0x10U)));
                            vlSelf->__Vdlyvset__slot__v19 = 1U;
                            __Vdlyvlsb__slot__v19 = 0x50U;
                        }
                    } else if ((0x20000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                        __Vdlyvval__slot__v20 = ((1U 
                                                  & ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                                      >> 0x10U) 
                                                     | (0U 
                                                        == 
                                                        ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                                          << 0x10U) 
                                                         | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                            >> 0x10U)))))
                                                  ? 0U
                                                  : 2U);
                        vlSelf->__Vdlyvset__slot__v20 = 1U;
                        __Vdlyvlsb__slot__v20 = 0xd0U;
                        __Vdlyvval__slot__v21 = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                                    >> 0x10U));
                        __Vdlyvlsb__slot__v21 = 0xb0U;
                        __Vdlyvval__slot__v22 = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[0U] 
                                                    >> 0x10U));
                        __Vdlyvlsb__slot__v22 = 0x70U;
                        __Vdlyvval__slot__v23 = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                    >> 0x10U));
                        __Vdlyvlsb__slot__v23 = 0x50U;
                    } else if ((1U == (7U & (vlSelf->__PVT__slot
                                             [0U][6U] 
                                             >> 0x10U)))) {
                        __Vdlyvval__slot__v24 = ((0x10000U 
                                                  & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])
                                                  ? 0U
                                                  : 2U);
                        vlSelf->__Vdlyvset__slot__v24 = 1U;
                        __Vdlyvlsb__slot__v24 = 0xd0U;
                        __Vdlyvval__slot__v25 = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[0U] 
                                                    >> 0x10U));
                        __Vdlyvlsb__slot__v25 = 0x70U;
                        __Vdlyvval__slot__v26 = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                    >> 0x10U));
                        __Vdlyvlsb__slot__v26 = 0x50U;
                    } else {
                        vlSelf->__PVT__state_error = 1U;
                    }
                }
                if ((2U & (IData)(vlSelf->__PVT__match))) {
                    if ((0x80000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                        if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                      >> 0x12U)))) {
                            if ((1U & (~ (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                          >> 0x11U)))) {
                                __Vdlyvval__slot__v27 
                                    = (((3U == (7U 
                                                & (vlSelf->__PVT__slot
                                                   [1U][6U] 
                                                   >> 0x10U))) 
                                        & (((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                             << 0x10U) 
                                            | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                               >> 0x10U)) 
                                           == ((vlSelf->__PVT__slot
                                                [1U][5U] 
                                                << 0x10U) 
                                               | (vlSelf->__PVT__slot
                                                  [1U][4U] 
                                                  >> 0x10U))))
                                        ? 2U : 0U);
                                vlSelf->__Vdlyvset__slot__v27 = 1U;
                                __Vdlyvlsb__slot__v27 = 0xd0U;
                            }
                        }
                    } else if ((0x40000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                        if ((0x20000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                            __Vdlyvval__slot__v28 = 
                                (((vlSelf->__PVT__slot
                                   [1U][1U] << 0x10U) 
                                  | (vlSelf->__PVT__slot
                                     [1U][0U] >> 0x10U)) 
                                 + ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                     << 0x10U) | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                  >> 0x10U)));
                            vlSelf->__Vdlyvset__slot__v28 = 1U;
                            __Vdlyvlsb__slot__v28 = 0x10U;
                            if ((((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                   << 0x10U) | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                >> 0x10U)) 
                                 >= ((vlSelf->__PVT__slot
                                      [1U][3U] << 0x10U) 
                                     | (vlSelf->__PVT__slot
                                        [1U][2U] >> 0x10U)))) {
                                vlSelf->__Vdlyvset__slot__v29 = 1U;
                                __Vdlyvlsb__slot__v29 = 0xd0U;
                                __Vdlyvlsb__slot__v30 = 0x50U;
                            } else {
                                __Vdlyvval__slot__v31 
                                    = (((vlSelf->__PVT__slot
                                         [1U][3U] << 0x10U) 
                                        | (vlSelf->__PVT__slot
                                           [1U][2U] 
                                           >> 0x10U)) 
                                       - ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                           << 0x10U) 
                                          | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                             >> 0x10U)));
                                vlSelf->__Vdlyvset__slot__v31 = 1U;
                                __Vdlyvlsb__slot__v31 = 0x50U;
                            }
                            if ((((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                   << 0x10U) | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                >> 0x10U)) 
                                 > ((vlSelf->__PVT__slot
                                     [1U][3U] << 0x10U) 
                                    | (vlSelf->__PVT__slot
                                       [1U][2U] >> 0x10U)))) {
                                vlSelf->__PVT__state_error = 1U;
                            }
                        } else if ((((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                      << 0x10U) | (
                                                   vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                   >> 0x10U)) 
                                    >= ((vlSelf->__PVT__slot
                                         [1U][3U] << 0x10U) 
                                        | (vlSelf->__PVT__slot
                                           [1U][2U] 
                                           >> 0x10U)))) {
                            vlSelf->__Vdlyvset__slot__v32 = 1U;
                            __Vdlyvlsb__slot__v32 = 0xd0U;
                            __Vdlyvlsb__slot__v33 = 0x50U;
                        } else {
                            __Vdlyvval__slot__v34 = 
                                (((vlSelf->__PVT__slot
                                   [1U][3U] << 0x10U) 
                                  | (vlSelf->__PVT__slot
                                     [1U][2U] >> 0x10U)) 
                                 - ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                     << 0x10U) | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                  >> 0x10U)));
                            vlSelf->__Vdlyvset__slot__v34 = 1U;
                            __Vdlyvlsb__slot__v34 = 0x50U;
                        }
                    } else if ((0x20000U & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])) {
                        __Vdlyvval__slot__v35 = ((1U 
                                                  & ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                                      >> 0x10U) 
                                                     | (0U 
                                                        == 
                                                        ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                                          << 0x10U) 
                                                         | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                            >> 0x10U)))))
                                                  ? 0U
                                                  : 2U);
                        vlSelf->__Vdlyvset__slot__v35 = 1U;
                        __Vdlyvlsb__slot__v35 = 0xd0U;
                        __Vdlyvval__slot__v36 = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                                    >> 0x10U));
                        __Vdlyvlsb__slot__v36 = 0xb0U;
                        __Vdlyvval__slot__v37 = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[0U] 
                                                    >> 0x10U));
                        __Vdlyvlsb__slot__v37 = 0x70U;
                        __Vdlyvval__slot__v38 = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                    >> 0x10U));
                        __Vdlyvlsb__slot__v38 = 0x50U;
                    } else if ((1U == (7U & (vlSelf->__PVT__slot
                                             [1U][6U] 
                                             >> 0x10U)))) {
                        __Vdlyvval__slot__v39 = ((0x10000U 
                                                  & vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U])
                                                  ? 0U
                                                  : 2U);
                        vlSelf->__Vdlyvset__slot__v39 = 1U;
                        __Vdlyvlsb__slot__v39 = 0xd0U;
                        __Vdlyvval__slot__v40 = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[0U] 
                                                    >> 0x10U));
                        __Vdlyvlsb__slot__v40 = 0x70U;
                        __Vdlyvval__slot__v41 = ((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                                  << 0x10U) 
                                                 | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[1U] 
                                                    >> 0x10U));
                        __Vdlyvlsb__slot__v41 = 0x50U;
                    } else {
                        vlSelf->__PVT__state_error = 1U;
                    }
                }
            }
        }
    } else {
        vlSelf->__Vdly__cmd_valid = 0U;
        vlSelf->__Vdlyvset__slot__v42 = 1U;
        vlSelf->__Vdly__next_ref = 1U;
        vlSelf->__PVT__cmd[0U] = 0U;
        vlSelf->__PVT__cmd[1U] = 0U;
        vlSelf->__PVT__cmd[2U] = 0U;
        vlSelf->__PVT__cmd[3U] = 0U;
        vlSelf->__PVT__cmd[4U] = 0U;
        vlSelf->__Vdly__order_count = 0U;
        vlSelf->__PVT__state_error = 0U;
        vlSelf->__Vdlyvset__slot__v43 = 1U;
    }
    vlSelf->__PVT__next_ref = vlSelf->__Vdly__next_ref;
    vlSelf->__PVT__cmd_valid = vlSelf->__Vdly__cmd_valid;
    vlSelf->__PVT__order_count = vlSelf->__Vdly__order_count;
    if (vlSelf->__Vdlyvset__slot__v0) {
        vlSelf->__PVT__slot[0U][0U] = 0U;
        vlSelf->__PVT__slot[0U][1U] = 0U;
        vlSelf->__PVT__slot[0U][2U] = 0U;
        vlSelf->__PVT__slot[0U][3U] = 0U;
        vlSelf->__PVT__slot[0U][4U] = 0U;
        vlSelf->__PVT__slot[0U][5U] = 0U;
        vlSelf->__PVT__slot[0U][6U] = 0U;
    }
    if (vlSelf->__Vdlyvset__slot__v1) {
        vlSelf->__PVT__slot[1U][0U] = 0U;
        vlSelf->__PVT__slot[1U][1U] = 0U;
        vlSelf->__PVT__slot[1U][2U] = 0U;
        vlSelf->__PVT__slot[1U][3U] = 0U;
        vlSelf->__PVT__slot[1U][4U] = 0U;
        vlSelf->__PVT__slot[1U][5U] = 0U;
        vlSelf->__PVT__slot[1U][6U] = 0U;
    }
    if (vlSelf->__Vdlyvset__slot__v2) {
        VL_ASSIGNSEL_WI(211,16,__Vdlyvlsb__slot__v2, 
                        vlSelf->__PVT__slot[0U], 0U);
    }
    if (vlSelf->__Vdlyvset__slot__v3) {
        VL_ASSIGNSEL_WI(211,16,__Vdlyvlsb__slot__v3, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v3);
    }
    if (vlSelf->__Vdlyvset__slot__v4) {
        VL_ASSIGNSEL_WI(211,16,__Vdlyvlsb__slot__v4, 
                        vlSelf->__PVT__slot[1U], 0U);
    }
    if (vlSelf->__Vdlyvset__slot__v5) {
        VL_ASSIGNSEL_WI(211,16,__Vdlyvlsb__slot__v5, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v5);
    }
    if (vlSelf->__Vdlyvset__slot__v6) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v6, 
                        vlSelf->__PVT__slot[0U], 4U);
    }
    if (vlSelf->__Vdlyvset__slot__v7) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v7, 
                        vlSelf->__PVT__slot[1U], 4U);
    }
    if (vlSelf->__Vdlyvset__slot__v8) {
        vlSelf->__PVT__slot[__Vdlyvdim0__slot__v8][0U] 
            = __Vdlyvval__slot__v8[0U];
        vlSelf->__PVT__slot[__Vdlyvdim0__slot__v8][1U] 
            = __Vdlyvval__slot__v8[1U];
        vlSelf->__PVT__slot[__Vdlyvdim0__slot__v8][2U] 
            = __Vdlyvval__slot__v8[2U];
        vlSelf->__PVT__slot[__Vdlyvdim0__slot__v8][3U] 
            = __Vdlyvval__slot__v8[3U];
        vlSelf->__PVT__slot[__Vdlyvdim0__slot__v8][4U] 
            = __Vdlyvval__slot__v8[4U];
        vlSelf->__PVT__slot[__Vdlyvdim0__slot__v8][5U] 
            = __Vdlyvval__slot__v8[5U];
        vlSelf->__PVT__slot[__Vdlyvdim0__slot__v8][6U] 
            = __Vdlyvval__slot__v8[6U];
    }
    if (vlSelf->__Vdlyvset__slot__v9) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v9, 
                        vlSelf->__PVT__slot[__Vdlyvdim0__slot__v9], 3U);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v10, 
                        vlSelf->__PVT__slot[__Vdlyvdim0__slot__v10], __Vdlyvval__slot__v10);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v11, 
                        vlSelf->__PVT__slot[__Vdlyvdim0__slot__v11], __Vdlyvval__slot__v11);
    }
    if (vlSelf->__Vdlyvset__slot__v12) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v12, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v12);
    }
    if (vlSelf->__Vdlyvset__slot__v13) {
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v13, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v13);
    }
    if (vlSelf->__Vdlyvset__slot__v14) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v14, 
                        vlSelf->__PVT__slot[0U], 0U);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v15, 
                        vlSelf->__PVT__slot[0U], 0U);
    }
    if (vlSelf->__Vdlyvset__slot__v16) {
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v16, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v16);
    }
    if (vlSelf->__Vdlyvset__slot__v17) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v17, 
                        vlSelf->__PVT__slot[0U], 0U);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v18, 
                        vlSelf->__PVT__slot[0U], 0U);
    }
    if (vlSelf->__Vdlyvset__slot__v19) {
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v19, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v19);
    }
    if (vlSelf->__Vdlyvset__slot__v20) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v20, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v20);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v21, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v21);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v22, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v22);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v23, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v23);
    }
    if (vlSelf->__Vdlyvset__slot__v24) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v24, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v24);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v25, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v25);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v26, 
                        vlSelf->__PVT__slot[0U], __Vdlyvval__slot__v26);
    }
    if (vlSelf->__Vdlyvset__slot__v27) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v27, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v27);
    }
    if (vlSelf->__Vdlyvset__slot__v28) {
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v28, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v28);
    }
    if (vlSelf->__Vdlyvset__slot__v29) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v29, 
                        vlSelf->__PVT__slot[1U], 0U);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v30, 
                        vlSelf->__PVT__slot[1U], 0U);
    }
    if (vlSelf->__Vdlyvset__slot__v31) {
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v31, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v31);
    }
    if (vlSelf->__Vdlyvset__slot__v32) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v32, 
                        vlSelf->__PVT__slot[1U], 0U);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v33, 
                        vlSelf->__PVT__slot[1U], 0U);
    }
    if (vlSelf->__Vdlyvset__slot__v34) {
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v34, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v34);
    }
    if (vlSelf->__Vdlyvset__slot__v35) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v35, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v35);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v36, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v36);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v37, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v37);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v38, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v38);
    }
    if (vlSelf->__Vdlyvset__slot__v39) {
        VL_ASSIGNSEL_WI(211,3,__Vdlyvlsb__slot__v39, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v39);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v40, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v40);
        VL_ASSIGNSEL_WI(211,32,__Vdlyvlsb__slot__v41, 
                        vlSelf->__PVT__slot[1U], __Vdlyvval__slot__v41);
    }
    if (vlSelf->__Vdlyvset__slot__v42) {
        vlSelf->__PVT__slot[0U][0U] = 0U;
        vlSelf->__PVT__slot[0U][1U] = 0U;
        vlSelf->__PVT__slot[0U][2U] = 0U;
        vlSelf->__PVT__slot[0U][3U] = 0U;
        vlSelf->__PVT__slot[0U][4U] = 0U;
        vlSelf->__PVT__slot[0U][5U] = 0U;
        vlSelf->__PVT__slot[0U][6U] = 0U;
    }
    if (vlSelf->__Vdlyvset__slot__v43) {
        vlSelf->__PVT__slot[1U][0U] = 0U;
        vlSelf->__PVT__slot[1U][1U] = 0U;
        vlSelf->__PVT__slot[1U][2U] = 0U;
        vlSelf->__PVT__slot[1U][3U] = 0U;
        vlSelf->__PVT__slot[1U][4U] = 0U;
        vlSelf->__PVT__slot[1U][5U] = 0U;
        vlSelf->__PVT__slot[1U][6U] = 0U;
    }
    __Vfunc_open_qty__0__s[0U] = vlSelf->__PVT__slot
        [0U][0U];
    __Vfunc_open_qty__0__s[1U] = vlSelf->__PVT__slot
        [0U][1U];
    __Vfunc_open_qty__0__s[2U] = vlSelf->__PVT__slot
        [0U][2U];
    __Vfunc_open_qty__0__s[3U] = vlSelf->__PVT__slot
        [0U][3U];
    __Vfunc_open_qty__0__s[4U] = vlSelf->__PVT__slot
        [0U][4U];
    __Vfunc_open_qty__0__s[5U] = vlSelf->__PVT__slot
        [0U][5U];
    __Vfunc_open_qty__0__s[6U] = vlSelf->__PVT__slot
        [0U][6U];
    {
        if ((0U == (7U & (__Vfunc_open_qty__0__s[6U] 
                          >> 0x10U)))) {
            vlSelf->__Vfunc_open_qty__0__Vfuncout = 0U;
            goto __Vlabel1;
        }
        vlSelf->__Vfunc_open_qty__0__Vfuncout = ((IData)(
                                                         ((0x30000U 
                                                           == 
                                                           (0x70000U 
                                                            & __Vfunc_open_qty__0__s[6U])) 
                                                          & (((__Vfunc_open_qty__0__s[2U] 
                                                               << 0x10U) 
                                                              | (__Vfunc_open_qty__0__s[1U] 
                                                                 >> 0x10U)) 
                                                             > 
                                                             ((__Vfunc_open_qty__0__s[3U] 
                                                               << 0x10U) 
                                                              | (__Vfunc_open_qty__0__s[2U] 
                                                                 >> 0x10U)))))
                                                  ? 
                                                 ((__Vfunc_open_qty__0__s[2U] 
                                                   << 0x10U) 
                                                  | (__Vfunc_open_qty__0__s[1U] 
                                                     >> 0x10U))
                                                  : 
                                                 ((__Vfunc_open_qty__0__s[3U] 
                                                   << 0x10U) 
                                                  | (__Vfunc_open_qty__0__s[2U] 
                                                     >> 0x10U)));
        __Vlabel1: ;
    }
    vlSelf->__PVT__open_buy = vlSelf->__Vfunc_open_qty__0__Vfuncout;
    __Vfunc_open_qty__1__s[0U] = vlSelf->__PVT__slot
        [1U][0U];
    __Vfunc_open_qty__1__s[1U] = vlSelf->__PVT__slot
        [1U][1U];
    __Vfunc_open_qty__1__s[2U] = vlSelf->__PVT__slot
        [1U][2U];
    __Vfunc_open_qty__1__s[3U] = vlSelf->__PVT__slot
        [1U][3U];
    __Vfunc_open_qty__1__s[4U] = vlSelf->__PVT__slot
        [1U][4U];
    __Vfunc_open_qty__1__s[5U] = vlSelf->__PVT__slot
        [1U][5U];
    __Vfunc_open_qty__1__s[6U] = vlSelf->__PVT__slot
        [1U][6U];
    {
        if ((0U == (7U & (__Vfunc_open_qty__1__s[6U] 
                          >> 0x10U)))) {
            vlSelf->__Vfunc_open_qty__1__Vfuncout = 0U;
            goto __Vlabel2;
        }
        vlSelf->__Vfunc_open_qty__1__Vfuncout = ((IData)(
                                                         ((0x30000U 
                                                           == 
                                                           (0x70000U 
                                                            & __Vfunc_open_qty__1__s[6U])) 
                                                          & (((__Vfunc_open_qty__1__s[2U] 
                                                               << 0x10U) 
                                                              | (__Vfunc_open_qty__1__s[1U] 
                                                                 >> 0x10U)) 
                                                             > 
                                                             ((__Vfunc_open_qty__1__s[3U] 
                                                               << 0x10U) 
                                                              | (__Vfunc_open_qty__1__s[2U] 
                                                                 >> 0x10U)))))
                                                  ? 
                                                 ((__Vfunc_open_qty__1__s[2U] 
                                                   << 0x10U) 
                                                  | (__Vfunc_open_qty__1__s[1U] 
                                                     >> 0x10U))
                                                  : 
                                                 ((__Vfunc_open_qty__1__s[3U] 
                                                   << 0x10U) 
                                                  | (__Vfunc_open_qty__1__s[2U] 
                                                     >> 0x10U)));
        __Vlabel2: ;
    }
    vlSelf->__PVT__open_sell = vlSelf->__Vfunc_open_qty__1__Vfuncout;
}

VL_INLINE_OPT void VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__2(VTB_ORDER_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__2\n"); );
    // Body
    vlSelf->__PVT__match = ((((0U != (7U & (vlSelf->__PVT__slot
                                            [1U][6U] 
                                            >> 0x10U))) 
                              & ((1U == (7U & (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                               >> 0x11U)))
                                  ? ((3U == (7U & (
                                                   vlSelf->__PVT__slot
                                                   [1U][6U] 
                                                   >> 0x10U))) 
                                     & (((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                          << 0x10U) 
                                         | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                            >> 0x10U)) 
                                        == ((vlSelf->__PVT__slot
                                             [1U][6U] 
                                             << 0x10U) 
                                            | (vlSelf->__PVT__slot
                                               [1U][5U] 
                                               >> 0x10U))))
                                  : ((((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                        << 0x10U) | 
                                       (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                        >> 0x10U)) 
                                      == ((vlSelf->__PVT__slot
                                           [1U][6U] 
                                           << 0x10U) 
                                          | (vlSelf->__PVT__slot
                                             [1U][5U] 
                                             >> 0x10U))) 
                                     | ((3U == (7U 
                                                & (vlSelf->__PVT__slot
                                                   [1U][6U] 
                                                   >> 0x10U))) 
                                        & (((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                             << 0x10U) 
                                            | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                               >> 0x10U)) 
                                           == ((vlSelf->__PVT__slot
                                                [1U][5U] 
                                                << 0x10U) 
                                               | (vlSelf->__PVT__slot
                                                  [1U][4U] 
                                                  >> 0x10U))))))) 
                             << 1U) | ((0U != (7U & 
                                               (vlSelf->__PVT__slot
                                                [0U][6U] 
                                                >> 0x10U))) 
                                       & ((1U == (7U 
                                                  & (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                                     >> 0x11U)))
                                           ? ((3U == 
                                               (7U 
                                                & (vlSelf->__PVT__slot
                                                   [0U][6U] 
                                                   >> 0x10U))) 
                                              & (((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                                   << 0x10U) 
                                                  | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[2U] 
                                                     >> 0x10U)) 
                                                 == 
                                                 ((vlSelf->__PVT__slot
                                                   [0U][6U] 
                                                   << 0x10U) 
                                                  | (vlSelf->__PVT__slot
                                                     [0U][5U] 
                                                     >> 0x10U))))
                                           : ((((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                                 << 0x10U) 
                                                | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                                   >> 0x10U)) 
                                               == (
                                                   (vlSelf->__PVT__slot
                                                    [0U][6U] 
                                                    << 0x10U) 
                                                   | (vlSelf->__PVT__slot
                                                      [0U][5U] 
                                                      >> 0x10U))) 
                                              | ((3U 
                                                  == 
                                                  (7U 
                                                   & (vlSelf->__PVT__slot
                                                      [0U][6U] 
                                                      >> 0x10U))) 
                                                 & (((vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[4U] 
                                                      << 0x10U) 
                                                     | (vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__rsp[3U] 
                                                        >> 0x10U)) 
                                                    == 
                                                    ((vlSelf->__PVT__slot
                                                      [0U][5U] 
                                                      << 0x10U) 
                                                     | (vlSelf->__PVT__slot
                                                        [0U][4U] 
                                                        >> 0x10U))))))));
}

VL_INLINE_OPT void VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__3(VTB_ORDER_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__3\n"); );
    // Body
    vlSymsp->TOP__TB__dut__risk_ord.__PVT__ready = 
        (1U & ((~ (IData)(vlSelf->__PVT__cmd_valid)) 
               & (~ (IData)(vlSymsp->TOP__TB__dut__u_risk.__PVT__global_inhibit))));
}
