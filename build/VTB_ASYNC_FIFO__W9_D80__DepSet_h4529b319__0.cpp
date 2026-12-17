// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ASYNC_FIFO__W9_D80.h"

VL_INLINE_OPT void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__3(VTB_ASYNC_FIFO__W9_D80* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__3\n"); );
    // Body
    if (vlSelf->__PVT__do_rd) {
        vlSelf->__PVT__rd_data = vlSelf->__PVT__mem
            [(0x7fU & (IData)(vlSelf->__PVT__rbin))];
    }
}

VL_INLINE_OPT void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__5(VTB_ASYNC_FIFO__W9_D80* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__5\n"); );
    // Body
    if (vlSelf->__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0] 
            = vlSelf->__Vdlyvval__mem__v0;
    }
}
