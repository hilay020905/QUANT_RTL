// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ITCH_PARSER.h"
#include "VTB__Syms.h"

extern const VlWide<13>/*415:0*/ VTB__ConstPool__CONST_h23cb1401_0;

VL_INLINE_OPT void VTB_ITCH_PARSER___nba_sequent__TOP__TB__dut__u_iparse__3(VTB_ITCH_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_PARSER___nba_sequent__TOP__TB__dut__u_iparse__3\n"); );
    // Init
    CData/*5:0*/ __Vfunc_itch_len__1__Vfuncout;
    __Vfunc_itch_len__1__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_itch_len__1__t;
    __Vfunc_itch_len__1__t = 0;
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__malformed = 0U;
        vlSelf->__PVT__unsupported = 0U;
        if (vlSymsp->TOP__TB__dut__u_idec.__PVT__msg_ready) {
            vlSelf->__PVT__msg_valid = 0U;
        }
        if (vlSelf->__PVT__fire) {
            vlSelf->__PVT__shreg[0U] = vlSelf->__PVT__next[0U];
            vlSelf->__PVT__shreg[1U] = vlSelf->__PVT__next[1U];
            vlSelf->__PVT__shreg[2U] = vlSelf->__PVT__next[2U];
            vlSelf->__PVT__shreg[3U] = vlSelf->__PVT__next[3U];
            vlSelf->__PVT__shreg[4U] = vlSelf->__PVT__next[4U];
            vlSelf->__PVT__shreg[5U] = vlSelf->__PVT__next[5U];
            vlSelf->__PVT__shreg[6U] = vlSelf->__PVT__next[6U];
            vlSelf->__PVT__shreg[7U] = vlSelf->__PVT__next[7U];
            vlSelf->__PVT__shreg[8U] = vlSelf->__PVT__next[8U];
            vlSelf->__PVT__shreg[9U] = vlSelf->__PVT__next[9U];
            vlSelf->__PVT__shreg[0xaU] = vlSelf->__PVT__next[0xaU];
            vlSelf->__PVT__shreg[0xbU] = vlSelf->__PVT__next[0xbU];
            vlSelf->__PVT__shreg[0xcU] = vlSelf->__PVT__next[0xcU];
            if ((0U == (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__PVT__type_r = vlSymsp->TOP__TB__dut__sel.__PVT__tdata;
            }
            if (((1U == (IData)(vlSymsp->TOP__TB__dut__u_defr.__PVT__remain)) 
                 | (IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tlast))) {
                vlSelf->__Vdly__cnt = 0U;
                vlSelf->__PVT__over = 0U;
                if ((0U == ([&]() {
                                __Vfunc_itch_len__1__t 
                                    = vlSelf->__PVT__type_now;
                                {
                                    if ((0x80U & (IData)(__Vfunc_itch_len__1__t))) {
                                        __Vfunc_itch_len__1__Vfuncout = 0U;
                                        goto __Vlabel1;
                                    } else if ((0x40U 
                                                & (IData)(__Vfunc_itch_len__1__t))) {
                                        if ((0x20U 
                                             & (IData)(__Vfunc_itch_len__1__t))) {
                                            if ((0x10U 
                                                 & (IData)(__Vfunc_itch_len__1__t))) {
                                                __Vfunc_itch_len__1__Vfuncout = 0U;
                                                goto __Vlabel1;
                                            } else if (
                                                       (8U 
                                                        & (IData)(__Vfunc_itch_len__1__t))) {
                                                if (
                                                    (4U 
                                                     & (IData)(__Vfunc_itch_len__1__t))) {
                                                    __Vfunc_itch_len__1__Vfuncout = 0U;
                                                    goto __Vlabel1;
                                                } else if (
                                                           (2U 
                                                            & (IData)(__Vfunc_itch_len__1__t))) {
                                                    __Vfunc_itch_len__1__Vfuncout = 0U;
                                                    goto __Vlabel1;
                                                } else if (
                                                           (1U 
                                                            & (IData)(__Vfunc_itch_len__1__t))) {
                                                    __Vfunc_itch_len__1__Vfuncout = 0U;
                                                    goto __Vlabel1;
                                                } else {
                                                    __Vfunc_itch_len__1__Vfuncout = 0x15U;
                                                    goto __Vlabel1;
                                                }
                                            } else {
                                                __Vfunc_itch_len__1__Vfuncout = 0U;
                                                goto __Vlabel1;
                                            }
                                        } else if (
                                                   (0x10U 
                                                    & (IData)(__Vfunc_itch_len__1__t))) {
                                            if ((8U 
                                                 & (IData)(__Vfunc_itch_len__1__t))) {
                                                if (
                                                    (4U 
                                                     & (IData)(__Vfunc_itch_len__1__t))) {
                                                    __Vfunc_itch_len__1__Vfuncout = 0U;
                                                    goto __Vlabel1;
                                                } else if (
                                                           (2U 
                                                            & (IData)(__Vfunc_itch_len__1__t))) {
                                                    __Vfunc_itch_len__1__Vfuncout = 0U;
                                                    goto __Vlabel1;
                                                } else if (
                                                           (1U 
                                                            & (IData)(__Vfunc_itch_len__1__t))) {
                                                    __Vfunc_itch_len__1__Vfuncout = 0x14U;
                                                    goto __Vlabel1;
                                                } else {
                                                    __Vfunc_itch_len__1__Vfuncout = 0x17U;
                                                    goto __Vlabel1;
                                                }
                                            } else if (
                                                       (4U 
                                                        & (IData)(__Vfunc_itch_len__1__t))) {
                                                if (
                                                    (2U 
                                                     & (IData)(__Vfunc_itch_len__1__t))) {
                                                    if (
                                                        (1U 
                                                         & (IData)(__Vfunc_itch_len__1__t))) {
                                                        __Vfunc_itch_len__1__Vfuncout = 0xcU;
                                                        goto __Vlabel1;
                                                    } else {
                                                        __Vfunc_itch_len__1__Vfuncout = 0x23U;
                                                        goto __Vlabel1;
                                                    }
                                                } else if (
                                                           (1U 
                                                            & (IData)(__Vfunc_itch_len__1__t))) {
                                                    __Vfunc_itch_len__1__Vfuncout = 0x23U;
                                                    goto __Vlabel1;
                                                } else {
                                                    __Vfunc_itch_len__1__Vfuncout = 0U;
                                                    goto __Vlabel1;
                                                }
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_itch_len__1__t))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_itch_len__1__t))) {
                                                    __Vfunc_itch_len__1__Vfuncout = 0xcU;
                                                    goto __Vlabel1;
                                                } else {
                                                    __Vfunc_itch_len__1__Vfuncout = 0x27U;
                                                    goto __Vlabel1;
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_itch_len__1__t))) {
                                                __Vfunc_itch_len__1__Vfuncout = 0x28U;
                                                goto __Vlabel1;
                                            } else {
                                                __Vfunc_itch_len__1__Vfuncout = 0x2cU;
                                                goto __Vlabel1;
                                            }
                                        } else if (
                                                   (8U 
                                                    & (IData)(__Vfunc_itch_len__1__t))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_itch_len__1__t))) {
                                                if (
                                                    (2U 
                                                     & (IData)(__Vfunc_itch_len__1__t))) {
                                                    if (
                                                        (1U 
                                                         & (IData)(__Vfunc_itch_len__1__t))) {
                                                        __Vfunc_itch_len__1__Vfuncout = 0x30U;
                                                        goto __Vlabel1;
                                                    } else {
                                                        __Vfunc_itch_len__1__Vfuncout = 0x14U;
                                                        goto __Vlabel1;
                                                    }
                                                } else if (
                                                           (1U 
                                                            & (IData)(__Vfunc_itch_len__1__t))) {
                                                    __Vfunc_itch_len__1__Vfuncout = 0U;
                                                    goto __Vlabel1;
                                                } else {
                                                    __Vfunc_itch_len__1__Vfuncout = 0x1aU;
                                                    goto __Vlabel1;
                                                }
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_itch_len__1__t))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_itch_len__1__t))) {
                                                    __Vfunc_itch_len__1__Vfuncout = 0x1cU;
                                                    goto __Vlabel1;
                                                } else {
                                                    __Vfunc_itch_len__1__Vfuncout = 0x23U;
                                                    goto __Vlabel1;
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_itch_len__1__t))) {
                                                __Vfunc_itch_len__1__Vfuncout = 0x32U;
                                                goto __Vlabel1;
                                            } else {
                                                __Vfunc_itch_len__1__Vfuncout = 0x19U;
                                                goto __Vlabel1;
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_itch_len__1__t))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_itch_len__1__t))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_itch_len__1__t))) {
                                                    __Vfunc_itch_len__1__Vfuncout = 0U;
                                                    goto __Vlabel1;
                                                } else {
                                                    __Vfunc_itch_len__1__Vfuncout = 0x28U;
                                                    goto __Vlabel1;
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_itch_len__1__t))) {
                                                __Vfunc_itch_len__1__Vfuncout = 0x1fU;
                                                goto __Vlabel1;
                                            } else {
                                                __Vfunc_itch_len__1__Vfuncout = 0x13U;
                                                goto __Vlabel1;
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_itch_len__1__t))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_itch_len__1__t))) {
                                                __Vfunc_itch_len__1__Vfuncout = 0x24U;
                                                goto __Vlabel1;
                                            } else {
                                                __Vfunc_itch_len__1__Vfuncout = 0x13U;
                                                goto __Vlabel1;
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_itch_len__1__t))) {
                                            __Vfunc_itch_len__1__Vfuncout = 0x24U;
                                            goto __Vlabel1;
                                        } else {
                                            __Vfunc_itch_len__1__Vfuncout = 0U;
                                            goto __Vlabel1;
                                        }
                                    } else {
                                        __Vfunc_itch_len__1__Vfuncout = 0U;
                                        goto __Vlabel1;
                                    }
                                    __Vlabel1: ;
                                }
                            }(), (IData)(__Vfunc_itch_len__1__Vfuncout)))) {
                    vlSelf->__PVT__unsupported = 1U;
                } else if ((1U & ((~ (IData)(vlSelf->__PVT__len_ok)) 
                                  | ((IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tuser) 
                                     | ((IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tlast) 
                                        & (1U != (IData)(vlSymsp->TOP__TB__dut__u_defr.__PVT__remain))))))) {
                    vlSelf->__PVT__malformed = 1U;
                } else {
                    vlSelf->__PVT__msg_valid = 1U;
                    vlSelf->__PVT__msg_buf[0U] = vlSelf->__PVT__next[0U];
                    vlSelf->__PVT__msg_buf[1U] = vlSelf->__PVT__next[1U];
                    vlSelf->__PVT__msg_buf[2U] = vlSelf->__PVT__next[2U];
                    vlSelf->__PVT__msg_buf[3U] = vlSelf->__PVT__next[3U];
                    vlSelf->__PVT__msg_buf[4U] = vlSelf->__PVT__next[4U];
                    vlSelf->__PVT__msg_buf[5U] = vlSelf->__PVT__next[5U];
                    vlSelf->__PVT__msg_buf[6U] = vlSelf->__PVT__next[6U];
                    vlSelf->__PVT__msg_buf[7U] = vlSelf->__PVT__next[7U];
                    vlSelf->__PVT__msg_buf[8U] = vlSelf->__PVT__next[8U];
                    vlSelf->__PVT__msg_buf[9U] = vlSelf->__PVT__next[9U];
                    vlSelf->__PVT__msg_buf[0xaU] = 
                        vlSelf->__PVT__next[0xaU];
                    vlSelf->__PVT__msg_buf[0xbU] = 
                        vlSelf->__PVT__next[0xbU];
                    vlSelf->__PVT__msg_buf[0xcU] = 
                        vlSelf->__PVT__next[0xcU];
                    vlSelf->__PVT__msg_type = vlSelf->__PVT__type_now;
                }
            } else if ((0x31U == (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__PVT__over = 1U;
            } else {
                vlSelf->__Vdly__cnt = (0x3fU & ((IData)(1U) 
                                                + (IData)(vlSelf->__PVT__cnt)));
            }
        }
    } else {
        vlSelf->__Vdly__cnt = 0U;
        vlSelf->__PVT__shreg[0U] = VTB__ConstPool__CONST_h23cb1401_0[0U];
        vlSelf->__PVT__shreg[1U] = VTB__ConstPool__CONST_h23cb1401_0[1U];
        vlSelf->__PVT__shreg[2U] = VTB__ConstPool__CONST_h23cb1401_0[2U];
        vlSelf->__PVT__shreg[3U] = VTB__ConstPool__CONST_h23cb1401_0[3U];
        vlSelf->__PVT__shreg[4U] = VTB__ConstPool__CONST_h23cb1401_0[4U];
        vlSelf->__PVT__shreg[5U] = VTB__ConstPool__CONST_h23cb1401_0[5U];
        vlSelf->__PVT__shreg[6U] = VTB__ConstPool__CONST_h23cb1401_0[6U];
        vlSelf->__PVT__shreg[7U] = VTB__ConstPool__CONST_h23cb1401_0[7U];
        vlSelf->__PVT__shreg[8U] = VTB__ConstPool__CONST_h23cb1401_0[8U];
        vlSelf->__PVT__shreg[9U] = VTB__ConstPool__CONST_h23cb1401_0[9U];
        vlSelf->__PVT__shreg[0xaU] = VTB__ConstPool__CONST_h23cb1401_0[0xaU];
        vlSelf->__PVT__shreg[0xbU] = VTB__ConstPool__CONST_h23cb1401_0[0xbU];
        vlSelf->__PVT__shreg[0xcU] = VTB__ConstPool__CONST_h23cb1401_0[0xcU];
        vlSelf->__PVT__type_r = 0U;
        vlSelf->__PVT__over = 0U;
        vlSelf->__PVT__msg_valid = 0U;
        vlSelf->__PVT__msg_buf[0U] = VTB__ConstPool__CONST_h23cb1401_0[0U];
        vlSelf->__PVT__msg_buf[1U] = VTB__ConstPool__CONST_h23cb1401_0[1U];
        vlSelf->__PVT__msg_buf[2U] = VTB__ConstPool__CONST_h23cb1401_0[2U];
        vlSelf->__PVT__msg_buf[3U] = VTB__ConstPool__CONST_h23cb1401_0[3U];
        vlSelf->__PVT__msg_buf[4U] = VTB__ConstPool__CONST_h23cb1401_0[4U];
        vlSelf->__PVT__msg_buf[5U] = VTB__ConstPool__CONST_h23cb1401_0[5U];
        vlSelf->__PVT__msg_buf[6U] = VTB__ConstPool__CONST_h23cb1401_0[6U];
        vlSelf->__PVT__msg_buf[7U] = VTB__ConstPool__CONST_h23cb1401_0[7U];
        vlSelf->__PVT__msg_buf[8U] = VTB__ConstPool__CONST_h23cb1401_0[8U];
        vlSelf->__PVT__msg_buf[9U] = VTB__ConstPool__CONST_h23cb1401_0[9U];
        vlSelf->__PVT__msg_buf[0xaU] = VTB__ConstPool__CONST_h23cb1401_0[0xaU];
        vlSelf->__PVT__msg_buf[0xbU] = VTB__ConstPool__CONST_h23cb1401_0[0xbU];
        vlSelf->__PVT__msg_buf[0xcU] = VTB__ConstPool__CONST_h23cb1401_0[0xcU];
        vlSelf->__PVT__msg_type = 0U;
        vlSelf->__PVT__malformed = 0U;
        vlSelf->__PVT__unsupported = 0U;
    }
    vlSelf->__PVT__cnt = vlSelf->__Vdly__cnt;
}

VL_INLINE_OPT void VTB_ITCH_PARSER___nba_sequent__TOP__TB__dut__u_iparse__4(VTB_ITCH_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_PARSER___nba_sequent__TOP__TB__dut__u_iparse__4\n"); );
    // Body
    vlSelf->__PVT__fire = ((((IData)(vlSymsp->TOP__TB__dut__mold.__PVT__tvalid) 
                             & (4U == (IData)(vlSymsp->TOP__TB__dut__u_defr.__PVT__st))) 
                            & (0U == (IData)(vlSymsp->TOP__TB__dut__u_defr.__PVT__skip))) 
                           & (~ (IData)(vlSelf->__PVT__msg_valid)));
}

VL_INLINE_OPT void VTB_ITCH_PARSER___nba_comb__TOP__TB__dut__u_iparse__0(VTB_ITCH_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_PARSER___nba_comb__TOP__TB__dut__u_iparse__0\n"); );
    // Body
    vlSelf->__PVT__next[0U] = vlSelf->__PVT__shreg[0U];
    vlSelf->__PVT__next[1U] = vlSelf->__PVT__shreg[1U];
    vlSelf->__PVT__next[2U] = vlSelf->__PVT__shreg[2U];
    vlSelf->__PVT__next[3U] = vlSelf->__PVT__shreg[3U];
    vlSelf->__PVT__next[4U] = vlSelf->__PVT__shreg[4U];
    vlSelf->__PVT__next[5U] = vlSelf->__PVT__shreg[5U];
    vlSelf->__PVT__next[6U] = vlSelf->__PVT__shreg[6U];
    vlSelf->__PVT__next[7U] = vlSelf->__PVT__shreg[7U];
    vlSelf->__PVT__next[8U] = vlSelf->__PVT__shreg[8U];
    vlSelf->__PVT__next[9U] = vlSelf->__PVT__shreg[9U];
    vlSelf->__PVT__next[0xaU] = vlSelf->__PVT__shreg[0xaU];
    vlSelf->__PVT__next[0xbU] = vlSelf->__PVT__shreg[0xbU];
    vlSelf->__PVT__next[0xcU] = vlSelf->__PVT__shreg[0xcU];
    if ((0x32U > (IData)(vlSelf->__PVT__cnt))) {
        vlSelf->__Vlvbound_hc4d01e19__0 = vlSymsp->TOP__TB__dut__sel.__PVT__tdata;
        if ((0x18fU >= (0x1ffU & (((IData)(0x18fU) 
                                   - VL_SHIFTL_III(9,32,32, (IData)(vlSelf->__PVT__cnt), 3U)) 
                                  - (IData)(7U))))) {
            VL_ASSIGNSEL_WI(400,8,(0x1ffU & (((IData)(0x18fU) 
                                              - VL_SHIFTL_III(9,32,32, (IData)(vlSelf->__PVT__cnt), 3U)) 
                                             - (IData)(7U))), vlSelf->__PVT__next, vlSelf->__Vlvbound_hc4d01e19__0);
        }
    }
    vlSelf->__PVT__type_now = ((0U == (IData)(vlSelf->__PVT__cnt))
                                ? (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tdata)
                                : (IData)(vlSelf->__PVT__type_r));
    vlSelf->__PVT__len_ok = ((~ (IData)(vlSelf->__PVT__over)) 
                             & ((0x3fU & ((IData)(1U) 
                                          + (IData)(vlSelf->__PVT__cnt))) 
                                == ([&]() {
                    vlSelf->__Vfunc_itch_len__0__t 
                        = vlSelf->__PVT__type_now;
                    {
                        if ((0x80U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                            vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                            goto __Vlabel2;
                        } else if ((0x40U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                            if ((0x20U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                if ((0x10U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                    goto __Vlabel2;
                                } else if ((8U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((4U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel2;
                                    } else if ((2U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel2;
                                    } else if ((1U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel2;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x15U;
                                        goto __Vlabel2;
                                    }
                                } else {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                    goto __Vlabel2;
                                }
                            } else if ((0x10U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                if ((8U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((4U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel2;
                                    } else if ((2U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel2;
                                    } else if ((1U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x14U;
                                        goto __Vlabel2;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x17U;
                                        goto __Vlabel2;
                                    }
                                } else if ((4U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                            vlSelf->__Vfunc_itch_len__0__Vfuncout = 0xcU;
                                            goto __Vlabel2;
                                        } else {
                                            vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x23U;
                                            goto __Vlabel2;
                                        }
                                    } else if ((1U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x23U;
                                        goto __Vlabel2;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel2;
                                    }
                                } else if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0xcU;
                                        goto __Vlabel2;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x27U;
                                        goto __Vlabel2;
                                    }
                                } else if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x28U;
                                    goto __Vlabel2;
                                } else {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x2cU;
                                    goto __Vlabel2;
                                }
                            } else if ((8U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                if ((4U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                            vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x30U;
                                            goto __Vlabel2;
                                        } else {
                                            vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x14U;
                                            goto __Vlabel2;
                                        }
                                    } else if ((1U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel2;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x1aU;
                                        goto __Vlabel2;
                                    }
                                } else if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x1cU;
                                        goto __Vlabel2;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x23U;
                                        goto __Vlabel2;
                                    }
                                } else if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x32U;
                                    goto __Vlabel2;
                                } else {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x19U;
                                    goto __Vlabel2;
                                }
                            } else if ((4U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel2;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x28U;
                                        goto __Vlabel2;
                                    }
                                } else if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x1fU;
                                    goto __Vlabel2;
                                } else {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x13U;
                                    goto __Vlabel2;
                                }
                            } else if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x24U;
                                    goto __Vlabel2;
                                } else {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x13U;
                                    goto __Vlabel2;
                                }
                            } else if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x24U;
                                goto __Vlabel2;
                            } else {
                                vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                goto __Vlabel2;
                            }
                        } else {
                            vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                            goto __Vlabel2;
                        }
                        __Vlabel2: ;
                    }
                }(), (IData)(vlSelf->__Vfunc_itch_len__0__Vfuncout))));
}
