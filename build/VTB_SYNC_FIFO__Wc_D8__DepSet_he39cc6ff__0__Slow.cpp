// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SYNC_FIFO__Wc_D8.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_SYNC_FIFO__Wc_D8___stl_sequent__TOP__TB__dut__u_lenfifo__0(VTB_SYNC_FIFO__Wc_D8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wc_D8___stl_sequent__TOP__TB__dut__u_lenfifo__0\n"); );
    // Body
    vlSelf->__PVT__wr_ready = (1U & (~ (((1U & ((IData)(vlSelf->__PVT__wp) 
                                                >> 3U)) 
                                         != (1U & ((IData)(vlSelf->__PVT__rp) 
                                                   >> 3U))) 
                                        & ((7U & (IData)(vlSelf->__PVT__wp)) 
                                           == (7U & (IData)(vlSelf->__PVT__rp))))));
    vlSelf->__PVT__wr = ((IData)(vlSelf->__PVT__wr_ready) 
                         & (IData)(vlSymsp->TOP__TB__dut__u_dif.__PVT__cap_len_valid));
}

VL_ATTR_COLD void VTB_SYNC_FIFO__Wc_D8___stl_sequent__TOP__TB__dut__u_lenfifo__1(VTB_SYNC_FIFO__Wc_D8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wc_D8___stl_sequent__TOP__TB__dut__u_lenfifo__1\n"); );
    // Body
    vlSelf->__PVT__rd = (((IData)(vlSelf->__PVT__rp) 
                          != (IData)(vlSelf->__PVT__wp)) 
                         & ((~ (IData)(vlSelf->__PVT__rd_valid)) 
                            | (IData)(vlSymsp->TOP__TB__dut__u_dma.__PVT__len_ready)));
}
