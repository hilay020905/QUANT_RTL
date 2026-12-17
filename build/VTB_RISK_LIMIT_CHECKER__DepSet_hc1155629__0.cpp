// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_RISK_LIMIT_CHECKER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_RISK_LIMIT_CHECKER___nba_sequent__TOP__TB__dut__u_risk__u_val__u_chk__1(VTB_RISK_LIMIT_CHECKER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_RISK_LIMIT_CHECKER___nba_sequent__TOP__TB__dut__u_risk__u_val__u_chk__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSelf->__PVT__done) {
            vlSelf->__PVT__short_sale = (IData)(((vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[2U] 
                                                  >> 1U) 
                                                 & (vlSelf->__PVT__after 
                                                    >> 0x28U)));
            vlSelf->__PVT__reason = ((IData)(((vlSymsp->TOP__TB__dut.__PVT__risk_cfg[5U] 
                                               >> 0xaU) 
                                              | (IData)(vlSymsp->TOP__TB__dut__u_risk.__Vcellinp__u_val__inhibit)))
                                      ? 1U : ((0x200U 
                                               & vlSymsp->TOP__TB__dut.__PVT__risk_cfg[5U])
                                               ? ((0x400U 
                                                   & vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[2U])
                                                   ? 
                                                  ((0x200U 
                                                    & vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[2U])
                                                    ? 
                                                   ((((0U 
                                                       == 
                                                       vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[0U]) 
                                                      | (vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[0U] 
                                                         > 
                                                         ((vlSymsp->TOP__TB__dut.__PVT__risk_cfg[5U] 
                                                           << 0x18U) 
                                                          | (vlSymsp->TOP__TB__dut.__PVT__risk_cfg[4U] 
                                                             >> 8U)))) 
                                                     | (0xf4240U 
                                                        <= 
                                                        vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[0U]))
                                                     ? 5U
                                                     : 
                                                    ((IData)(vlSelf->__PVT__price_ok)
                                                      ? 
                                                     ((IData)(
                                                              (((vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[2U] 
                                                                 >> 1U) 
                                                                & (vlSelf->__PVT__after 
                                                                   >> 0x28U)) 
                                                               & (~ 
                                                                  (vlSymsp->TOP__TB__dut.__PVT__risk_cfg[5U] 
                                                                   >> 8U))))
                                                       ? 9U
                                                       : 
                                                      ((vlSelf->__PVT__mag 
                                                        > 
                                                        (0xffffffffffULL 
                                                         & (((QData)((IData)(
                                                                             vlSymsp->TOP__TB__dut.__PVT__risk_cfg[4U])) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              vlSymsp->TOP__TB__dut.__PVT__risk_cfg[3U])))))
                                                        ? 7U
                                                        : 
                                                       ((vlSelf->__PVT__notional 
                                                         > 
                                                         (((QData)((IData)(
                                                                           vlSymsp->TOP__TB__dut.__PVT__risk_cfg[2U])) 
                                                           << 0x20U) 
                                                          | (QData)((IData)(
                                                                            vlSymsp->TOP__TB__dut.__PVT__risk_cfg[1U]))))
                                                         ? 8U
                                                         : 0U)))
                                                      : 6U))
                                                    : 4U)
                                                   : 3U)
                                               : 2U));
        }
        if ((1U == (IData)(vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__st))) {
            vlSelf->__PVT__after = (0x1ffffffffffULL 
                                    & ((2U & vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[2U])
                                        ? (VL_EXTENDS_QQ(41,40, vlSymsp->TOP__TB__dut__u_risk__u_inv.__PVT__inventory) 
                                           - (QData)((IData)(vlSelf->__PVT__worst)))
                                        : (VL_EXTENDS_QQ(41,40, vlSymsp->TOP__TB__dut__u_risk__u_inv.__PVT__inventory) 
                                           + (QData)((IData)(vlSelf->__PVT__worst)))));
            vlSelf->__PVT__price_ok = (((0U != vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[1U]) 
                                        & (0x7735939cU 
                                           >= vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[1U])) 
                                       & ((2U & vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[2U])
                                           ? ((0x1ffffffffULL 
                                               & ((QData)((IData)(
                                                                  vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[1U])) 
                                                  + (QData)((IData)(
                                                                    vlSymsp->TOP__TB__dut.__PVT__risk_cfg[0U])))) 
                                              >= (QData)((IData)(
                                                                 ((vlSymsp->TOP__TB__dut__md.__PVT__state[7U] 
                                                                   << 0x1eU) 
                                                                  | (vlSymsp->TOP__TB__dut__md.__PVT__state[6U] 
                                                                     >> 2U)))))
                                           : ((QData)((IData)(
                                                              vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[1U])) 
                                              <= (0x1ffffffffULL 
                                                  & ((QData)((IData)(
                                                                     ((vlSymsp->TOP__TB__dut__md.__PVT__state[6U] 
                                                                       << 0x1eU) 
                                                                      | (vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
                                                                         >> 2U)))) 
                                                     + (QData)((IData)(
                                                                       vlSymsp->TOP__TB__dut.__PVT__risk_cfg[0U])))))));
        }
        if (vlSelf->__PVT__s1) {
            vlSelf->__PVT__notional = (((0U != (0x1ffU 
                                                & (IData)(
                                                          (vlSelf->__PVT__mag 
                                                           >> 0x20U))))
                                         ? 0xffffffffULL
                                         : (QData)((IData)(vlSelf->__PVT__mag))) 
                                       * (QData)((IData)(
                                                         vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[1U])));
            vlSelf->__PVT__done = 1U;
        } else {
            vlSelf->__PVT__done = 0U;
        }
    } else {
        vlSelf->__PVT__reason = 0U;
        vlSelf->__PVT__short_sale = 0U;
        vlSelf->__PVT__after = 0ULL;
        vlSelf->__PVT__notional = 0ULL;
        vlSelf->__PVT__done = 0U;
        vlSelf->__PVT__price_ok = 0U;
    }
    vlSelf->__PVT__mag = (0x1ffffffffffULL & ((1U & (IData)(
                                                            (vlSelf->__PVT__after 
                                                             >> 0x28U)))
                                               ? (- vlSelf->__PVT__after)
                                               : vlSelf->__PVT__after));
    vlSelf->__PVT__s1 = ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) 
                         && (1U == (IData)(vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__st)));
}

VL_INLINE_OPT void VTB_RISK_LIMIT_CHECKER___nba_sequent__TOP__TB__dut__u_risk__u_val__u_chk__2(VTB_RISK_LIMIT_CHECKER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_RISK_LIMIT_CHECKER___nba_sequent__TOP__TB__dut__u_risk__u_val__u_chk__2\n"); );
    // Init
    IData/*31:0*/ __PVT__open_same;
    __PVT__open_same = 0;
    // Body
    __PVT__open_same = ((2U & vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[2U])
                         ? vlSymsp->TOP__TB__dut__u_om.__PVT__open_sell
                         : vlSymsp->TOP__TB__dut__u_om.__PVT__open_buy);
    vlSelf->__PVT__worst = ((vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[0U] 
                             > __PVT__open_same) ? 
                            vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__r[0U]
                             : __PVT__open_same);
}
