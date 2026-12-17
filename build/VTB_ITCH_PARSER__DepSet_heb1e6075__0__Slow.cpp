// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ITCH_PARSER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_ITCH_PARSER___stl_sequent__TOP__TB__dut__u_iparse__0(VTB_ITCH_PARSER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_PARSER___stl_sequent__TOP__TB__dut__u_iparse__0\n"); );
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
                            goto __Vlabel1;
                        } else if ((0x40U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                            if ((0x20U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                if ((0x10U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                    goto __Vlabel1;
                                } else if ((8U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((4U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel1;
                                    } else if ((2U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel1;
                                    } else if ((1U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel1;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x15U;
                                        goto __Vlabel1;
                                    }
                                } else {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                    goto __Vlabel1;
                                }
                            } else if ((0x10U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                if ((8U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((4U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel1;
                                    } else if ((2U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel1;
                                    } else if ((1U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x14U;
                                        goto __Vlabel1;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x17U;
                                        goto __Vlabel1;
                                    }
                                } else if ((4U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                            vlSelf->__Vfunc_itch_len__0__Vfuncout = 0xcU;
                                            goto __Vlabel1;
                                        } else {
                                            vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x23U;
                                            goto __Vlabel1;
                                        }
                                    } else if ((1U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x23U;
                                        goto __Vlabel1;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel1;
                                    }
                                } else if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0xcU;
                                        goto __Vlabel1;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x27U;
                                        goto __Vlabel1;
                                    }
                                } else if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x28U;
                                    goto __Vlabel1;
                                } else {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x2cU;
                                    goto __Vlabel1;
                                }
                            } else if ((8U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                if ((4U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                            vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x30U;
                                            goto __Vlabel1;
                                        } else {
                                            vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x14U;
                                            goto __Vlabel1;
                                        }
                                    } else if ((1U 
                                                & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel1;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x1aU;
                                        goto __Vlabel1;
                                    }
                                } else if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x1cU;
                                        goto __Vlabel1;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x23U;
                                        goto __Vlabel1;
                                    }
                                } else if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x32U;
                                    goto __Vlabel1;
                                } else {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x19U;
                                    goto __Vlabel1;
                                }
                            } else if ((4U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                        goto __Vlabel1;
                                    } else {
                                        vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x28U;
                                        goto __Vlabel1;
                                    }
                                } else if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x1fU;
                                    goto __Vlabel1;
                                } else {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x13U;
                                    goto __Vlabel1;
                                }
                            } else if ((2U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x24U;
                                    goto __Vlabel1;
                                } else {
                                    vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x13U;
                                    goto __Vlabel1;
                                }
                            } else if ((1U & (IData)(vlSelf->__Vfunc_itch_len__0__t))) {
                                vlSelf->__Vfunc_itch_len__0__Vfuncout = 0x24U;
                                goto __Vlabel1;
                            } else {
                                vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                                goto __Vlabel1;
                            }
                        } else {
                            vlSelf->__Vfunc_itch_len__0__Vfuncout = 0U;
                            goto __Vlabel1;
                        }
                        __Vlabel1: ;
                    }
                }(), (IData)(vlSelf->__Vfunc_itch_len__0__Vfuncout))));
}
