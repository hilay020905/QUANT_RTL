// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ASYNC_FIFO__Wa.h"

VL_INLINE_OPT void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__1(VTB_ASYNC_FIFO__Wa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__1\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__PVT__empty)))) {
        vlSelf->__PVT__rd_data = vlSelf->__PVT__mem
            [(0x1ffU & (IData)(vlSelf->__PVT__rbin))];
    }
}

VL_INLINE_OPT void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__5(VTB_ASYNC_FIFO__Wa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__5\n"); );
    // Body
    if (vlSelf->__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0] 
            = vlSelf->__Vdlyvval__mem__v0;
    }
}
