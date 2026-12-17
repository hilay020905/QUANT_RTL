// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ETHERNET_TX.h"
#include "VTB__Syms.h"

extern const VlWide<16>/*511:0*/ VTB__ConstPool__CONST_h8b2c9f06_0;
extern const VlWide<16>/*511:0*/ VTB__ConstPool__CONST_hdb52ae45_0;

VL_INLINE_OPT void VTB_ETHERNET_TX___nba_sequent__TOP__TB__dut__u_etx__0(VTB_ETHERNET_TX* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ETHERNET_TX___nba_sequent__TOP__TB__dut__u_etx__0\n"); );
    // Init
    VlWide<16>/*511:0*/ __Vtemp_1;
    // Body
    vlSelf->__Vdly__frame[0U] = vlSelf->__PVT__frame[0U];
    vlSelf->__Vdly__frame[1U] = vlSelf->__PVT__frame[1U];
    vlSelf->__Vdly__frame[2U] = vlSelf->__PVT__frame[2U];
    vlSelf->__Vdly__frame[3U] = vlSelf->__PVT__frame[3U];
    vlSelf->__Vdly__frame[4U] = vlSelf->__PVT__frame[4U];
    vlSelf->__Vdly__frame[5U] = vlSelf->__PVT__frame[5U];
    vlSelf->__Vdly__frame[6U] = vlSelf->__PVT__frame[6U];
    vlSelf->__Vdly__frame[7U] = vlSelf->__PVT__frame[7U];
    vlSelf->__Vdly__frame[8U] = vlSelf->__PVT__frame[8U];
    vlSelf->__Vdly__frame[9U] = vlSelf->__PVT__frame[9U];
    vlSelf->__Vdly__frame[0xaU] = vlSelf->__PVT__frame[0xaU];
    vlSelf->__Vdly__frame[0xbU] = vlSelf->__PVT__frame[0xbU];
    vlSelf->__Vdly__frame[0xcU] = vlSelf->__PVT__frame[0xcU];
    vlSelf->__Vdly__frame[0xdU] = vlSelf->__PVT__frame[0xdU];
    vlSelf->__Vdly__frame[0xeU] = vlSelf->__PVT__frame[0xeU];
    vlSelf->__Vdly__frame[0xfU] = vlSelf->__PVT__frame[0xfU];
    vlSelf->__Vdly__idx = vlSelf->__PVT__idx;
    vlSelf->__Vdly__st = vlSelf->__PVT__st;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if ((2U & (IData)(vlSelf->__PVT__st))) {
            if ((1U & (IData)(vlSelf->__PVT__st))) {
                if ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__u_txcdc.__PVT__full)))) {
                    vlSelf->__Vdly__idx = (0x3fU & 
                                           ((IData)(1U) 
                                            + (IData)(vlSelf->__PVT__idx)));
                    VL_SHIFTL_WWI(496,496,32, __Vtemp_1, vlSelf->__PVT__frame, 8U);
                    vlSelf->__Vdly__frame[0U] = (VTB__ConstPool__CONST_h8b2c9f06_0[0U] 
                                                 & __Vtemp_1[0U]);
                    vlSelf->__Vdly__frame[1U] = (VTB__ConstPool__CONST_h8b2c9f06_0[1U] 
                                                 & __Vtemp_1[1U]);
                    vlSelf->__Vdly__frame[2U] = (VTB__ConstPool__CONST_h8b2c9f06_0[2U] 
                                                 & __Vtemp_1[2U]);
                    vlSelf->__Vdly__frame[3U] = (VTB__ConstPool__CONST_h8b2c9f06_0[3U] 
                                                 & __Vtemp_1[3U]);
                    vlSelf->__Vdly__frame[4U] = (VTB__ConstPool__CONST_h8b2c9f06_0[4U] 
                                                 & __Vtemp_1[4U]);
                    vlSelf->__Vdly__frame[5U] = (VTB__ConstPool__CONST_h8b2c9f06_0[5U] 
                                                 & __Vtemp_1[5U]);
                    vlSelf->__Vdly__frame[6U] = (VTB__ConstPool__CONST_h8b2c9f06_0[6U] 
                                                 & __Vtemp_1[6U]);
                    vlSelf->__Vdly__frame[7U] = (VTB__ConstPool__CONST_h8b2c9f06_0[7U] 
                                                 & __Vtemp_1[7U]);
                    vlSelf->__Vdly__frame[8U] = (VTB__ConstPool__CONST_h8b2c9f06_0[8U] 
                                                 & __Vtemp_1[8U]);
                    vlSelf->__Vdly__frame[9U] = (VTB__ConstPool__CONST_h8b2c9f06_0[9U] 
                                                 & __Vtemp_1[9U]);
                    vlSelf->__Vdly__frame[0xaU] = (
                                                   VTB__ConstPool__CONST_h8b2c9f06_0[0xaU] 
                                                   & __Vtemp_1[0xaU]);
                    vlSelf->__Vdly__frame[0xbU] = (
                                                   VTB__ConstPool__CONST_h8b2c9f06_0[0xbU] 
                                                   & __Vtemp_1[0xbU]);
                    vlSelf->__Vdly__frame[0xcU] = (
                                                   VTB__ConstPool__CONST_h8b2c9f06_0[0xcU] 
                                                   & __Vtemp_1[0xcU]);
                    vlSelf->__Vdly__frame[0xdU] = (
                                                   VTB__ConstPool__CONST_h8b2c9f06_0[0xdU] 
                                                   & __Vtemp_1[0xdU]);
                    vlSelf->__Vdly__frame[0xeU] = (
                                                   VTB__ConstPool__CONST_h8b2c9f06_0[0xeU] 
                                                   & __Vtemp_1[0xeU]);
                    vlSelf->__Vdly__frame[0xfU] = (
                                                   VTB__ConstPool__CONST_h8b2c9f06_0[0xfU] 
                                                   & __Vtemp_1[0xfU]);
                    if ((0x3dU == (IData)(vlSelf->__PVT__idx))) {
                        vlSelf->__Vdly__st = 0U;
                    }
                }
            } else {
                vlSelf->__Vdly__frame[9U] = ((0xffff0000U 
                                              & vlSelf->__Vdly__frame[9U]) 
                                             | (IData)(vlSelf->__PVT__csum));
                vlSelf->__Vdly__idx = 0U;
                vlSelf->__Vdly__st = 3U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__st))) {
            vlSelf->__PVT__sum = (0xfffffU & ((((vlSelf->__PVT__sum 
                                                 + 
                                                 (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xcU] 
                                                  >> 0x10U)) 
                                                + (0xffffU 
                                                   & vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xcU])) 
                                               + (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xfU] 
                                                  >> 0x10U)) 
                                              + (0xffffU 
                                                 & vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xfU])));
            vlSelf->__Vdly__st = 2U;
        } else if ((1U == (IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__st))) {
            vlSelf->__Vdly__frame[0U] = (((IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__req_seq) 
                                          << 0x10U) 
                                         | (IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__req_count));
            vlSelf->__Vdly__frame[1U] = (((IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__req_seq) 
                                          >> 0x10U) 
                                         | ((IData)(
                                                    (vlSymsp->TOP__TB__dut__u_rec.__PVT__req_seq 
                                                     >> 0x20U)) 
                                            << 0x10U));
            vlSelf->__Vdly__frame[2U] = (((IData)((vlSymsp->TOP__TB__dut__u_rec.__PVT__req_seq 
                                                   >> 0x20U)) 
                                          >> 0x10U) 
                                         | (vlSymsp->TOP__TB__dut__u_seq.__PVT__session[0U] 
                                            << 0x10U));
            vlSelf->__Vdly__frame[3U] = ((vlSymsp->TOP__TB__dut__u_seq.__PVT__session[0U] 
                                          >> 0x10U) 
                                         | (vlSymsp->TOP__TB__dut__u_seq.__PVT__session[1U] 
                                            << 0x10U));
            vlSelf->__Vdly__frame[4U] = ((vlSymsp->TOP__TB__dut__u_seq.__PVT__session[1U] 
                                          >> 0x10U) 
                                         | (vlSymsp->TOP__TB__dut__u_seq.__PVT__session[2U] 
                                            << 0x10U));
            vlSelf->__Vdly__frame[5U] = (0x1c0000U 
                                         | (vlSymsp->TOP__TB__dut__u_seq.__PVT__session[2U] 
                                            >> 0x10U));
            vlSelf->__Vdly__frame[6U] = ((vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xeU] 
                                          >> 0x10U) 
                                         | (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xeU] 
                                            << 0x10U));
            vlSelf->__Vdly__frame[7U] = ((0xffffU & (IData)(
                                                            (((QData)((IData)(
                                                                              vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xcU])) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xfU]))))) 
                                         | (0xffff0000U 
                                            & (IData)(
                                                      (((QData)((IData)(
                                                                        vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xcU])) 
                                                        << 0x20U) 
                                                       | (QData)((IData)(
                                                                         vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xfU]))))));
            vlSelf->__Vdly__frame[8U] = ((0xffffU & (IData)(
                                                            ((((QData)((IData)(
                                                                               vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xcU])) 
                                                               << 0x20U) 
                                                              | (QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xfU]))) 
                                                             >> 0x20U))) 
                                         | (0xffff0000U 
                                            & (IData)(
                                                      ((((QData)((IData)(
                                                                         vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xcU])) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0xfU]))) 
                                                       >> 0x20U))));
            vlSelf->__Vdly__frame[9U] = 0x40110000U;
            vlSelf->__Vdly__frame[0xaU] = 0x4000U;
            vlSelf->__Vdly__frame[0xbU] = 0x45000030U;
            vlSelf->__Vdly__frame[0xcU] = (0x800U | 
                                           ((IData)(
                                                    (0xffffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x11U])) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x10U]))))) 
                                            << 0x10U));
            vlSelf->__Vdly__frame[0xdU] = (((IData)(
                                                    (0xffffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x11U])) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x10U]))))) 
                                            >> 0x10U) 
                                           | ((IData)(
                                                      ((0xffffffffffffULL 
                                                        & (((QData)((IData)(
                                                                            vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x11U])) 
                                                            << 0x20U) 
                                                           | (QData)((IData)(
                                                                             vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x10U])))) 
                                                       >> 0x20U)) 
                                              << 0x10U));
            vlSelf->__Vdly__frame[0xeU] = (((0xffffU 
                                             & (IData)(
                                                       (0xffffffffffffULL 
                                                        & (((QData)((IData)(
                                                                            vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x13U])) 
                                                            << 0x20U) 
                                                           | (QData)((IData)(
                                                                             vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x12U])))))) 
                                            | ((IData)(
                                                       ((0xffffffffffffULL 
                                                         & (((QData)((IData)(
                                                                             vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x11U])) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x10U])))) 
                                                        >> 0x20U)) 
                                               >> 0x10U)) 
                                           | (0xffff0000U 
                                              & (IData)(
                                                        (0xffffffffffffULL 
                                                         & (((QData)((IData)(
                                                                             vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x13U])) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x12U])))))));
            vlSelf->__Vdly__frame[0xfU] = (0xffffU 
                                           & (IData)(
                                                     ((0xffffffffffffULL 
                                                       & (((QData)((IData)(
                                                                           vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x13U])) 
                                                           << 0x20U) 
                                                          | (QData)((IData)(
                                                                            vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x12U])))) 
                                                      >> 0x20U)));
            vlSelf->__PVT__sum = 0xc541U;
            vlSelf->__Vdly__st = 1U;
        }
    } else {
        vlSelf->__Vdly__frame[0U] = VTB__ConstPool__CONST_hdb52ae45_0[0U];
        vlSelf->__Vdly__frame[1U] = VTB__ConstPool__CONST_hdb52ae45_0[1U];
        vlSelf->__Vdly__frame[2U] = VTB__ConstPool__CONST_hdb52ae45_0[2U];
        vlSelf->__Vdly__frame[3U] = VTB__ConstPool__CONST_hdb52ae45_0[3U];
        vlSelf->__Vdly__frame[4U] = VTB__ConstPool__CONST_hdb52ae45_0[4U];
        vlSelf->__Vdly__frame[5U] = VTB__ConstPool__CONST_hdb52ae45_0[5U];
        vlSelf->__Vdly__frame[6U] = VTB__ConstPool__CONST_hdb52ae45_0[6U];
        vlSelf->__Vdly__frame[7U] = VTB__ConstPool__CONST_hdb52ae45_0[7U];
        vlSelf->__Vdly__frame[8U] = VTB__ConstPool__CONST_hdb52ae45_0[8U];
        vlSelf->__Vdly__frame[9U] = VTB__ConstPool__CONST_hdb52ae45_0[9U];
        vlSelf->__Vdly__frame[0xaU] = VTB__ConstPool__CONST_hdb52ae45_0[0xaU];
        vlSelf->__Vdly__frame[0xbU] = VTB__ConstPool__CONST_hdb52ae45_0[0xbU];
        vlSelf->__Vdly__frame[0xcU] = VTB__ConstPool__CONST_hdb52ae45_0[0xcU];
        vlSelf->__Vdly__frame[0xdU] = VTB__ConstPool__CONST_hdb52ae45_0[0xdU];
        vlSelf->__Vdly__frame[0xeU] = VTB__ConstPool__CONST_hdb52ae45_0[0xeU];
        vlSelf->__Vdly__frame[0xfU] = VTB__ConstPool__CONST_hdb52ae45_0[0xfU];
        vlSelf->__PVT__sum = 0U;
        vlSelf->__Vdly__st = 0U;
        vlSelf->__Vdly__idx = 0U;
    }
    vlSelf->__PVT__csum = (0xffffU & (~ (vlSelf->__PVT__sum 
                                         + (0xfU & 
                                            (vlSelf->__PVT__sum 
                                             >> 0x10U)))));
}
