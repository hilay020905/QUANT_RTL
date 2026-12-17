// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SOUPBINTCP_ENGINE.h"
#include "VTB__Syms.h"

extern const VlWide<12>/*383:0*/ VTB__ConstPool__CONST_h6cc9b317_0;
extern const VlWide<13>/*415:0*/ VTB__ConstPool__CONST_h8c5e8f1d_0;
extern const VlWide<13>/*415:0*/ VTB__ConstPool__CONST_h1ab953d3_0;
extern const VlWide<13>/*415:0*/ VTB__ConstPool__CONST_hfd9d0f1d_0;

VL_INLINE_OPT void VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__0(VTB_SOUPBINTCP_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__0\n"); );
    // Init
    CData/*0:0*/ __PVT__unnamedblk1__DOT__lead;
    __PVT__unnamedblk1__DOT__lead = 0;
    CData/*7:0*/ __Vlvbound_h580c92fe__0;
    __Vlvbound_h580c92fe__0 = 0;
    SData/*10:0*/ __Vdly__idle_tx;
    __Vdly__idle_tx = 0;
    CData/*5:0*/ __Vdly__hdr_left;
    __Vdly__hdr_left = 0;
    CData/*0:0*/ __Vdly__then_app;
    __Vdly__then_app = 0;
    CData/*1:0*/ __Vdly__st;
    __Vdly__st = 0;
    SData/*13:0*/ __Vdly__idle_rx;
    __Vdly__idle_rx = 0;
    VlWide<3>/*79:0*/ __Vdly__seq_bcd;
    VL_ZERO_W(80, __Vdly__seq_bcd);
    VlWide<13>/*415:0*/ __Vtemp_10;
    // Body
    vlSelf->__Vdly__hdr[0U] = vlSelf->__PVT__hdr[0U];
    vlSelf->__Vdly__hdr[1U] = vlSelf->__PVT__hdr[1U];
    vlSelf->__Vdly__hdr[2U] = vlSelf->__PVT__hdr[2U];
    vlSelf->__Vdly__hdr[3U] = vlSelf->__PVT__hdr[3U];
    vlSelf->__Vdly__hdr[4U] = vlSelf->__PVT__hdr[4U];
    vlSelf->__Vdly__hdr[5U] = vlSelf->__PVT__hdr[5U];
    vlSelf->__Vdly__hdr[6U] = vlSelf->__PVT__hdr[6U];
    vlSelf->__Vdly__hdr[7U] = vlSelf->__PVT__hdr[7U];
    vlSelf->__Vdly__hdr[8U] = vlSelf->__PVT__hdr[8U];
    vlSelf->__Vdly__hdr[9U] = vlSelf->__PVT__hdr[9U];
    vlSelf->__Vdly__hdr[0xaU] = vlSelf->__PVT__hdr[0xaU];
    vlSelf->__Vdly__hdr[0xbU] = vlSelf->__PVT__hdr[0xbU];
    vlSelf->__Vdly__hdr[0xcU] = vlSelf->__PVT__hdr[0xcU];
    __Vdly__idle_tx = vlSelf->__PVT__idle_tx;
    __Vdly__then_app = vlSelf->__PVT__then_app;
    __Vdly__hdr_left = vlSelf->__PVT__hdr_left;
    vlSelf->__Vdly__ts = vlSelf->__PVT__ts;
    __Vdly__idle_rx = vlSelf->__PVT__idle_rx;
    __Vdly__seq_bcd[0U] = vlSelf->__PVT__seq_bcd[0U];
    __Vdly__seq_bcd[1U] = vlSelf->__PVT__seq_bcd[1U];
    __Vdly__seq_bcd[2U] = vlSelf->__PVT__seq_bcd[2U];
    __Vdly__st = vlSelf->__PVT__st;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut__u_otx__u_tcp.__PVT__connected) {
            if (((IData)(vlSymsp->TOP__TB__dut__u_ms.__PVT__ce) 
                 & (0x7ffU != (IData)(vlSelf->__PVT__idle_tx)))) {
                __Vdly__idle_tx = (0x7ffU & ((IData)(1U) 
                                             + (IData)(vlSelf->__PVT__idle_tx)));
            }
            if ((0U == (IData)(vlSelf->__PVT__ts))) {
                if (((1U == (IData)(vlSelf->__PVT__st)) 
                     & (~ (IData)(vlSelf->__PVT__login_sent)))) {
                    vlSelf->__Vdly__hdr[0U] = vlSelf->__PVT__seq_ascii[0U];
                    vlSelf->__Vdly__hdr[1U] = vlSelf->__PVT__seq_ascii[1U];
                    vlSelf->__Vdly__hdr[2U] = vlSelf->__PVT__seq_ascii[2U];
                    vlSelf->__Vdly__hdr[3U] = vlSelf->__PVT__seq_ascii[3U];
                    vlSelf->__Vdly__hdr[4U] = vlSelf->__PVT__seq_ascii[4U];
                    vlSelf->__Vdly__hdr[5U] = vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x19U];
                    vlSelf->__Vdly__hdr[6U] = vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x1aU];
                    vlSelf->__Vdly__hdr[7U] = ((vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x16U] 
                                                << 0x10U) 
                                               | (0xffffU 
                                                  & vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x1bU]));
                    vlSelf->__Vdly__hdr[8U] = ((vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x16U] 
                                                >> 0x10U) 
                                               | (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x17U] 
                                                  << 0x10U));
                    vlSelf->__Vdly__hdr[9U] = ((vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x17U] 
                                                >> 0x10U) 
                                               | (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x18U] 
                                                  << 0x10U));
                    vlSelf->__Vdly__hdr[0xaU] = ((0xffffU 
                                                  & (IData)(
                                                            (0xffffffffffffULL 
                                                             & (((QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x15U])) 
                                                                 << 0x20U) 
                                                                | (QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x14U])))))) 
                                                 | (0xffff0000U 
                                                    & (IData)(
                                                              (0xffffffffffffULL 
                                                               & (((QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x15U])) 
                                                                   << 0x20U) 
                                                                  | (QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x14U])))))));
                    vlSelf->__Vdly__hdr[0xbU] = (0x2f4c0000U 
                                                 | (0xffffU 
                                                    & (IData)(
                                                              ((0xffffffffffffULL 
                                                                & (((QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x15U])) 
                                                                    << 0x20U) 
                                                                   | (QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x14U])))) 
                                                               >> 0x20U))));
                    vlSelf->__Vdly__hdr[0xcU] = 0U;
                    __Vdly__hdr_left = 0x31U;
                    __Vdly__then_app = 0U;
                    vlSelf->__PVT__login_sent = 1U;
                    vlSelf->__Vdly__ts = 1U;
                } else if (((2U == (IData)(vlSelf->__PVT__st)) 
                            & (0U != (IData)(vlSymsp->TOP__TB__dut__u_otx__u_enc.__PVT__left)))) {
                    vlSelf->__Vdly__hdr[0U] = VTB__ConstPool__CONST_h6cc9b317_0[0U];
                    vlSelf->__Vdly__hdr[1U] = VTB__ConstPool__CONST_h6cc9b317_0[1U];
                    vlSelf->__Vdly__hdr[2U] = VTB__ConstPool__CONST_h6cc9b317_0[2U];
                    vlSelf->__Vdly__hdr[3U] = VTB__ConstPool__CONST_h6cc9b317_0[3U];
                    vlSelf->__Vdly__hdr[4U] = VTB__ConstPool__CONST_h6cc9b317_0[4U];
                    vlSelf->__Vdly__hdr[5U] = VTB__ConstPool__CONST_h6cc9b317_0[5U];
                    vlSelf->__Vdly__hdr[6U] = VTB__ConstPool__CONST_h6cc9b317_0[6U];
                    vlSelf->__Vdly__hdr[7U] = VTB__ConstPool__CONST_h6cc9b317_0[7U];
                    vlSelf->__Vdly__hdr[8U] = VTB__ConstPool__CONST_h6cc9b317_0[8U];
                    vlSelf->__Vdly__hdr[9U] = VTB__ConstPool__CONST_h6cc9b317_0[9U];
                    vlSelf->__Vdly__hdr[0xaU] = VTB__ConstPool__CONST_h6cc9b317_0[0xaU];
                    vlSelf->__Vdly__hdr[0xbU] = ((((IData)(1U) 
                                                   + (IData)(vlSymsp->TOP__TB__dut__u_otx__u_enc.__PVT__msg_len)) 
                                                  << 0x18U) 
                                                 | VTB__ConstPool__CONST_h6cc9b317_0[0xbU]);
                    vlSelf->__Vdly__hdr[0xcU] = (0xffU 
                                                 & (((IData)(1U) 
                                                     + (IData)(vlSymsp->TOP__TB__dut__u_otx__u_enc.__PVT__msg_len)) 
                                                    >> 8U));
                    __Vdly__hdr_left = 3U;
                    __Vdly__then_app = 1U;
                    vlSelf->__Vdly__ts = 1U;
                } else if (((2U == (IData)(vlSelf->__PVT__st)) 
                            & (0x3e8U <= (IData)(vlSelf->__PVT__idle_tx)))) {
                    vlSelf->__Vdly__hdr[0U] = VTB__ConstPool__CONST_h8c5e8f1d_0[0U];
                    vlSelf->__Vdly__hdr[1U] = VTB__ConstPool__CONST_h8c5e8f1d_0[1U];
                    vlSelf->__Vdly__hdr[2U] = VTB__ConstPool__CONST_h8c5e8f1d_0[2U];
                    vlSelf->__Vdly__hdr[3U] = VTB__ConstPool__CONST_h8c5e8f1d_0[3U];
                    vlSelf->__Vdly__hdr[4U] = VTB__ConstPool__CONST_h8c5e8f1d_0[4U];
                    vlSelf->__Vdly__hdr[5U] = VTB__ConstPool__CONST_h8c5e8f1d_0[5U];
                    vlSelf->__Vdly__hdr[6U] = VTB__ConstPool__CONST_h8c5e8f1d_0[6U];
                    vlSelf->__Vdly__hdr[7U] = VTB__ConstPool__CONST_h8c5e8f1d_0[7U];
                    vlSelf->__Vdly__hdr[8U] = VTB__ConstPool__CONST_h8c5e8f1d_0[8U];
                    vlSelf->__Vdly__hdr[9U] = VTB__ConstPool__CONST_h8c5e8f1d_0[9U];
                    vlSelf->__Vdly__hdr[0xaU] = VTB__ConstPool__CONST_h8c5e8f1d_0[0xaU];
                    vlSelf->__Vdly__hdr[0xbU] = VTB__ConstPool__CONST_h8c5e8f1d_0[0xbU];
                    vlSelf->__Vdly__hdr[0xcU] = VTB__ConstPool__CONST_h8c5e8f1d_0[0xcU];
                    __Vdly__hdr_left = 3U;
                    __Vdly__then_app = 0U;
                    vlSelf->__Vdly__ts = 1U;
                }
            } else if ((1U == (IData)(vlSelf->__PVT__ts))) {
                if (vlSymsp->TOP__TB__dut__u_otx__u_tcp__tx_leg.__PVT__tready) {
                    VL_SHIFTL_WWI(392,392,32, __Vtemp_10, vlSelf->__PVT__hdr, 8U);
                    vlSelf->__Vdly__hdr[0U] = (VTB__ConstPool__CONST_h1ab953d3_0[0U] 
                                               & __Vtemp_10[0U]);
                    vlSelf->__Vdly__hdr[1U] = (VTB__ConstPool__CONST_h1ab953d3_0[1U] 
                                               & __Vtemp_10[1U]);
                    vlSelf->__Vdly__hdr[2U] = (VTB__ConstPool__CONST_h1ab953d3_0[2U] 
                                               & __Vtemp_10[2U]);
                    vlSelf->__Vdly__hdr[3U] = (VTB__ConstPool__CONST_h1ab953d3_0[3U] 
                                               & __Vtemp_10[3U]);
                    vlSelf->__Vdly__hdr[4U] = (VTB__ConstPool__CONST_h1ab953d3_0[4U] 
                                               & __Vtemp_10[4U]);
                    vlSelf->__Vdly__hdr[5U] = (VTB__ConstPool__CONST_h1ab953d3_0[5U] 
                                               & __Vtemp_10[5U]);
                    vlSelf->__Vdly__hdr[6U] = (VTB__ConstPool__CONST_h1ab953d3_0[6U] 
                                               & __Vtemp_10[6U]);
                    vlSelf->__Vdly__hdr[7U] = (VTB__ConstPool__CONST_h1ab953d3_0[7U] 
                                               & __Vtemp_10[7U]);
                    vlSelf->__Vdly__hdr[8U] = (VTB__ConstPool__CONST_h1ab953d3_0[8U] 
                                               & __Vtemp_10[8U]);
                    vlSelf->__Vdly__hdr[9U] = (VTB__ConstPool__CONST_h1ab953d3_0[9U] 
                                               & __Vtemp_10[9U]);
                    vlSelf->__Vdly__hdr[0xaU] = (VTB__ConstPool__CONST_h1ab953d3_0[0xaU] 
                                                 & __Vtemp_10[0xaU]);
                    vlSelf->__Vdly__hdr[0xbU] = (VTB__ConstPool__CONST_h1ab953d3_0[0xbU] 
                                                 & __Vtemp_10[0xbU]);
                    vlSelf->__Vdly__hdr[0xcU] = (VTB__ConstPool__CONST_h1ab953d3_0[0xcU] 
                                                 & __Vtemp_10[0xcU]);
                    __Vdly__hdr_left = (0x3fU & ((IData)(vlSelf->__PVT__hdr_left) 
                                                 - (IData)(1U)));
                    __Vdly__idle_tx = 0U;
                    if ((1U == (IData)(vlSelf->__PVT__hdr_left))) {
                        vlSelf->__Vdly__ts = ((IData)(vlSelf->__PVT__then_app)
                                               ? 2U
                                               : 0U);
                    }
                }
            } else if ((2U == (IData)(vlSelf->__PVT__ts))) {
                if ((((IData)(vlSymsp->TOP__TB__dut__u_otx__tx_s.__PVT__tvalid) 
                      & (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__tx_leg.__PVT__tready)) 
                     & (IData)(vlSymsp->TOP__TB__dut__u_otx__tx_s.__PVT__tlast))) {
                    vlSelf->__Vdly__ts = 0U;
                    __Vdly__idle_tx = 0U;
                }
            } else {
                vlSelf->__Vdly__ts = 0U;
            }
        } else {
            vlSelf->__Vdly__ts = 0U;
            vlSelf->__PVT__login_sent = 0U;
            __Vdly__idle_tx = 0U;
        }
        if (((IData)(vlSymsp->TOP__TB__dut.__PVT__day_restart) 
             & (~ (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp.__PVT__connected)))) {
            __Vdly__st = 0U;
            __Vdly__idle_rx = 0U;
            __Vdly__seq_bcd[0U] = 1U;
            __Vdly__seq_bcd[1U] = 0U;
            __Vdly__seq_bcd[2U] = 0U;
        } else if (vlSymsp->TOP__TB__dut__u_otx__u_tcp.__PVT__connected) {
            if (vlSymsp->TOP__TB__dut__u_ms.__PVT__ce) {
                __Vdly__idle_rx = (0x3fffU & ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__idle_rx)));
            }
            if (vlSymsp->TOP__TB__dut__u_otx__pay_s.__PVT__tvalid) {
                __Vdly__idle_rx = 0U;
            }
            if ((0U == (IData)(vlSelf->__PVT__st))) {
                __Vdly__st = 1U;
            }
            if ((0x3a98U <= (IData)(vlSelf->__PVT__idle_rx))) {
                __Vdly__st = 3U;
            }
            if (((IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_valid) 
                 & (2U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_rx.__PVT__st)))) {
                __Vdly__idle_rx = 0U;
                if (((0x4aU == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data)) 
                     | (0x5aU == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data)))) {
                    __Vdly__st = 3U;
                }
            }
            if (((IData)(vlSymsp->TOP__TB__dut__u_otx__pay_s.__PVT__tvalid) 
                 & (0x41U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_rx.__PVT__pkt_type)))) {
                if ((0xaU <= (IData)(vlSymsp->TOP__TB__dut__u_otx__u_rx.__PVT__offset))) {
                    __Vdly__seq_bcd[0U] = ((vlSelf->__PVT__seq_bcd[0U] 
                                            << 4U) 
                                           | ((0x20U 
                                               == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data))
                                               ? 0U
                                               : (0xfU 
                                                  & (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data))));
                    __Vdly__seq_bcd[1U] = ((vlSelf->__PVT__seq_bcd[0U] 
                                            >> 0x1cU) 
                                           | (vlSelf->__PVT__seq_bcd[1U] 
                                              << 4U));
                    __Vdly__seq_bcd[2U] = ((vlSelf->__PVT__seq_bcd[1U] 
                                            >> 0x1cU) 
                                           | (0xfff0U 
                                              & (vlSelf->__PVT__seq_bcd[2U] 
                                                 << 4U)));
                }
                if (((1U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_rx.__PVT__left)) 
                     & (1U == (IData)(vlSelf->__PVT__st)))) {
                    __Vdly__st = 2U;
                }
            }
            if (((((IData)(vlSymsp->TOP__TB__dut__u_otx__pay_s.__PVT__tvalid) 
                   & (1U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_rx.__PVT__left))) 
                  & (0x53U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_rx.__PVT__pkt_type))) 
                 & (2U == (IData)(vlSelf->__PVT__st)))) {
                vlSelf->__Vlvbound_hc456e766__0 = (
                                                   (9U 
                                                    == 
                                                    (0xfU 
                                                     & vlSelf->__PVT__seq_bcd[0U]))
                                                    ? 0U
                                                    : 
                                                   (0xfU 
                                                    & ((IData)(1U) 
                                                       + 
                                                       vlSelf->__PVT__seq_bcd[0U])));
                __Vdly__seq_bcd[0U] = ((0xfffffff0U 
                                        & __Vdly__seq_bcd[0U]) 
                                       | (IData)(vlSelf->__Vlvbound_hc456e766__0));
                vlSelf->__PVT__unnamedblk3__DOT__carry 
                    = (9U == (0xfU & vlSelf->__PVT__seq_bcd[0U]));
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                           >> 4U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[0U] 
                                                << 0x1cU) 
                                               | (vlSelf->__PVT__seq_bcd[0U] 
                                                  >> 4U)))));
                    __Vdly__seq_bcd[0U] = ((0xffffff0fU 
                                            & __Vdly__seq_bcd[0U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 4U));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                          >> 4U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                           >> 8U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[0U] 
                                                << 0x18U) 
                                               | (vlSelf->__PVT__seq_bcd[0U] 
                                                  >> 8U)))));
                    __Vdly__seq_bcd[0U] = ((0xfffff0ffU 
                                            & __Vdly__seq_bcd[0U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 8U));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                          >> 8U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                           >> 0xcU)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[0U] 
                                                << 0x14U) 
                                               | (vlSelf->__PVT__seq_bcd[0U] 
                                                  >> 0xcU)))));
                    __Vdly__seq_bcd[0U] = ((0xffff0fffU 
                                            & __Vdly__seq_bcd[0U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 0xcU));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                          >> 0xcU)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                           >> 0x10U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[0U] 
                                                << 0x10U) 
                                               | (vlSelf->__PVT__seq_bcd[0U] 
                                                  >> 0x10U)))));
                    __Vdly__seq_bcd[0U] = ((0xfff0ffffU 
                                            & __Vdly__seq_bcd[0U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 0x10U));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                          >> 0x10U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                           >> 0x14U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[0U] 
                                                << 0xcU) 
                                               | (vlSelf->__PVT__seq_bcd[0U] 
                                                  >> 0x14U)))));
                    __Vdly__seq_bcd[0U] = ((0xff0fffffU 
                                            & __Vdly__seq_bcd[0U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 0x14U));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                          >> 0x14U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                           >> 0x18U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[0U] 
                                                << 8U) 
                                               | (vlSelf->__PVT__seq_bcd[0U] 
                                                  >> 0x18U)))));
                    __Vdly__seq_bcd[0U] = ((0xf0ffffffU 
                                            & __Vdly__seq_bcd[0U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 0x18U));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[0U] 
                                          >> 0x18U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (vlSelf->__PVT__seq_bcd[0U] 
                                   >> 0x1cU)) ? 0U : 
                           (0xfU & ((IData)(1U) + (
                                                   (vlSelf->__PVT__seq_bcd[0U] 
                                                    << 4U) 
                                                   | (vlSelf->__PVT__seq_bcd[0U] 
                                                      >> 0x1cU)))));
                    __Vdly__seq_bcd[0U] = ((0xfffffffU 
                                            & __Vdly__seq_bcd[0U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 0x1cU));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (vlSelf->__PVT__seq_bcd[0U] 
                                  >> 0x1cU));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & vlSelf->__PVT__seq_bcd[1U]))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + vlSelf->__PVT__seq_bcd[1U])));
                    __Vdly__seq_bcd[1U] = ((0xfffffff0U 
                                            & __Vdly__seq_bcd[1U]) 
                                           | (IData)(vlSelf->__Vlvbound_hc456e766__0));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & vlSelf->__PVT__seq_bcd[1U]));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                           >> 4U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[1U] 
                                                << 0x1cU) 
                                               | (vlSelf->__PVT__seq_bcd[1U] 
                                                  >> 4U)))));
                    __Vdly__seq_bcd[1U] = ((0xffffff0fU 
                                            & __Vdly__seq_bcd[1U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 4U));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                          >> 4U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                           >> 8U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[1U] 
                                                << 0x18U) 
                                               | (vlSelf->__PVT__seq_bcd[1U] 
                                                  >> 8U)))));
                    __Vdly__seq_bcd[1U] = ((0xfffff0ffU 
                                            & __Vdly__seq_bcd[1U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 8U));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                          >> 8U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                           >> 0xcU)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[1U] 
                                                << 0x14U) 
                                               | (vlSelf->__PVT__seq_bcd[1U] 
                                                  >> 0xcU)))));
                    __Vdly__seq_bcd[1U] = ((0xffff0fffU 
                                            & __Vdly__seq_bcd[1U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 0xcU));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                          >> 0xcU)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                           >> 0x10U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[1U] 
                                                << 0x10U) 
                                               | (vlSelf->__PVT__seq_bcd[1U] 
                                                  >> 0x10U)))));
                    __Vdly__seq_bcd[1U] = ((0xfff0ffffU 
                                            & __Vdly__seq_bcd[1U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 0x10U));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                          >> 0x10U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                           >> 0x14U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[1U] 
                                                << 0xcU) 
                                               | (vlSelf->__PVT__seq_bcd[1U] 
                                                  >> 0x14U)))));
                    __Vdly__seq_bcd[1U] = ((0xff0fffffU 
                                            & __Vdly__seq_bcd[1U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 0x14U));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                          >> 0x14U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                           >> 0x18U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[1U] 
                                                << 8U) 
                                               | (vlSelf->__PVT__seq_bcd[1U] 
                                                  >> 0x18U)))));
                    __Vdly__seq_bcd[1U] = ((0xf0ffffffU 
                                            & __Vdly__seq_bcd[1U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 0x18U));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[1U] 
                                          >> 0x18U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (vlSelf->__PVT__seq_bcd[1U] 
                                   >> 0x1cU)) ? 0U : 
                           (0xfU & ((IData)(1U) + (
                                                   (vlSelf->__PVT__seq_bcd[1U] 
                                                    << 4U) 
                                                   | (vlSelf->__PVT__seq_bcd[1U] 
                                                      >> 0x1cU)))));
                    __Vdly__seq_bcd[1U] = ((0xfffffffU 
                                            & __Vdly__seq_bcd[1U]) 
                                           | ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                              << 0x1cU));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (vlSelf->__PVT__seq_bcd[1U] 
                                  >> 0x1cU));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & vlSelf->__PVT__seq_bcd[2U]))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + vlSelf->__PVT__seq_bcd[2U])));
                    __Vdly__seq_bcd[2U] = ((0xfff0U 
                                            & __Vdly__seq_bcd[2U]) 
                                           | (0xffffU 
                                              & (IData)(vlSelf->__Vlvbound_hc456e766__0)));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & vlSelf->__PVT__seq_bcd[2U]));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[2U] 
                                           >> 4U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[2U] 
                                                << 0x1cU) 
                                               | (vlSelf->__PVT__seq_bcd[2U] 
                                                  >> 4U)))));
                    __Vdly__seq_bcd[2U] = ((0xff0fU 
                                            & __Vdly__seq_bcd[2U]) 
                                           | (0xffffU 
                                              & ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                                 << 4U)));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[2U] 
                                          >> 4U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[2U] 
                                           >> 8U)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[2U] 
                                                << 0x18U) 
                                               | (vlSelf->__PVT__seq_bcd[2U] 
                                                  >> 8U)))));
                    __Vdly__seq_bcd[2U] = ((0xf0ffU 
                                            & __Vdly__seq_bcd[2U]) 
                                           | (0xffffU 
                                              & ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                                 << 8U)));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[2U] 
                                          >> 8U)));
                }
                if (vlSelf->__PVT__unnamedblk3__DOT__carry) {
                    vlSelf->__Vlvbound_hc456e766__0 
                        = ((9U == (0xfU & (vlSelf->__PVT__seq_bcd[2U] 
                                           >> 0xcU)))
                            ? 0U : (0xfU & ((IData)(1U) 
                                            + ((vlSelf->__PVT__seq_bcd[2U] 
                                                << 0x14U) 
                                               | (vlSelf->__PVT__seq_bcd[2U] 
                                                  >> 0xcU)))));
                    __Vdly__seq_bcd[2U] = ((0xfffU 
                                            & __Vdly__seq_bcd[2U]) 
                                           | (0xffffU 
                                              & ((IData)(vlSelf->__Vlvbound_hc456e766__0) 
                                                 << 0xcU)));
                    vlSelf->__PVT__unnamedblk3__DOT__carry 
                        = (9U == (0xfU & (vlSelf->__PVT__seq_bcd[2U] 
                                          >> 0xcU)));
                }
            }
        } else {
            __Vdly__st = 0U;
            __Vdly__idle_rx = 0U;
        }
    } else {
        vlSelf->__Vdly__ts = 0U;
        vlSelf->__Vdly__hdr[0U] = VTB__ConstPool__CONST_hfd9d0f1d_0[0U];
        vlSelf->__Vdly__hdr[1U] = VTB__ConstPool__CONST_hfd9d0f1d_0[1U];
        vlSelf->__Vdly__hdr[2U] = VTB__ConstPool__CONST_hfd9d0f1d_0[2U];
        vlSelf->__Vdly__hdr[3U] = VTB__ConstPool__CONST_hfd9d0f1d_0[3U];
        vlSelf->__Vdly__hdr[4U] = VTB__ConstPool__CONST_hfd9d0f1d_0[4U];
        vlSelf->__Vdly__hdr[5U] = VTB__ConstPool__CONST_hfd9d0f1d_0[5U];
        vlSelf->__Vdly__hdr[6U] = VTB__ConstPool__CONST_hfd9d0f1d_0[6U];
        vlSelf->__Vdly__hdr[7U] = VTB__ConstPool__CONST_hfd9d0f1d_0[7U];
        vlSelf->__Vdly__hdr[8U] = VTB__ConstPool__CONST_hfd9d0f1d_0[8U];
        vlSelf->__Vdly__hdr[9U] = VTB__ConstPool__CONST_hfd9d0f1d_0[9U];
        vlSelf->__Vdly__hdr[0xaU] = VTB__ConstPool__CONST_hfd9d0f1d_0[0xaU];
        vlSelf->__Vdly__hdr[0xbU] = VTB__ConstPool__CONST_hfd9d0f1d_0[0xbU];
        vlSelf->__Vdly__hdr[0xcU] = VTB__ConstPool__CONST_hfd9d0f1d_0[0xcU];
        __Vdly__hdr_left = 0U;
        __Vdly__then_app = 0U;
        vlSelf->__PVT__login_sent = 0U;
        __Vdly__idle_tx = 0U;
        __Vdly__st = 0U;
        __Vdly__idle_rx = 0U;
        __Vdly__seq_bcd[0U] = 1U;
        __Vdly__seq_bcd[1U] = 0U;
        __Vdly__seq_bcd[2U] = 0U;
    }
    vlSelf->__PVT__idle_tx = __Vdly__idle_tx;
    vlSelf->__PVT__hdr_left = __Vdly__hdr_left;
    vlSelf->__PVT__then_app = __Vdly__then_app;
    vlSelf->__PVT__idle_rx = __Vdly__idle_rx;
    vlSelf->__PVT__seq_bcd[0U] = __Vdly__seq_bcd[0U];
    vlSelf->__PVT__seq_bcd[1U] = __Vdly__seq_bcd[1U];
    vlSelf->__PVT__seq_bcd[2U] = __Vdly__seq_bcd[2U];
    vlSelf->__PVT__st = __Vdly__st;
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

VL_INLINE_OPT void VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__1(VTB_SOUPBINTCP_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__1\n"); );
    // Body
    vlSymsp->TOP__TB__dut__u_otx__seq_s.__PVT__tvalid 
        = (((IData)(vlSymsp->TOP__TB__dut__u_otx__pay_s.__PVT__tvalid) 
            & (0x53U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_rx.__PVT__pkt_type))) 
           & (2U == (IData)(vlSelf->__PVT__st)));
}

VL_INLINE_OPT void VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__2(VTB_SOUPBINTCP_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__2\n"); );
    // Body
    vlSelf->__PVT__hdr[0U] = vlSelf->__Vdly__hdr[0U];
    vlSelf->__PVT__hdr[1U] = vlSelf->__Vdly__hdr[1U];
    vlSelf->__PVT__hdr[2U] = vlSelf->__Vdly__hdr[2U];
    vlSelf->__PVT__hdr[3U] = vlSelf->__Vdly__hdr[3U];
    vlSelf->__PVT__hdr[4U] = vlSelf->__Vdly__hdr[4U];
    vlSelf->__PVT__hdr[5U] = vlSelf->__Vdly__hdr[5U];
    vlSelf->__PVT__hdr[6U] = vlSelf->__Vdly__hdr[6U];
    vlSelf->__PVT__hdr[7U] = vlSelf->__Vdly__hdr[7U];
    vlSelf->__PVT__hdr[8U] = vlSelf->__Vdly__hdr[8U];
    vlSelf->__PVT__hdr[9U] = vlSelf->__Vdly__hdr[9U];
    vlSelf->__PVT__hdr[0xaU] = vlSelf->__Vdly__hdr[0xaU];
    vlSelf->__PVT__hdr[0xbU] = vlSelf->__Vdly__hdr[0xbU];
    vlSelf->__PVT__hdr[0xcU] = vlSelf->__Vdly__hdr[0xcU];
    vlSelf->__PVT__ts = vlSelf->__Vdly__ts;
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
}

VL_INLINE_OPT void VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__3(VTB_SOUPBINTCP_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__3\n"); );
    // Body
    vlSymsp->TOP__TB__dut__u_otx__app_s.__PVT__tready 
        = ((2U == (IData)(vlSelf->__PVT__ts)) & (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__tx_leg.__PVT__tready));
}
