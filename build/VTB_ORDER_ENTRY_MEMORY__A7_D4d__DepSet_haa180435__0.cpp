// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_ENTRY_MEMORY__A7_D4d.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ORDER_ENTRY_MEMORY__A7_D4d___nba_sequent__TOP__TB__dut__u_book__u_l3__u_entry__0(VTB_ORDER_ENTRY_MEMORY__A7_D4d* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_ENTRY_MEMORY__A7_D4d___nba_sequent__TOP__TB__dut__u_book__u_l3__u_entry__0\n"); );
    // Body
    vlSelf->__Vdlyvset__mem__v0 = 0U;
    if (((6U == (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__st)) 
         | (8U == (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__st)))) {
        vlSelf->__Vdlyvval__mem__v0[0U] = vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__wr[0U];
        vlSelf->__Vdlyvval__mem__v0[1U] = vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__wr[1U];
        vlSelf->__Vdlyvval__mem__v0[2U] = vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__wr[2U];
        vlSelf->__Vdlyvset__mem__v0 = 1U;
        vlSelf->__Vdlyvdim0__mem__v0 = vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash.__PVT__slot;
    }
}

VL_INLINE_OPT void VTB_ORDER_ENTRY_MEMORY__A7_D4d___nba_sequent__TOP__TB__dut__u_book__u_l3__u_entry__1(VTB_ORDER_ENTRY_MEMORY__A7_D4d* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_ENTRY_MEMORY__A7_D4d___nba_sequent__TOP__TB__dut__u_book__u_l3__u_entry__1\n"); );
    // Body
    vlSelf->__PVT__rdata[0U] = vlSelf->__PVT__mem[vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash.__PVT__slot][0U];
    vlSelf->__PVT__rdata[1U] = vlSelf->__PVT__mem[vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash.__PVT__slot][1U];
    vlSelf->__PVT__rdata[2U] = vlSelf->__PVT__mem[vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash.__PVT__slot][2U];
    if (vlSelf->__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0][0U] 
            = vlSelf->__Vdlyvval__mem__v0[0U];
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0][1U] 
            = vlSelf->__Vdlyvval__mem__v0[1U];
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0][2U] 
            = vlSelf->__Vdlyvval__mem__v0[2U];
    }
}
