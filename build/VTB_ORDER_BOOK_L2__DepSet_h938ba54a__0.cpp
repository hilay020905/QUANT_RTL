// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK_L2.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ORDER_BOOK_L2___nba_sequent__TOP__TB__dut__u_book__u_l2__0(VTB_ORDER_BOOK_L2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_BOOK_L2___nba_sequent__TOP__TB__dut__u_book__u_l2__0\n"); );
    // Init
    CData/*0:0*/ __VdfgTmp_h5eef1c51__0;
    __VdfgTmp_h5eef1c51__0 = 0;
    // Body
    vlSelf->__PVT__busy = ((1U != (IData)(vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__st)) 
                           | (1U != (IData)(vlSymsp->TOP__TB__dut__u_book__u_l2__u_bid.__PVT__st)));
    __VdfgTmp_h5eef1c51__0 = ((~ (IData)(vlSelf->__PVT__busy)) 
                              & (9U == (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__st)));
    vlSelf->__Vcellinp__u_bid__upd_valid = ((~ (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_side)) 
                                            & (IData)(__VdfgTmp_h5eef1c51__0));
    vlSelf->__Vcellinp__u_ask__upd_valid = ((IData)(__VdfgTmp_h5eef1c51__0) 
                                            & (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_side));
}
