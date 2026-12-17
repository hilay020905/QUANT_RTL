// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK_L3__B40_W2.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_ORDER_BOOK_L3__B40_W2___stl_sequent__TOP__TB__dut__u_book__u_l3__0(VTB_ORDER_BOOK_L3__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_BOOK_L3__B40_W2___stl_sequent__TOP__TB__dut__u_book__u_l3__0\n"); );
    // Body
    vlSelf->__PVT__dec = (((3U == (7U & (vlSelf->__PVT__e[6U] 
                                         >> 9U))) | 
                           ((IData)(vlSelf->__PVT__repl) 
                            | (((vlSelf->__PVT__e[1U] 
                                 << 0x18U) | (vlSelf->__PVT__e[0U] 
                                              >> 8U)) 
                               >= vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[0U])))
                           ? vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[0U]
                           : ((vlSelf->__PVT__e[1U] 
                               << 0x18U) | (vlSelf->__PVT__e[0U] 
                                            >> 8U)));
    vlSelf->__PVT__ev_ready = ((~ ((IData)(vlSymsp->TOP__TB__dut.__PVT__day_restart) 
                                   | (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash.__PVT__sweeping))) 
                               & (0U == (IData)(vlSelf->__PVT__st)));
    vlSelf->__PVT__left = (vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[0U] 
                           - vlSelf->__PVT__dec);
    vlSelf->__PVT__wr[0U] = vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[0U];
    vlSelf->__PVT__wr[1U] = vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[1U];
    vlSelf->__PVT__wr[2U] = vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[2U];
    vlSelf->__PVT__wr[0U] = vlSelf->__PVT__left;
    if ((6U == (IData)(vlSelf->__PVT__st))) {
        vlSelf->__PVT__wr[0U] = vlSelf->__PVT__cur[0U];
        vlSelf->__PVT__wr[1U] = vlSelf->__PVT__cur[1U];
        vlSelf->__PVT__wr[2U] = vlSelf->__PVT__cur[2U];
    }
}
