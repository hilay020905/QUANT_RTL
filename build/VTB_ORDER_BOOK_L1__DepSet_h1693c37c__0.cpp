// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK_L1.h"
#include "VTB__Syms.h"

extern const VlWide<8>/*255:0*/ VTB__ConstPool__CONST_h1e22d3d3_0;

VL_INLINE_OPT void VTB_ORDER_BOOK_L1___nba_sequent__TOP__TB__dut__u_book__u_l1__1(VTB_ORDER_BOOK_L1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_BOOK_L1___nba_sequent__TOP__TB__dut__u_book__u_l1__1\n"); );
    // Init
    IData/*31:0*/ __Vfunc_sat__0__Vfuncout;
    __Vfunc_sat__0__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_sat__0__v;
    __Vfunc_sat__0__v = 0;
    IData/*31:0*/ __Vfunc_sat__1__Vfuncout;
    __Vfunc_sat__1__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_sat__1__v;
    __Vfunc_sat__1__v = 0;
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__state[3U] = ((0xfffffffcU & 
                                     vlSelf->__PVT__state[3U]) 
                                    | (((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid.__PVT__found) 
                                        << 1U) | (IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask.__PVT__found)));
        vlSelf->__PVT__state[5U] = ((3U & vlSelf->__PVT__state[5U]) 
                                    | ((IData)((((QData)((IData)(
                                                                 ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid.__PVT__found)
                                                                   ? vlSelf->__PVT__bpx
                                                                   : 0U))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask.__PVT__found)
                                                                    ? vlSelf->__PVT__apx
                                                                    : 0U))))) 
                                       << 2U));
        vlSelf->__PVT__state[6U] = (((IData)((((QData)((IData)(
                                                               ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid.__PVT__found)
                                                                 ? vlSelf->__PVT__bpx
                                                                 : 0U))) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask.__PVT__found)
                                                                  ? vlSelf->__PVT__apx
                                                                  : 0U))))) 
                                     >> 0x1eU) | ((IData)(
                                                          ((((QData)((IData)(
                                                                             ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid.__PVT__found)
                                                                               ? vlSelf->__PVT__bpx
                                                                               : 0U))) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask.__PVT__found)
                                                                                ? vlSelf->__PVT__apx
                                                                                : 0U)))) 
                                                           >> 0x20U)) 
                                                  << 2U));
        vlSelf->__PVT__state[7U] = ((IData)(((((QData)((IData)(
                                                               ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid.__PVT__found)
                                                                 ? vlSelf->__PVT__bpx
                                                                 : 0U))) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask.__PVT__found)
                                                                  ? vlSelf->__PVT__apx
                                                                  : 0U)))) 
                                             >> 0x20U)) 
                                    >> 0x1eU);
        VL_ASSIGNSEL_WI(226,32,0x82U, vlSelf->__PVT__state, 
                        ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid.__PVT__found)
                          ? ([&]() {
                        __Vfunc_sat__0__v = vlSymsp->TOP__TB__dut__u_book__u_l2__u_bid.__PVT__rd_qty;
                        __Vfunc_sat__0__Vfuncout = 
                            ((0U != (0xffU & (IData)(
                                                     (__Vfunc_sat__0__v 
                                                      >> 0x20U))))
                              ? 0xffffffffU : (IData)(__Vfunc_sat__0__v));
                    }(), __Vfunc_sat__0__Vfuncout) : 0U));
        VL_ASSIGNSEL_WI(226,32,0x62U, vlSelf->__PVT__state, 
                        ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask.__PVT__found)
                          ? ([&]() {
                        __Vfunc_sat__1__v = vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__rd_qty;
                        __Vfunc_sat__1__Vfuncout = 
                            ((0U != (0xffU & (IData)(
                                                     (__Vfunc_sat__1__v 
                                                      >> 0x20U))))
                              ? 0xffffffffU : (IData)(__Vfunc_sat__1__v));
                    }(), __Vfunc_sat__1__Vfuncout) : 0U));
        vlSelf->__PVT__state[2U] = (((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid.__PVT__found) 
                                     & (IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask.__PVT__found))
                                     ? (IData)((0xffffffffULL 
                                                & (((QData)((IData)(vlSelf->__PVT__bpx)) 
                                                    + (QData)((IData)(vlSelf->__PVT__apx))) 
                                                   >> 1U)))
                                     : 0U);
        vlSelf->__PVT__state[1U] = ((((IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid.__PVT__found) 
                                      & (IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask.__PVT__found)) 
                                     & (vlSelf->__PVT__apx 
                                        > vlSelf->__PVT__bpx))
                                     ? (vlSelf->__PVT__apx 
                                        - vlSelf->__PVT__bpx)
                                     : 0U);
        vlSelf->__PVT__state[0U] = (((IData)(vlSymsp->TOP__TB__dut__u_book__u_l2__u_bid.__PVT__num_levels) 
                                     << 0x10U) | (IData)(vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__num_levels));
        vlSelf->__PVT__bpx = (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[7U] 
                              + ((IData)(0x64U) * (IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid.__PVT__index)));
        vlSelf->__PVT__apx = (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[7U] 
                              + ((IData)(0x64U) * (IData)(vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask.__PVT__index)));
    } else {
        vlSelf->__PVT__state[0U] = VTB__ConstPool__CONST_h1e22d3d3_0[0U];
        vlSelf->__PVT__state[1U] = VTB__ConstPool__CONST_h1e22d3d3_0[1U];
        vlSelf->__PVT__state[2U] = VTB__ConstPool__CONST_h1e22d3d3_0[2U];
        vlSelf->__PVT__state[3U] = VTB__ConstPool__CONST_h1e22d3d3_0[3U];
        vlSelf->__PVT__state[4U] = VTB__ConstPool__CONST_h1e22d3d3_0[4U];
        vlSelf->__PVT__state[5U] = VTB__ConstPool__CONST_h1e22d3d3_0[5U];
        vlSelf->__PVT__state[6U] = VTB__ConstPool__CONST_h1e22d3d3_0[6U];
        vlSelf->__PVT__state[7U] = VTB__ConstPool__CONST_h1e22d3d3_0[7U];
        vlSelf->__PVT__bpx = 0U;
        vlSelf->__PVT__apx = 0U;
    }
}
