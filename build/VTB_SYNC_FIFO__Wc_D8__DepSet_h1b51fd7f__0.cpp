// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SYNC_FIFO__Wc_D8.h"

VL_INLINE_OPT void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__2(VTB_SYNC_FIFO__Wc_D8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__2\n"); );
    // Body
    vlSelf->__PVT__wp = vlSelf->__Vdly__wp;
}

VL_INLINE_OPT void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__4(VTB_SYNC_FIFO__Wc_D8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__4\n"); );
    // Body
    if (vlSelf->__PVT__rd) {
        vlSelf->__PVT__rd_data = vlSelf->__PVT__mem
            [(7U & (IData)(vlSelf->__PVT__rp))];
    }
    if (vlSelf->__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0] 
            = vlSelf->__Vdlyvval__mem__v0;
    }
}
