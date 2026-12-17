// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_STRATEGY_CONTROLLER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_STRATEGY_CONTROLLER___nba_sequent__TOP__TB__dut__u_sctl__0(VTB_STRATEGY_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_STRATEGY_CONTROLLER___nba_sequent__TOP__TB__dut__u_sctl__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__pending;
    __Vdly__pending = 0;
    // Body
    vlSelf->__Vdly__q[0U] = vlSelf->__PVT__q[0U];
    vlSelf->__Vdly__q[1U] = vlSelf->__PVT__q[1U];
    vlSelf->__Vdly__q[2U] = vlSelf->__PVT__q[2U];
    vlSelf->__Vdly__q[3U] = vlSelf->__PVT__q[3U];
    vlSelf->__Vdly__q[4U] = vlSelf->__PVT__q[4U];
    __Vdly__pending = vlSelf->__PVT__pending;
    vlSelf->__Vdly__st = vlSelf->__PVT__st;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (((IData)(vlSymsp->TOP__TB__dut__u_feat.__PVT__feat_update) 
             | (IData)(vlSymsp->TOP__TB__dut__u_ms.__PVT__ce))) {
            __Vdly__pending = 1U;
        }
        if ((2U & (IData)(vlSelf->__PVT__st))) {
            if ((1U & (IData)(vlSelf->__PVT__st))) {
                if ((1U & ((~ vlSelf->__PVT__q[4U]) 
                           | (0U == (IData)(vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__st))))) {
                    vlSelf->__Vdly__st = 0U;
                }
            } else if ((1U & ((~ (vlSelf->__PVT__q[4U] 
                                  >> 1U)) | (0U == (IData)(vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__st))))) {
                vlSelf->__Vdly__st = 3U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__st))) {
            if (vlSymsp->TOP__TB__dut__sif.__PVT__quote_valid) {
                vlSelf->__Vdly__q[0U] = vlSymsp->TOP__TB__dut__sif.__PVT__quote[0U];
                vlSelf->__Vdly__q[1U] = vlSymsp->TOP__TB__dut__sif.__PVT__quote[1U];
                vlSelf->__Vdly__q[2U] = vlSymsp->TOP__TB__dut__sif.__PVT__quote[2U];
                vlSelf->__Vdly__q[3U] = vlSymsp->TOP__TB__dut__sif.__PVT__quote[3U];
                vlSelf->__Vdly__q[4U] = vlSymsp->TOP__TB__dut__sif.__PVT__quote[4U];
                vlSelf->__Vdly__st = 2U;
            } else if ((1U & ((~ (IData)(vlSymsp->TOP__TB__dut.__Vcellinp__u_sctl__enable)) 
                              | (~ (vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[2U] 
                                    >> 0xaU))))) {
                vlSelf->__Vdly__st = 0U;
            }
        } else if ((((IData)(vlSelf->__PVT__pending) 
                     & (IData)(vlSymsp->TOP__TB__dut.__Vcellinp__u_sctl__enable)) 
                    & (vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[2U] 
                       >> 0xaU))) {
            __Vdly__pending = 0U;
            vlSelf->__Vdly__st = 1U;
        }
    } else {
        __Vdly__pending = 0U;
        vlSelf->__Vdly__st = 0U;
        vlSelf->__Vdly__q[0U] = 0U;
        vlSelf->__Vdly__q[1U] = 0U;
        vlSelf->__Vdly__q[2U] = 0U;
        vlSelf->__Vdly__q[3U] = 0U;
        vlSelf->__Vdly__q[4U] = 0U;
    }
    vlSelf->__PVT__pending = __Vdly__pending;
}

VL_INLINE_OPT void VTB_STRATEGY_CONTROLLER___nba_sequent__TOP__TB__dut__u_sctl__1(VTB_STRATEGY_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_STRATEGY_CONTROLLER___nba_sequent__TOP__TB__dut__u_sctl__1\n"); );
    // Body
    vlSelf->__PVT__q[0U] = vlSelf->__Vdly__q[0U];
    vlSelf->__PVT__q[1U] = vlSelf->__Vdly__q[1U];
    vlSelf->__PVT__q[2U] = vlSelf->__Vdly__q[2U];
    vlSelf->__PVT__q[3U] = vlSelf->__Vdly__q[3U];
    vlSelf->__PVT__q[4U] = vlSelf->__Vdly__q[4U];
    vlSelf->__PVT__st = vlSelf->__Vdly__st;
    vlSymsp->TOP__TB__dut__sif.__PVT__req_valid = (
                                                   (1U 
                                                    == (IData)(vlSelf->__PVT__st)) 
                                                   & (~ (IData)(vlSymsp->TOP__TB__dut__sif.__PVT__quote_valid)));
}
