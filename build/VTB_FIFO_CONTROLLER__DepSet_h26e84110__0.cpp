// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_FIFO_CONTROLLER.h"

VL_INLINE_OPT void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__3(VTB_FIFO_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__3\n"); );
    // Body
    vlSelf->__PVT__wp = vlSelf->__Vdly__wp;
}

VL_INLINE_OPT void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__4(VTB_FIFO_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__4\n"); );
    // Body
    if (vlSelf->__PVT__rd) {
        vlSelf->__PVT__q = vlSelf->__PVT__mem[(0x1fffU 
                                               & (IData)(vlSelf->__PVT__rp))];
    }
    if (vlSelf->__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0] 
            = vlSelf->__Vdlyvval__mem__v0;
    }
}
