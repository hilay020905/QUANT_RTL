// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ITCH_DECODER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__0(VTB_ITCH_DECODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__0\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSelf->__PVT__msg_ready) {
            if (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_valid) {
                vlSelf->__PVT__ev_valid = 1U;
                vlSelf->__PVT__ev_relevant = vlSelf->__PVT__rel;
                vlSelf->__PVT__ev_locate = (0xffffU 
                                            & ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[0xcU] 
                                                << 8U) 
                                               | (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[0xbU] 
                                                  >> 0x18U)));
                vlSelf->__PVT__ev_system = (0x53U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type));
            } else {
                vlSelf->__PVT__ev_valid = 0U;
            }
        }
    } else {
        vlSelf->__PVT__ev_valid = 0U;
        vlSelf->__PVT__ev_relevant = 0U;
        vlSelf->__PVT__ev_locate = 0U;
        vlSelf->__PVT__ev_system = 0U;
    }
}

VL_INLINE_OPT void VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__1(VTB_ITCH_DECODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSelf->__PVT__msg_ready) {
            if (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_valid) {
                vlSelf->__PVT__ev[0U] = vlSelf->__PVT__c[0U];
                vlSelf->__PVT__ev[1U] = vlSelf->__PVT__c[1U];
                vlSelf->__PVT__ev[2U] = vlSelf->__PVT__c[2U];
                vlSelf->__PVT__ev[3U] = vlSelf->__PVT__c[3U];
                vlSelf->__PVT__ev[4U] = vlSelf->__PVT__c[4U];
                vlSelf->__PVT__ev[5U] = vlSelf->__PVT__c[5U];
                vlSelf->__PVT__ev[6U] = vlSelf->__PVT__c[6U];
            }
        }
    } else {
        vlSelf->__PVT__ev[0U] = 0U;
        vlSelf->__PVT__ev[1U] = 0U;
        vlSelf->__PVT__ev[2U] = 0U;
        vlSelf->__PVT__ev[3U] = 0U;
        vlSelf->__PVT__ev[4U] = 0U;
        vlSelf->__PVT__ev[5U] = 0U;
        vlSelf->__PVT__ev[6U] = 0U;
    }
}

VL_INLINE_OPT void VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__2(VTB_ITCH_DECODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__2\n"); );
    // Body
    vlSelf->__PVT__c[0U] = 0U;
    vlSelf->__PVT__c[1U] = 0U;
    vlSelf->__PVT__c[2U] = 0U;
    vlSelf->__PVT__c[3U] = 0U;
    vlSelf->__PVT__c[4U] = 0U;
    vlSelf->__PVT__c[5U] = 0U;
    vlSelf->__PVT__c[6U] = 0U;
    vlSelf->__PVT__c[4U] = ((0xffU & vlSelf->__PVT__c[4U]) 
                            | ((IData)((((QData)((IData)(
                                                         vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[9U])) 
                                         << 0x28U) 
                                        | (((QData)((IData)(
                                                            vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[8U])) 
                                            << 8U) 
                                           | ((QData)((IData)(
                                                              vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U])) 
                                              >> 0x18U)))) 
                               << 8U));
    vlSelf->__PVT__c[5U] = (((IData)((((QData)((IData)(
                                                       vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[9U])) 
                                       << 0x28U) | 
                                      (((QData)((IData)(
                                                        vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[8U])) 
                                        << 8U) | ((QData)((IData)(
                                                                  vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U])) 
                                                  >> 0x18U)))) 
                             >> 0x18U) | ((IData)((
                                                   (((QData)((IData)(
                                                                     vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[9U])) 
                                                     << 0x28U) 
                                                    | (((QData)((IData)(
                                                                        vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[8U])) 
                                                        << 8U) 
                                                       | ((QData)((IData)(
                                                                          vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U])) 
                                                          >> 0x18U))) 
                                                   >> 0x20U)) 
                                          << 8U));
    vlSelf->__PVT__c[6U] = ((0xf00U & vlSelf->__PVT__c[6U]) 
                            | (0xfffU & ((IData)(((
                                                   ((QData)((IData)(
                                                                    vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[9U])) 
                                                    << 0x28U) 
                                                   | (((QData)((IData)(
                                                                       vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[8U])) 
                                                       << 8U) 
                                                      | ((QData)((IData)(
                                                                         vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U])) 
                                                         >> 0x18U))) 
                                                  >> 0x20U)) 
                                         >> 0x18U)));
    vlSelf->__PVT__rel = 1U;
    if (((0x41U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type)) 
         || (0x46U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type)))) {
        vlSelf->__PVT__c[6U] = ((0xffU & vlSelf->__PVT__c[6U]) 
                                | (0xfffU & ((0x53U 
                                              == (0xffU 
                                                  & (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                                     >> 0x10U))) 
                                             << 8U)));
        vlSelf->__PVT__c[0U] = ((0xffU & vlSelf->__PVT__c[0U]) 
                                | ((IData)((((QData)((IData)(
                                                             ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[4U] 
                                                               << 0x10U) 
                                                              | (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[3U] 
                                                                 >> 0x10U)))) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                                                << 0x10U) 
                                                               | (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[6U] 
                                                                  >> 0x10U)))))) 
                                   << 8U));
        vlSelf->__PVT__c[1U] = (((IData)((((QData)((IData)(
                                                           ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[4U] 
                                                             << 0x10U) 
                                                            | (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[3U] 
                                                               >> 0x10U)))) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                                              << 0x10U) 
                                                             | (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[6U] 
                                                                >> 0x10U)))))) 
                                 >> 0x18U) | ((IData)(
                                                      ((((QData)((IData)(
                                                                         ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[4U] 
                                                                           << 0x10U) 
                                                                          | (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[3U] 
                                                                             >> 0x10U)))) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                                                            << 0x10U) 
                                                                           | (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[6U] 
                                                                              >> 0x10U))))) 
                                                       >> 0x20U)) 
                                              << 8U));
        vlSelf->__PVT__c[2U] = ((0xffffff00U & vlSelf->__PVT__c[2U]) 
                                | ((IData)(((((QData)((IData)(
                                                              ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[4U] 
                                                                << 0x10U) 
                                                               | (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[3U] 
                                                                  >> 0x10U)))) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                                                 << 0x10U) 
                                                                | (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[6U] 
                                                                   >> 0x10U))))) 
                                            >> 0x20U)) 
                                   >> 0x18U));
        vlSelf->__PVT__rel = ((0x53U == (0xffU & (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                                  >> 0x10U))) 
                              | (0x42U == (0xffU & 
                                           (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                            >> 0x10U))));
    } else {
        if (((0x45U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type)) 
             || (0x43U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type)))) {
            vlSelf->__PVT__c[6U] = (0x200U | (0x1ffU 
                                              & vlSelf->__PVT__c[6U]));
            vlSelf->__PVT__c[0U] = ((0xffU & vlSelf->__PVT__c[0U]) 
                                    | (0xffffff00U 
                                       & ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                           << 0x10U) 
                                          | (0xff00U 
                                             & (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[6U] 
                                                >> 0x10U)))));
            vlSelf->__PVT__c[1U] = ((0xffffff00U & 
                                     vlSelf->__PVT__c[1U]) 
                                    | (0xffU & (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                                >> 0x10U)));
        } else if ((0x58U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type))) {
            vlSelf->__PVT__c[6U] = (0x400U | (0x1ffU 
                                              & vlSelf->__PVT__c[6U]));
            vlSelf->__PVT__c[0U] = ((0xffU & vlSelf->__PVT__c[0U]) 
                                    | (0xffffff00U 
                                       & ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                           << 0x10U) 
                                          | (0xff00U 
                                             & (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[6U] 
                                                >> 0x10U)))));
            vlSelf->__PVT__c[1U] = ((0xffffff00U & 
                                     vlSelf->__PVT__c[1U]) 
                                    | (0xffU & (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                                >> 0x10U)));
        } else if ((0x44U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type))) {
            vlSelf->__PVT__c[6U] = (0x600U | (0x1ffU 
                                              & vlSelf->__PVT__c[6U]));
        } else if ((0x55U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type))) {
            vlSelf->__PVT__c[6U] = (0x800U | (0x1ffU 
                                              & vlSelf->__PVT__c[6U]));
            vlSelf->__PVT__c[0U] = ((0xffU & vlSelf->__PVT__c[0U]) 
                                    | ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[5U] 
                                        << 0x10U) | 
                                       (0xff00U & (
                                                   vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[4U] 
                                                   >> 0x10U))));
            vlSelf->__PVT__c[1U] = ((0xffU & (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[5U] 
                                              >> 0x10U)) 
                                    | ((vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[4U] 
                                        << 0x10U) | 
                                       (0xff00U & (
                                                   vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[3U] 
                                                   >> 0x10U))));
            vlSelf->__PVT__c[2U] = ((0xffU & (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[4U] 
                                              >> 0x10U)) 
                                    | ((IData)((((QData)((IData)(
                                                                 vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U])) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[6U])) 
                                                    << 8U) 
                                                   | ((QData)((IData)(
                                                                      vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[5U])) 
                                                      >> 0x18U)))) 
                                       << 8U));
            vlSelf->__PVT__c[3U] = (((IData)((((QData)((IData)(
                                                               vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U])) 
                                               << 0x28U) 
                                              | (((QData)((IData)(
                                                                  vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[6U])) 
                                                  << 8U) 
                                                 | ((QData)((IData)(
                                                                    vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[5U])) 
                                                    >> 0x18U)))) 
                                     >> 0x18U) | ((IData)(
                                                          ((((QData)((IData)(
                                                                             vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U])) 
                                                             << 0x28U) 
                                                            | (((QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[6U])) 
                                                                << 8U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[5U])) 
                                                                  >> 0x18U))) 
                                                           >> 0x20U)) 
                                                  << 8U));
            vlSelf->__PVT__c[4U] = ((0xffffff00U & 
                                     vlSelf->__PVT__c[4U]) 
                                    | ((IData)(((((QData)((IData)(
                                                                  vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U])) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[6U])) 
                                                     << 8U) 
                                                    | ((QData)((IData)(
                                                                       vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[5U])) 
                                                       >> 0x18U))) 
                                                >> 0x20U)) 
                                       >> 0x18U));
        } else if ((0x48U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type))) {
            vlSelf->__PVT__c[6U] = (0xa00U | (0x1ffU 
                                              & vlSelf->__PVT__c[6U]));
            vlSelf->__PVT__c[0U] = ((0xffffff00U & 
                                     vlSelf->__PVT__c[0U]) 
                                    | (0xffU & (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[7U] 
                                                >> 0x10U)));
        } else if ((0x53U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type))) {
            vlSelf->__PVT__c[6U] = (0xa00U | (0x1ffU 
                                              & vlSelf->__PVT__c[6U]));
            vlSelf->__PVT__c[0U] = ((0xffffff00U & 
                                     vlSelf->__PVT__c[0U]) 
                                    | (0xffU & (vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_buf[9U] 
                                                >> 0x10U)));
        }
        if ((1U & (~ ((0x45U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type)) 
                      || (0x43U == (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type)))))) {
            if ((0x58U != (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type))) {
                if ((0x44U != (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type))) {
                    if ((0x55U != (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type))) {
                        if ((0x48U != (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type))) {
                            if ((0x53U != (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_type))) {
                                vlSelf->__PVT__rel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
}

VL_INLINE_OPT void VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__3(VTB_ITCH_DECODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__3\n"); );
    // Body
    vlSelf->__PVT__msg_ready = (1U & ((~ (IData)(vlSelf->__PVT__ev_valid)) 
                                      | (IData)(vlSymsp->TOP__TB__dut__u_ictl.__PVT__ev_ready)));
}
