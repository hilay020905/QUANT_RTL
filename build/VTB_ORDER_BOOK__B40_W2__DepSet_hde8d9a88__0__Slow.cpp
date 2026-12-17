// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK__B40_W2.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_ORDER_BOOK__B40_W2___stl_sequent__TOP__TB__dut__u_book__0(VTB_ORDER_BOOK__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_BOOK__B40_W2___stl_sequent__TOP__TB__dut__u_book__0\n"); );
    // Body
    vlSelf->__PVT__stable = (0U == (IData)(vlSelf->__PVT__settle));
    vlSelf->__PVT__error = ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__err_unknown) 
                            | ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__err_dup) 
                               | ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__err_full) 
                                  | ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__err_qty) 
                                     | ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__err_tick) 
                                        | ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__error) 
                                           | (IData)(vlSymsp->TOP__TB__dut__u_book__u_l2__u_bid.__PVT__error)))))));
}
