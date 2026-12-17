// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_OUCH_DECODER.h"
#include "VTB__Syms.h"

extern const VlWide<17>/*543:0*/ VTB__ConstPool__CONST_h70f0910f_0;

VL_INLINE_OPT void VTB_OUCH_DECODER___nba_sequent__TOP__TB__dut__u_otx__u_dec__0(VTB_OUCH_DECODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_OUCH_DECODER___nba_sequent__TOP__TB__dut__u_otx__u_dec__0\n"); );
    // Body
    vlSelf->__Vdly__cnt = vlSelf->__PVT__cnt;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__malformed = 0U;
        if (vlSymsp->TOP__TB__dut__u_otx__seq_s.__PVT__tvalid) {
            vlSelf->__PVT__sr[0U] = vlSelf->__PVT__nx[0U];
            vlSelf->__PVT__sr[1U] = vlSelf->__PVT__nx[1U];
            vlSelf->__PVT__sr[2U] = vlSelf->__PVT__nx[2U];
            vlSelf->__PVT__sr[3U] = vlSelf->__PVT__nx[3U];
            vlSelf->__PVT__sr[4U] = vlSelf->__PVT__nx[4U];
            vlSelf->__PVT__sr[5U] = vlSelf->__PVT__nx[5U];
            vlSelf->__PVT__sr[6U] = vlSelf->__PVT__nx[6U];
            vlSelf->__PVT__sr[7U] = vlSelf->__PVT__nx[7U];
            vlSelf->__PVT__sr[8U] = vlSelf->__PVT__nx[8U];
            vlSelf->__PVT__sr[9U] = vlSelf->__PVT__nx[9U];
            vlSelf->__PVT__sr[0xaU] = vlSelf->__PVT__nx[0xaU];
            vlSelf->__PVT__sr[0xbU] = vlSelf->__PVT__nx[0xbU];
            vlSelf->__PVT__sr[0xcU] = vlSelf->__PVT__nx[0xcU];
            vlSelf->__PVT__sr[0xdU] = vlSelf->__PVT__nx[0xdU];
            vlSelf->__PVT__sr[0xeU] = vlSelf->__PVT__nx[0xeU];
            vlSelf->__PVT__sr[0xfU] = vlSelf->__PVT__nx[0xfU];
            vlSelf->__PVT__sr[0x10U] = vlSelf->__PVT__nx[0x10U];
            if ((0U == (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__PVT__type_r = vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data;
            }
            if ((0xffU != (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__Vdly__cnt = (0xffU & ((IData)(1U) 
                                                + (IData)(vlSelf->__PVT__cnt)));
            }
            if ((1U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_rx.__PVT__left))) {
                if (((0xffU & ((IData)(1U) + (IData)(vlSelf->__PVT__cnt))) 
                     < (IData)(vlSelf->__PVT__need))) {
                    vlSelf->__PVT__malformed = 1U;
                }
                vlSelf->__Vdly__cnt = 0U;
            }
        }
    } else {
        vlSelf->__PVT__sr[0U] = VTB__ConstPool__CONST_h70f0910f_0[0U];
        vlSelf->__PVT__sr[1U] = VTB__ConstPool__CONST_h70f0910f_0[1U];
        vlSelf->__PVT__sr[2U] = VTB__ConstPool__CONST_h70f0910f_0[2U];
        vlSelf->__PVT__sr[3U] = VTB__ConstPool__CONST_h70f0910f_0[3U];
        vlSelf->__PVT__sr[4U] = VTB__ConstPool__CONST_h70f0910f_0[4U];
        vlSelf->__PVT__sr[5U] = VTB__ConstPool__CONST_h70f0910f_0[5U];
        vlSelf->__PVT__sr[6U] = VTB__ConstPool__CONST_h70f0910f_0[6U];
        vlSelf->__PVT__sr[7U] = VTB__ConstPool__CONST_h70f0910f_0[7U];
        vlSelf->__PVT__sr[8U] = VTB__ConstPool__CONST_h70f0910f_0[8U];
        vlSelf->__PVT__sr[9U] = VTB__ConstPool__CONST_h70f0910f_0[9U];
        vlSelf->__PVT__sr[0xaU] = VTB__ConstPool__CONST_h70f0910f_0[0xaU];
        vlSelf->__PVT__sr[0xbU] = VTB__ConstPool__CONST_h70f0910f_0[0xbU];
        vlSelf->__PVT__sr[0xcU] = VTB__ConstPool__CONST_h70f0910f_0[0xcU];
        vlSelf->__PVT__sr[0xdU] = VTB__ConstPool__CONST_h70f0910f_0[0xdU];
        vlSelf->__PVT__sr[0xeU] = VTB__ConstPool__CONST_h70f0910f_0[0xeU];
        vlSelf->__PVT__sr[0xfU] = VTB__ConstPool__CONST_h70f0910f_0[0xfU];
        vlSelf->__PVT__sr[0x10U] = VTB__ConstPool__CONST_h70f0910f_0[0x10U];
        vlSelf->__PVT__malformed = 0U;
        vlSelf->__Vdly__cnt = 0U;
        vlSelf->__PVT__type_r = 0U;
    }
}

VL_INLINE_OPT void VTB_OUCH_DECODER___nba_sequent__TOP__TB__dut__u_otx__u_dec__1(VTB_OUCH_DECODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_OUCH_DECODER___nba_sequent__TOP__TB__dut__u_otx__u_dec__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__rsp_valid = 0U;
        if (vlSymsp->TOP__TB__dut__u_otx__seq_s.__PVT__tvalid) {
            if ((1U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_rx.__PVT__left))) {
                if (((0xffU & ((IData)(1U) + (IData)(vlSelf->__PVT__cnt))) 
                     >= (IData)(vlSelf->__PVT__need))) {
                    vlSelf->__PVT__rsp_valid = 1U;
                    vlSelf->__PVT__rsp[0U] = 0U;
                    vlSelf->__PVT__rsp[1U] = 0U;
                    vlSelf->__PVT__rsp[2U] = 0U;
                    vlSelf->__PVT__rsp[3U] = 0U;
                    vlSelf->__PVT__rsp[4U] = 0U;
                    vlSelf->__PVT__rsp[3U] = ((0xffffU 
                                               & vlSelf->__PVT__rsp[3U]) 
                                              | (0xffff0000U 
                                                 & ((vlSelf->__PVT__nx[0xeU] 
                                                     << 0x18U) 
                                                    | (0xff0000U 
                                                       & (vlSelf->__PVT__nx[0xdU] 
                                                          >> 8U)))));
                    vlSelf->__PVT__rsp[4U] = ((0xf0000U 
                                               & vlSelf->__PVT__rsp[4U]) 
                                              | (0xffffU 
                                                 & (vlSelf->__PVT__nx[0xeU] 
                                                    >> 8U)));
                    if ((0x41U == (IData)(vlSelf->__PVT__t))) {
                        vlSelf->__PVT__rsp[4U] = (0x1ffffU 
                                                  & vlSelf->__PVT__rsp[4U]);
                        vlSelf->__PVT__rsp[0U] = ((0xffffU 
                                                   & vlSelf->__PVT__rsp[0U]) 
                                                  | ((IData)(
                                                             (((QData)((IData)(
                                                                               ((vlSelf->__PVT__nx[0xdU] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x10U)))) 
                                                               << 0x20U) 
                                                              | (QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[9U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__nx[8U] 
                                                                                >> 0x10U)))))) 
                                                     << 0x10U));
                        vlSelf->__PVT__rsp[1U] = (((IData)(
                                                           (((QData)((IData)(
                                                                             ((vlSelf->__PVT__nx[0xdU] 
                                                                               << 0x10U) 
                                                                              | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x10U)))) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              ((vlSelf->__PVT__nx[9U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->__PVT__nx[8U] 
                                                                                >> 0x10U)))))) 
                                                   >> 0x10U) 
                                                  | ((IData)(
                                                             ((((QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xdU] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x10U)))) 
                                                                << 0x20U) 
                                                               | (QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[9U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__nx[8U] 
                                                                                >> 0x10U))))) 
                                                              >> 0x20U)) 
                                                     << 0x10U));
                        vlSelf->__PVT__rsp[2U] = ((0xffff0000U 
                                                   & vlSelf->__PVT__rsp[2U]) 
                                                  | ((IData)(
                                                             ((((QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xdU] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x10U)))) 
                                                                << 0x20U) 
                                                               | (QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[9U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__nx[8U] 
                                                                                >> 0x10U))))) 
                                                              >> 0x20U)) 
                                                     >> 0x10U));
                        vlSelf->__PVT__rsp[4U] = ((0xeffffU 
                                                   & vlSelf->__PVT__rsp[4U]) 
                                                  | (0xfffffU 
                                                     & ((0x44U 
                                                         == 
                                                         (0xffU 
                                                          & vlSelf->__PVT__nx[5U])) 
                                                        << 0x10U)));
                    } else if ((0x55U == (IData)(vlSelf->__PVT__t))) {
                        vlSelf->__PVT__rsp[4U] = (0x20000U 
                                                  | (0x1ffffU 
                                                     & vlSelf->__PVT__rsp[4U]));
                        vlSelf->__PVT__rsp[1U] = ((0xffffU 
                                                   & vlSelf->__PVT__rsp[1U]) 
                                                  | (0xffff0000U 
                                                     & vlSelf->__PVT__nx[0xbU]));
                        vlSelf->__PVT__rsp[2U] = ((0xffffU 
                                                   & vlSelf->__PVT__nx[0xcU]) 
                                                  | ((IData)(
                                                             (((QData)((IData)(
                                                                               ((vlSelf->__PVT__nx[0xdU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x18U)))) 
                                                               << 0x20U) 
                                                              | (QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xeU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xdU] 
                                                                                >> 0x18U)))))) 
                                                     << 0x10U));
                        vlSelf->__PVT__rsp[3U] = (((IData)(
                                                           (((QData)((IData)(
                                                                             ((vlSelf->__PVT__nx[0xdU] 
                                                                               << 8U) 
                                                                              | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x18U)))) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              ((vlSelf->__PVT__nx[0xeU] 
                                                                                << 8U) 
                                                                               | (vlSelf->__PVT__nx[0xdU] 
                                                                                >> 0x18U)))))) 
                                                   >> 0x10U) 
                                                  | ((IData)(
                                                             ((((QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xdU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x18U)))) 
                                                                << 0x20U) 
                                                               | (QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xeU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xdU] 
                                                                                >> 0x18U))))) 
                                                              >> 0x20U)) 
                                                     << 0x10U));
                        vlSelf->__PVT__rsp[4U] = ((0xf0000U 
                                                   & vlSelf->__PVT__rsp[4U]) 
                                                  | (0xfffffU 
                                                     & ((IData)(
                                                                ((((QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xdU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x18U)))) 
                                                                   << 0x20U) 
                                                                  | (QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xeU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xdU] 
                                                                                >> 0x18U))))) 
                                                                 >> 0x20U)) 
                                                        >> 0x10U)));
                        vlSelf->__PVT__rsp[0U] = ((0xffffU 
                                                   & vlSelf->__PVT__rsp[0U]) 
                                                  | (0xffff0000U 
                                                     & vlSelf->__PVT__nx[7U]));
                        vlSelf->__PVT__rsp[1U] = ((0xffff0000U 
                                                   & vlSelf->__PVT__rsp[1U]) 
                                                  | (0xffffU 
                                                     & vlSelf->__PVT__nx[8U]));
                        vlSelf->__PVT__rsp[4U] = ((0xeffffU 
                                                   & vlSelf->__PVT__rsp[4U]) 
                                                  | (0xfffffU 
                                                     & ((0x44U 
                                                         == 
                                                         (0xffU 
                                                          & vlSelf->__PVT__nx[4U])) 
                                                        << 0x10U)));
                    } else if (((0x43U == (IData)(vlSelf->__PVT__t)) 
                                || (0x44U == (IData)(vlSelf->__PVT__t)))) {
                        vlSelf->__PVT__rsp[4U] = (0x40000U 
                                                  | (0x1ffffU 
                                                     & vlSelf->__PVT__rsp[4U]));
                        vlSelf->__PVT__rsp[1U] = ((0xffffU 
                                                   & vlSelf->__PVT__rsp[1U]) 
                                                  | (0xffff0000U 
                                                     & ((vlSelf->__PVT__nx[0xdU] 
                                                         << 0x18U) 
                                                        | (0xff0000U 
                                                           & (vlSelf->__PVT__nx[0xcU] 
                                                              >> 8U)))));
                        vlSelf->__PVT__rsp[2U] = ((0xffff0000U 
                                                   & vlSelf->__PVT__rsp[2U]) 
                                                  | (0xffffU 
                                                     & (vlSelf->__PVT__nx[0xdU] 
                                                        >> 8U)));
                    } else if ((0x45U == (IData)(vlSelf->__PVT__t))) {
                        vlSelf->__PVT__rsp[4U] = (0x60000U 
                                                  | (0x1ffffU 
                                                     & vlSelf->__PVT__rsp[4U]));
                        vlSelf->__PVT__rsp[0U] = ((0xffffU 
                                                   & vlSelf->__PVT__rsp[0U]) 
                                                  | ((IData)(
                                                             (((QData)((IData)(
                                                                               ((vlSelf->__PVT__nx[0xdU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x18U)))) 
                                                               << 0x20U) 
                                                              | (QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xbU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xaU] 
                                                                                >> 0x18U)))))) 
                                                     << 0x10U));
                        vlSelf->__PVT__rsp[1U] = (((IData)(
                                                           (((QData)((IData)(
                                                                             ((vlSelf->__PVT__nx[0xdU] 
                                                                               << 8U) 
                                                                              | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x18U)))) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              ((vlSelf->__PVT__nx[0xbU] 
                                                                                << 8U) 
                                                                               | (vlSelf->__PVT__nx[0xaU] 
                                                                                >> 0x18U)))))) 
                                                   >> 0x10U) 
                                                  | ((IData)(
                                                             ((((QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xdU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x18U)))) 
                                                                << 0x20U) 
                                                               | (QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xbU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xaU] 
                                                                                >> 0x18U))))) 
                                                              >> 0x20U)) 
                                                     << 0x10U));
                        vlSelf->__PVT__rsp[2U] = ((0xffff0000U 
                                                   & vlSelf->__PVT__rsp[2U]) 
                                                  | ((IData)(
                                                             ((((QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xdU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xcU] 
                                                                                >> 0x18U)))) 
                                                                << 0x20U) 
                                                               | (QData)((IData)(
                                                                                ((vlSelf->__PVT__nx[0xbU] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__nx[0xaU] 
                                                                                >> 0x18U))))) 
                                                              >> 0x20U)) 
                                                     >> 0x10U));
                    } else if ((0x4aU == (IData)(vlSelf->__PVT__t))) {
                        vlSelf->__PVT__rsp[4U] = (0x80000U 
                                                  | (0x1ffffU 
                                                     & vlSelf->__PVT__rsp[4U]));
                        vlSelf->__PVT__rsp[0U] = ((0xffff0000U 
                                                   & vlSelf->__PVT__rsp[0U]) 
                                                  | (0xffffU 
                                                     & (vlSelf->__PVT__nx[0xdU] 
                                                        >> 8U)));
                    } else {
                        vlSelf->__PVT__rsp[4U] = (0xa0000U 
                                                  | (0x1ffffU 
                                                     & vlSelf->__PVT__rsp[4U]));
                    }
                }
            }
        }
    } else {
        vlSelf->__PVT__rsp_valid = 0U;
        vlSelf->__PVT__rsp[0U] = 0U;
        vlSelf->__PVT__rsp[1U] = 0U;
        vlSelf->__PVT__rsp[2U] = 0U;
        vlSelf->__PVT__rsp[3U] = 0U;
        vlSelf->__PVT__rsp[4U] = 0U;
    }
    vlSelf->__PVT__cnt = vlSelf->__Vdly__cnt;
    vlSelf->__PVT__nx[0U] = vlSelf->__PVT__sr[0U];
    vlSelf->__PVT__nx[1U] = vlSelf->__PVT__sr[1U];
    vlSelf->__PVT__nx[2U] = vlSelf->__PVT__sr[2U];
    vlSelf->__PVT__nx[3U] = vlSelf->__PVT__sr[3U];
    vlSelf->__PVT__nx[4U] = vlSelf->__PVT__sr[4U];
    vlSelf->__PVT__nx[5U] = vlSelf->__PVT__sr[5U];
    vlSelf->__PVT__nx[6U] = vlSelf->__PVT__sr[6U];
    vlSelf->__PVT__nx[7U] = vlSelf->__PVT__sr[7U];
    vlSelf->__PVT__nx[8U] = vlSelf->__PVT__sr[8U];
    vlSelf->__PVT__nx[9U] = vlSelf->__PVT__sr[9U];
    vlSelf->__PVT__nx[0xaU] = vlSelf->__PVT__sr[0xaU];
    vlSelf->__PVT__nx[0xbU] = vlSelf->__PVT__sr[0xbU];
    vlSelf->__PVT__nx[0xcU] = vlSelf->__PVT__sr[0xcU];
    vlSelf->__PVT__nx[0xdU] = vlSelf->__PVT__sr[0xdU];
    vlSelf->__PVT__nx[0xeU] = vlSelf->__PVT__sr[0xeU];
    vlSelf->__PVT__nx[0xfU] = vlSelf->__PVT__sr[0xfU];
    vlSelf->__PVT__nx[0x10U] = vlSelf->__PVT__sr[0x10U];
    if ((0x44U > (IData)(vlSelf->__PVT__cnt))) {
        vlSelf->__Vlvbound_hd8ff1fd4__0 = vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data;
        if ((0x21fU >= (0x3ffU & (((IData)(0x21fU) 
                                   - VL_SHIFTL_III(10,32,32, (IData)(vlSelf->__PVT__cnt), 3U)) 
                                  - (IData)(7U))))) {
            VL_ASSIGNSEL_WI(544,8,(0x3ffU & (((IData)(0x21fU) 
                                              - VL_SHIFTL_III(10,32,32, (IData)(vlSelf->__PVT__cnt), 3U)) 
                                             - (IData)(7U))), vlSelf->__PVT__nx, vlSelf->__Vlvbound_hd8ff1fd4__0);
        }
    }
    vlSelf->__PVT__t = ((0U == (IData)(vlSelf->__PVT__cnt))
                         ? (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data)
                         : (IData)(vlSelf->__PVT__type_r));
    vlSelf->__PVT__need = ((0x41U == (IData)(vlSelf->__PVT__t))
                            ? 0x40U : ((0x55U == (IData)(vlSelf->__PVT__t))
                                        ? 0x44U : (
                                                   (0x43U 
                                                    == (IData)(vlSelf->__PVT__t))
                                                    ? 0x12U
                                                    : 
                                                   ((0x44U 
                                                     == (IData)(vlSelf->__PVT__t))
                                                     ? 0x20U
                                                     : 
                                                    ((0x45U 
                                                      == (IData)(vlSelf->__PVT__t))
                                                      ? 0x22U
                                                      : 
                                                     ((0x4aU 
                                                       == (IData)(vlSelf->__PVT__t))
                                                       ? 0x1dU
                                                       : 1U))))));
}
