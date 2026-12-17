// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SYNC_FIFO__Wcc_D20.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_SYNC_FIFO__Wcc_D20___stl_sequent__TOP__TB__dut__u_ictl__u_q__1(VTB_SYNC_FIFO__Wcc_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wcc_D20___stl_sequent__TOP__TB__dut__u_ictl__u_q__1\n"); );
    // Body
    vlSelf->__PVT__wr = ((IData)(vlSelf->__PVT__wr_ready) 
                         & ((IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_valid) 
                            & (IData)(vlSymsp->TOP__TB__dut__u_ictl.__PVT__to_book)));
}

VL_ATTR_COLD void VTB_SYNC_FIFO__Wcc_D20___stl_sequent__TOP__TB__dut__u_ictl__u_q__2(VTB_SYNC_FIFO__Wcc_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wcc_D20___stl_sequent__TOP__TB__dut__u_ictl__u_q__2\n"); );
    // Body
    vlSelf->__PVT__rd = (((IData)(vlSelf->__PVT__rp) 
                          != (IData)(vlSelf->__PVT__wp)) 
                         & ((~ (IData)(vlSelf->__PVT__rd_valid)) 
                            | (IData)(vlSymsp->TOP__TB__dut__u_book.__PVT__ev_ready)));
}
