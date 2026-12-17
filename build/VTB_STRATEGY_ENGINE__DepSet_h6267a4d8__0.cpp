// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_STRATEGY_ENGINE.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_STRATEGY_ENGINE___nba_sequent__TOP__TB__dut__u_strat__0(VTB_STRATEGY_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_STRATEGY_ENGINE___nba_sequent__TOP__TB__dut__u_strat__0\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (((IData)(vlSymsp->TOP__TB__dut__sif.__PVT__req_valid) 
             & (~ (IData)(vlSymsp->TOP__TB__dut__sif.__PVT__quote_valid)))) {
            vlSymsp->TOP__TB__dut__sif.__PVT__quote[4U] 
                = ((1U & vlSymsp->TOP__TB__dut__sif.__PVT__quote[4U]) 
                   | (2U & (((((IData)(vlSymsp->TOP__TB__dut.__Vcellinp__u_sctl__enable) 
                               << 1U) & (vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[2U] 
                                         >> 8U)) & 
                             (vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[5U] 
                              >> 0xbU)) & ((((vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[9U] 
                                              << 0x13U) 
                                             | (vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[8U] 
                                                >> 0xdU)) 
                                            > vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xaU]) 
                                           << 1U))));
            vlSymsp->TOP__TB__dut__sif.__PVT__quote[4U] 
                = ((2U & vlSymsp->TOP__TB__dut__sif.__PVT__quote[4U]) 
                   | (3U & (((IData)(vlSymsp->TOP__TB__dut.__Vcellinp__u_sctl__enable) 
                             & (vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[2U] 
                                >> 9U)) & (vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[5U] 
                                           >> 0xbU))));
            vlSymsp->TOP__TB__dut__sif.__PVT__quote[2U] 
                = (IData)((((QData)((IData)((((vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[9U] 
                                               << 0x13U) 
                                              | (vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[8U] 
                                                 >> 0xdU)) 
                                             - vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xaU]))) 
                            << 0x20U) | (QData)((IData)(
                                                        (((vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[8U] 
                                                           << 0x13U) 
                                                          | (vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[7U] 
                                                             >> 0xdU)) 
                                                         + 
                                                         vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xaU])))));
            vlSymsp->TOP__TB__dut__sif.__PVT__quote[3U] 
                = (IData)(((((QData)((IData)((((vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[9U] 
                                                << 0x13U) 
                                               | (vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[8U] 
                                                  >> 0xdU)) 
                                              - vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xaU]))) 
                             << 0x20U) | (QData)((IData)(
                                                         (((vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[8U] 
                                                            << 0x13U) 
                                                           | (vlSymsp->TOP__TB__dut__u_feat.__PVT__feat[7U] 
                                                              >> 0xdU)) 
                                                          + 
                                                          vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xaU])))) 
                           >> 0x20U));
            if ((vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xbU] 
                 < ((vlSymsp->TOP__TB__dut.__PVT__risk_cfg[5U] 
                     << 0x18U) | (vlSymsp->TOP__TB__dut.__PVT__risk_cfg[4U] 
                                  >> 8U)))) {
                vlSymsp->TOP__TB__dut__sif.__PVT__quote[1U] 
                    = vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xbU];
                vlSymsp->TOP__TB__dut__sif.__PVT__quote[0U] 
                    = vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xbU];
            } else {
                vlSymsp->TOP__TB__dut__sif.__PVT__quote[1U] 
                    = ((vlSymsp->TOP__TB__dut.__PVT__risk_cfg[5U] 
                        << 0x18U) | (vlSymsp->TOP__TB__dut.__PVT__risk_cfg[4U] 
                                     >> 8U));
                vlSymsp->TOP__TB__dut__sif.__PVT__quote[0U] 
                    = ((vlSymsp->TOP__TB__dut.__PVT__risk_cfg[5U] 
                        << 0x18U) | (vlSymsp->TOP__TB__dut.__PVT__risk_cfg[4U] 
                                     >> 8U));
            }
        }
        if ((1U == (IData)(vlSymsp->TOP__TB__dut__u_sctl.__PVT__st))) {
            vlSymsp->TOP__TB__dut__sif.__PVT__quote_valid = 0U;
        }
        if (((IData)(vlSymsp->TOP__TB__dut__sif.__PVT__req_valid) 
             & (IData)(vlSymsp->TOP__TB__dut__sif.__PVT__req_ready))) {
            vlSymsp->TOP__TB__dut__sif.__PVT__quote_valid = 1U;
        }
    } else {
        vlSymsp->TOP__TB__dut__sif.__PVT__quote[0U] = 0U;
        vlSymsp->TOP__TB__dut__sif.__PVT__quote[1U] = 0U;
        vlSymsp->TOP__TB__dut__sif.__PVT__quote[2U] = 0U;
        vlSymsp->TOP__TB__dut__sif.__PVT__quote[3U] = 0U;
        vlSymsp->TOP__TB__dut__sif.__PVT__quote[4U] = 0U;
        vlSymsp->TOP__TB__dut__sif.__PVT__quote_valid = 0U;
    }
    vlSymsp->TOP__TB__dut__sif.__PVT__req_ready = (1U 
                                                   & (~ (IData)(vlSymsp->TOP__TB__dut__sif.__PVT__quote_valid)));
}
