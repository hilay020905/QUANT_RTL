// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MARKET_FEATURE_ENGINE.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_MARKET_FEATURE_ENGINE___nba_sequent__TOP__TB__dut__u_feat__0(VTB_MARKET_FEATURE_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MARKET_FEATURE_ENGINE___nba_sequent__TOP__TB__dut__u_feat__0\n"); );
    // Body
    vlSelf->__PVT__feat_update = ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) 
                                  && (IData)(vlSymsp->TOP__TB__dut__md.__PVT__update));
}

extern const VlWide<10>/*319:0*/ VTB__ConstPool__CONST_h2c91e1b9_0;

VL_INLINE_OPT void VTB_MARKET_FEATURE_ENGINE___nba_sequent__TOP__TB__dut__u_feat__1(VTB_MARKET_FEATURE_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MARKET_FEATURE_ENGINE___nba_sequent__TOP__TB__dut__u_feat__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__feat[2U] = ((0x1ffU & vlSelf->__PVT__feat[2U]) 
                                   | ((vlSymsp->TOP__TB__dut__md.__PVT__state[0U] 
                                       << 0xbU) | (
                                                   (((IData)(vlSymsp->TOP__TB__dut__md.__PVT__book_valid) 
                                                     & (IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__data_valid)) 
                                                    << 0xaU) 
                                                   | (((~ (IData)(vlSymsp->TOP__TB__dut__u_ictl.__PVT__halted)) 
                                                       & (IData)(vlSymsp->TOP__TB__dut__u_ictl.__PVT__market_open)) 
                                                      << 9U))));
        vlSelf->__PVT__feat[3U] = (((0x1ffU & (vlSymsp->TOP__TB__dut__md.__PVT__state[0U] 
                                               >> 0x15U)) 
                                    | ((0x1ffU & (((IData)(vlSymsp->TOP__TB__dut__md.__PVT__book_valid) 
                                                   & (IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__data_valid)) 
                                                  >> 0x16U)) 
                                       | (((~ (IData)(vlSymsp->TOP__TB__dut__u_ictl.__PVT__halted)) 
                                           & (IData)(vlSymsp->TOP__TB__dut__u_ictl.__PVT__market_open)) 
                                          >> 0x17U))) 
                                   | ((0x600U & (vlSymsp->TOP__TB__dut__md.__PVT__state[0U] 
                                                 >> 0x15U)) 
                                      | (vlSymsp->TOP__TB__dut__md.__PVT__state[1U] 
                                         << 0xbU)));
        vlSelf->__PVT__feat[4U] = ((0x1ffU & (vlSymsp->TOP__TB__dut__md.__PVT__state[1U] 
                                              >> 0x15U)) 
                                   | ((0x600U & (vlSymsp->TOP__TB__dut__md.__PVT__state[1U] 
                                                 >> 0x15U)) 
                                      | (vlSymsp->TOP__TB__dut__md.__PVT__state[2U] 
                                         << 0xbU)));
        vlSelf->__PVT__feat[5U] = ((0x1ffU & (vlSymsp->TOP__TB__dut__md.__PVT__state[2U] 
                                              >> 0x15U)) 
                                   | ((0x600U & (vlSymsp->TOP__TB__dut__md.__PVT__state[2U] 
                                                 >> 0x15U)) 
                                      | (vlSymsp->TOP__TB__dut__md.__PVT__state[3U] 
                                         << 0xbU)));
        vlSelf->__PVT__feat[6U] = ((0x1ffU & (vlSymsp->TOP__TB__dut__md.__PVT__state[3U] 
                                              >> 0x15U)) 
                                   | ((0x600U & (vlSymsp->TOP__TB__dut__md.__PVT__state[3U] 
                                                 >> 0x15U)) 
                                      | (vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                         << 0xbU)));
        vlSelf->__PVT__feat[7U] = ((0x1ffU & (vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                              >> 0x15U)) 
                                   | ((0x600U & (vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                                 >> 0x15U)) 
                                      | (vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
                                         << 0xbU)));
        vlSelf->__PVT__feat[8U] = ((0x1ffU & (vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
                                              >> 0x15U)) 
                                   | ((0x600U & (vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
                                                 >> 0x15U)) 
                                      | (vlSymsp->TOP__TB__dut__md.__PVT__state[6U] 
                                         << 0xbU)));
        vlSelf->__PVT__feat[9U] = (0x1fffU & ((0x1ffU 
                                               & (vlSymsp->TOP__TB__dut__md.__PVT__state[6U] 
                                                  >> 0x15U)) 
                                              | ((0x600U 
                                                  & (vlSymsp->TOP__TB__dut__md.__PVT__state[6U] 
                                                     >> 0x15U)) 
                                                 | (vlSymsp->TOP__TB__dut__md.__PVT__state[7U] 
                                                    << 0xbU))));
        vlSelf->__PVT__feat[1U] = ((0xffU & vlSelf->__PVT__feat[1U]) 
                                   | ((IData)((0x1ffffffffULL 
                                               & ((QData)((IData)(
                                                                  ((vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
                                                                    << 0x1eU) 
                                                                   | (vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                                                      >> 2U)))) 
                                                  - (QData)((IData)(
                                                                    ((vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                                                      << 0x1eU) 
                                                                     | (vlSymsp->TOP__TB__dut__md.__PVT__state[3U] 
                                                                        >> 2U))))))) 
                                      << 8U));
        vlSelf->__PVT__feat[2U] = ((0xfffffe00U & vlSelf->__PVT__feat[2U]) 
                                   | (((IData)((0x1ffffffffULL 
                                                & ((QData)((IData)(
                                                                   ((vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
                                                                     << 0x1eU) 
                                                                    | (vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                                                       >> 2U)))) 
                                                   - (QData)((IData)(
                                                                     ((vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                                                       << 0x1eU) 
                                                                      | (vlSymsp->TOP__TB__dut__md.__PVT__state[3U] 
                                                                         >> 2U))))))) 
                                       >> 0x18U) | 
                                      ((IData)(((0x1ffffffffULL 
                                                 & ((QData)((IData)(
                                                                    ((vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
                                                                      << 0x1eU) 
                                                                     | (vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                                                        >> 2U)))) 
                                                    - (QData)((IData)(
                                                                      ((vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                                                        << 0x1eU) 
                                                                       | (vlSymsp->TOP__TB__dut__md.__PVT__state[3U] 
                                                                          >> 2U)))))) 
                                                >> 0x20U)) 
                                       << 8U)));
        vlSelf->__PVT__feat[0U] = (IData)(vlSymsp->TOP__TB__dut__u_risk__u_inv.__PVT__inventory);
        vlSelf->__PVT__feat[1U] = ((0xffffff00U & vlSelf->__PVT__feat[1U]) 
                                   | (IData)((vlSymsp->TOP__TB__dut__u_risk__u_inv.__PVT__inventory 
                                              >> 0x20U)));
    } else {
        vlSelf->__PVT__feat[0U] = VTB__ConstPool__CONST_h2c91e1b9_0[0U];
        vlSelf->__PVT__feat[1U] = VTB__ConstPool__CONST_h2c91e1b9_0[1U];
        vlSelf->__PVT__feat[2U] = VTB__ConstPool__CONST_h2c91e1b9_0[2U];
        vlSelf->__PVT__feat[3U] = VTB__ConstPool__CONST_h2c91e1b9_0[3U];
        vlSelf->__PVT__feat[4U] = VTB__ConstPool__CONST_h2c91e1b9_0[4U];
        vlSelf->__PVT__feat[5U] = VTB__ConstPool__CONST_h2c91e1b9_0[5U];
        vlSelf->__PVT__feat[6U] = VTB__ConstPool__CONST_h2c91e1b9_0[6U];
        vlSelf->__PVT__feat[7U] = VTB__ConstPool__CONST_h2c91e1b9_0[7U];
        vlSelf->__PVT__feat[8U] = VTB__ConstPool__CONST_h2c91e1b9_0[8U];
        vlSelf->__PVT__feat[9U] = VTB__ConstPool__CONST_h2c91e1b9_0[9U];
    }
}
