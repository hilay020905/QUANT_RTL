// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_DMA_BUFFER_MANAGER.h"

VL_INLINE_OPT void VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__2(VTB_DMA_BUFFER_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__2\n"); );
    // Body
    vlSelf->__PVT__wp = vlSelf->__Vdly__wp;
    vlSelf->__PVT__full = (((1U & ((IData)(vlSelf->__PVT__wp) 
                                   >> 4U)) != (1U & 
                                               ((IData)(vlSelf->__PVT__rp) 
                                                >> 4U))) 
                           & ((0xfU & (IData)(vlSelf->__PVT__wp)) 
                              == (0xfU & (IData)(vlSelf->__PVT__rp))));
    vlSelf->__PVT__empty = ((IData)(vlSelf->__PVT__rp) 
                            == (IData)(vlSelf->__PVT__wp));
}
