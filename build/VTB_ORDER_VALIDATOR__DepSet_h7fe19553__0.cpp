// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_VALIDATOR.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__1(VTB_ORDER_VALIDATOR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__rej_pulse = 0U;
        if ((4U & (IData)(vlSelf->__PVT__st))) {
            if ((2U & (IData)(vlSelf->__PVT__st))) {
                vlSelf->__Vdly__st = 0U;
            } else if ((1U & (IData)(vlSelf->__PVT__st))) {
                vlSelf->__Vdly__st = 0U;
            } else if ((1U & ((IData)(vlSymsp->TOP__TB__dut__risk_ord.__PVT__ready) 
                              | (~ (IData)(vlSymsp->TOP__TB__dut__risk_ord.__PVT__valid))))) {
                vlSelf->__Vdly__st = 0U;
            }
        } else if ((2U & (IData)(vlSelf->__PVT__st))) {
            if ((1U & (IData)(vlSelf->__PVT__st))) {
                if ((0U == (IData)(vlSymsp->TOP__TB__dut__u_risk__u_val__u_chk.__PVT__reason))) {
                    vlSelf->__Vdly__st = 4U;
                } else {
                    vlSelf->__PVT__rej_pulse = 1U;
                    vlSelf->__PVT__rej_reason = vlSymsp->TOP__TB__dut__u_risk__u_val__u_chk.__PVT__reason;
                    vlSelf->__Vdly__st = 0U;
                }
            } else if (vlSymsp->TOP__TB__dut__u_risk__u_val__u_chk.__PVT__done) {
                vlSelf->__Vdly__st = 3U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__st))) {
            vlSelf->__Vdly__st = 2U;
        } else if ((((2U == (IData)(vlSymsp->TOP__TB__dut__u_sctl.__PVT__st)) 
                     & (vlSymsp->TOP__TB__dut__u_sctl.__PVT__q[4U] 
                        >> 1U)) | ((3U == (IData)(vlSymsp->TOP__TB__dut__u_sctl.__PVT__st)) 
                                   & vlSymsp->TOP__TB__dut__u_sctl.__PVT__q[4U]))) {
            if ((2U == (IData)(vlSymsp->TOP__TB__dut__u_sctl.__PVT__st))) {
                vlSelf->__Vdly__r[0U] = vlSymsp->TOP__TB__dut__u_sctl.__PVT__q[1U];
                vlSelf->__Vdly__r[1U] = (IData)((QData)((IData)(
                                                                vlSymsp->TOP__TB__dut__u_sctl.__PVT__q[3U])));
                vlSelf->__Vdly__r[2U] = (IData)(((QData)((IData)(
                                                                 vlSymsp->TOP__TB__dut__u_sctl.__PVT__q[3U])) 
                                                 >> 0x20U));
            } else {
                vlSelf->__Vdly__r[0U] = (IData)((((QData)((IData)(
                                                                  vlSymsp->TOP__TB__dut__u_sctl.__PVT__q[2U])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   vlSymsp->TOP__TB__dut__u_sctl.__PVT__q[0U]))));
                vlSelf->__Vdly__r[1U] = (IData)(((((QData)((IData)(
                                                                   vlSymsp->TOP__TB__dut__u_sctl.__PVT__q[2U])) 
                                                   << 0x20U) 
                                                  | (QData)((IData)(
                                                                    vlSymsp->TOP__TB__dut__u_sctl.__PVT__q[0U]))) 
                                                 >> 0x20U));
                vlSelf->__Vdly__r[2U] = 2U;
            }
            vlSelf->__Vdly__st = 1U;
        }
    } else {
        vlSelf->__Vdly__st = 0U;
        vlSelf->__Vdly__r[0U] = 0U;
        vlSelf->__Vdly__r[1U] = 0U;
        vlSelf->__Vdly__r[2U] = 0U;
        vlSelf->__PVT__rej_pulse = 0U;
        vlSelf->__PVT__rej_reason = 0U;
    }
}

VL_INLINE_OPT void VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__2(VTB_ORDER_VALIDATOR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__2\n"); );
    // Body
    vlSelf->__PVT__r[0U] = vlSelf->__Vdly__r[0U];
    vlSelf->__PVT__r[1U] = vlSelf->__Vdly__r[1U];
    vlSelf->__PVT__r[2U] = vlSelf->__Vdly__r[2U];
    vlSelf->__PVT__st = vlSelf->__Vdly__st;
    vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[0U] 
        = vlSelf->__PVT__r[0U];
    vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[1U] 
        = vlSelf->__PVT__r[1U];
    vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[2U] 
        = vlSelf->__PVT__r[2U];
    vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[2U] 
        = ((2U & vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[2U]) 
           | (3U & (IData)(vlSymsp->TOP__TB__dut__u_risk__u_val__u_chk.__PVT__short_sale)));
}

VL_INLINE_OPT void VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__3(VTB_ORDER_VALIDATOR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__3\n"); );
    // Body
    vlSymsp->TOP__TB__dut__risk_ord.__PVT__valid = (IData)(
                                                           ((((4U 
                                                               == (IData)(vlSelf->__PVT__st)) 
                                                              & (0x200U 
                                                                 == 
                                                                 (0x600U 
                                                                  & vlSymsp->TOP__TB__dut.__PVT__risk_cfg[5U]))) 
                                                             & (~ (IData)(vlSymsp->TOP__TB__dut__u_risk.__Vcellinp__u_val__inhibit))) 
                                                            & (0x600U 
                                                               == 
                                                               (0x600U 
                                                                & vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[2U]))));
}
