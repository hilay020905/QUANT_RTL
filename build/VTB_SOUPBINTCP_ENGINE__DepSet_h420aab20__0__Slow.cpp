// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SOUPBINTCP_ENGINE.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_SOUPBINTCP_ENGINE___stl_sequent__TOP__TB__dut__u_otx__u_soup__0(VTB_SOUPBINTCP_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SOUPBINTCP_ENGINE___stl_sequent__TOP__TB__dut__u_otx__u_soup__0\n"); );
    // Init
    CData/*0:0*/ __PVT__unnamedblk1__DOT__lead;
    __PVT__unnamedblk1__DOT__lead = 0;
    CData/*7:0*/ __Vlvbound_h580c92fe__0;
    __Vlvbound_h580c92fe__0 = 0;
    // Body
    vlSymsp->TOP__TB__dut__u_otx__tx_s.__PVT__tvalid 
        = ((1U == (IData)(vlSelf->__PVT__ts)) | ((2U 
                                                  == (IData)(vlSelf->__PVT__ts)) 
                                                 & (0U 
                                                    != (IData)(vlSymsp->TOP__TB__dut__u_otx__u_enc.__PVT__left))));
    vlSymsp->TOP__TB__dut__u_otx__tx_s.__PVT__tlast 
        = ((1U == (IData)(vlSelf->__PVT__ts)) ? ((1U 
                                                  == (IData)(vlSelf->__PVT__hdr_left)) 
                                                 & (~ (IData)(vlSelf->__PVT__then_app)))
            : (1U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_enc.__PVT__left)));
    __PVT__unnamedblk1__DOT__lead = 1U;
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[2U] 
                        >> 0xcU)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[2U] 
                                             >> 0xcU))));
    vlSelf->__PVT__seq_ascii[4U] = ((0xffffffU & vlSelf->__PVT__seq_ascii[4U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 0x18U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[2U] 
                        >> 8U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[2U] 
                                             >> 8U))));
    vlSelf->__PVT__seq_ascii[4U] = ((0xff00ffffU & 
                                     vlSelf->__PVT__seq_ascii[4U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 0x10U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[2U] 
                        >> 4U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[2U] 
                                             >> 4U))));
    vlSelf->__PVT__seq_ascii[4U] = ((0xffff00ffU & 
                                     vlSelf->__PVT__seq_ascii[4U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 8U));
    if ((0U != (0xfU & vlSelf->__PVT__seq_bcd[2U]))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            vlSelf->__PVT__seq_bcd[2U])));
    vlSelf->__PVT__seq_ascii[4U] = ((0xffffff00U & 
                                     vlSelf->__PVT__seq_ascii[4U]) 
                                    | (IData)(__Vlvbound_h580c92fe__0));
    if ((0U != (vlSelf->__PVT__seq_bcd[1U] >> 0x1cU))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (vlSelf->__PVT__seq_bcd[1U] 
                                            >> 0x1cU)));
    vlSelf->__PVT__seq_ascii[3U] = ((0xffffffU & vlSelf->__PVT__seq_ascii[3U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 0x18U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                        >> 0x18U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[1U] 
                                             >> 0x18U))));
    vlSelf->__PVT__seq_ascii[3U] = ((0xff00ffffU & 
                                     vlSelf->__PVT__seq_ascii[3U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 0x10U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                        >> 0x14U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[1U] 
                                             >> 0x14U))));
    vlSelf->__PVT__seq_ascii[3U] = ((0xffff00ffU & 
                                     vlSelf->__PVT__seq_ascii[3U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 8U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                        >> 0x10U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[1U] 
                                             >> 0x10U))));
    vlSelf->__PVT__seq_ascii[3U] = ((0xffffff00U & 
                                     vlSelf->__PVT__seq_ascii[3U]) 
                                    | (IData)(__Vlvbound_h580c92fe__0));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                        >> 0xcU)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[1U] 
                                             >> 0xcU))));
    vlSelf->__PVT__seq_ascii[2U] = ((0xffffffU & vlSelf->__PVT__seq_ascii[2U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 0x18U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                        >> 8U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[1U] 
                                             >> 8U))));
    vlSelf->__PVT__seq_ascii[2U] = ((0xff00ffffU & 
                                     vlSelf->__PVT__seq_ascii[2U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 0x10U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                        >> 4U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[1U] 
                                             >> 4U))));
    vlSelf->__PVT__seq_ascii[2U] = ((0xffff00ffU & 
                                     vlSelf->__PVT__seq_ascii[2U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 8U));
    if ((0U != (0xfU & vlSelf->__PVT__seq_bcd[1U]))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            vlSelf->__PVT__seq_bcd[1U])));
    vlSelf->__PVT__seq_ascii[2U] = ((0xffffff00U & 
                                     vlSelf->__PVT__seq_ascii[2U]) 
                                    | (IData)(__Vlvbound_h580c92fe__0));
    if ((0U != (vlSelf->__PVT__seq_bcd[0U] >> 0x1cU))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (vlSelf->__PVT__seq_bcd[0U] 
                                            >> 0x1cU)));
    vlSelf->__PVT__seq_ascii[1U] = ((0xffffffU & vlSelf->__PVT__seq_ascii[1U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 0x18U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                        >> 0x18U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[0U] 
                                             >> 0x18U))));
    vlSelf->__PVT__seq_ascii[1U] = ((0xff00ffffU & 
                                     vlSelf->__PVT__seq_ascii[1U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 0x10U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                        >> 0x14U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[0U] 
                                             >> 0x14U))));
    vlSelf->__PVT__seq_ascii[1U] = ((0xffff00ffU & 
                                     vlSelf->__PVT__seq_ascii[1U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 8U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                        >> 0x10U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[0U] 
                                             >> 0x10U))));
    vlSelf->__PVT__seq_ascii[1U] = ((0xffffff00U & 
                                     vlSelf->__PVT__seq_ascii[1U]) 
                                    | (IData)(__Vlvbound_h580c92fe__0));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                        >> 0xcU)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[0U] 
                                             >> 0xcU))));
    vlSelf->__PVT__seq_ascii[0U] = ((0xffffffU & vlSelf->__PVT__seq_ascii[0U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 0x18U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                        >> 8U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[0U] 
                                             >> 8U))));
    vlSelf->__PVT__seq_ascii[0U] = ((0xff00ffffU & 
                                     vlSelf->__PVT__seq_ascii[0U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 0x10U));
    if ((0U != (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                        >> 4U)))) {
        __PVT__unnamedblk1__DOT__lead = 0U;
    }
    __Vlvbound_h580c92fe__0 = ((IData)(__PVT__unnamedblk1__DOT__lead)
                                ? 0x20U : (0x30U | 
                                           (0xfU & 
                                            (vlSelf->__PVT__seq_bcd[0U] 
                                             >> 4U))));
    vlSelf->__PVT__seq_ascii[0U] = ((0xffff00ffU & 
                                     vlSelf->__PVT__seq_ascii[0U]) 
                                    | ((IData)(__Vlvbound_h580c92fe__0) 
                                       << 8U));
    __PVT__unnamedblk1__DOT__lead = 0U;
    __Vlvbound_h580c92fe__0 = (0x30U | (0xfU & vlSelf->__PVT__seq_bcd[0U]));
    vlSelf->__PVT__seq_ascii[0U] = ((0xffffff00U & 
                                     vlSelf->__PVT__seq_ascii[0U]) 
                                    | (IData)(__Vlvbound_h580c92fe__0));
}

VL_ATTR_COLD void VTB_SOUPBINTCP_ENGINE___stl_sequent__TOP__TB__dut__u_otx__u_soup__1(VTB_SOUPBINTCP_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SOUPBINTCP_ENGINE___stl_sequent__TOP__TB__dut__u_otx__u_soup__1\n"); );
    // Body
    vlSymsp->TOP__TB__dut__u_otx__app_s.__PVT__tready 
        = ((2U == (IData)(vlSelf->__PVT__ts)) & (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__tx_leg.__PVT__tready));
    vlSymsp->TOP__TB__dut__u_otx__seq_s.__PVT__tvalid 
        = (((IData)(vlSymsp->TOP__TB__dut__u_otx__pay_s.__PVT__tvalid) 
            & (0x53U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_rx.__PVT__pkt_type))) 
           & (2U == (IData)(vlSelf->__PVT__st)));
}
