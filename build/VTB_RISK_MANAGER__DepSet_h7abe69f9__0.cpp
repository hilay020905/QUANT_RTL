// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_RISK_MANAGER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_RISK_MANAGER___nba_sequent__TOP__TB__dut__u_risk__0(VTB_RISK_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_RISK_MANAGER___nba_sequent__TOP__TB__dut__u_risk__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__rej_count;
    __Vdly__rej_count = 0;
    // Body
    __Vdly__rej_count = vlSelf->__PVT__rej_count;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            __Vdly__rej_count = 0U;
        } else if (vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__rej_pulse) {
            __Vdly__rej_count = ((IData)(1U) + vlSelf->__PVT__rej_count);
        }
    } else {
        __Vdly__rej_count = 0U;
    }
    vlSelf->__PVT__rej_count = __Vdly__rej_count;
}

VL_INLINE_OPT void VTB_RISK_MANAGER___nba_sequent__TOP__TB__dut__u_risk__1(VTB_RISK_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_RISK_MANAGER___nba_sequent__TOP__TB__dut__u_risk__1\n"); );
    // Body
    vlSelf->__PVT__breach = (VL_GTS_IQQ(40, vlSymsp->TOP__TB__dut__u_risk__u_pos.__PVT__worst_long, 
                                        (0xffffffffffULL 
                                         & (((QData)((IData)(
                                                             vlSymsp->TOP__TB__dut.__PVT__risk_cfg[4U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__TB__dut.__PVT__risk_cfg[3U]))))) 
                             | (VL_LTS_IQQ(40, vlSymsp->TOP__TB__dut__u_risk__u_pos.__PVT__worst_short, 
                                           (0xffffffffffULL 
                                            & (- (((QData)((IData)(
                                                                   vlSymsp->TOP__TB__dut.__PVT__risk_cfg[4U])) 
                                                   << 0x20U) 
                                                  | (QData)((IData)(
                                                                    vlSymsp->TOP__TB__dut.__PVT__risk_cfg[3U])))))) 
                                | (vlSymsp->TOP__TB__dut__u_risk__u_pos.__PVT__exposure 
                                   > (((QData)((IData)(
                                                       vlSymsp->TOP__TB__dut.__PVT__risk_cfg[2U])) 
                                       << 0x20U) | (QData)((IData)(
                                                                   vlSymsp->TOP__TB__dut.__PVT__risk_cfg[1U]))))));
    vlSelf->__Vcellinp__u_val__inhibit = ((IData)(vlSymsp->TOP__TB__dut.__PVT__ext_inhibit) 
                                          | (IData)(vlSelf->__PVT__breach));
    vlSelf->__PVT__global_inhibit = (1U & (IData)((
                                                   (((0x200U 
                                                      != 
                                                      (0x600U 
                                                       & vlSymsp->TOP__TB__dut.__PVT__risk_cfg[5U])) 
                                                     | (IData)(vlSymsp->TOP__TB__dut.__PVT__ext_inhibit)) 
                                                    | (0x600U 
                                                       != 
                                                       (0x600U 
                                                        & vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[2U]))) 
                                                   | (IData)(vlSelf->__PVT__breach))));
}
