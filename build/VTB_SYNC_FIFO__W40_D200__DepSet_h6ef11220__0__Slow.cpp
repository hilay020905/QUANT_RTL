// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SYNC_FIFO__W40_D200.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_SYNC_FIFO__W40_D200___stl_sequent__TOP__TB__dut__u_capfifo__0(VTB_SYNC_FIFO__W40_D200* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__W40_D200___stl_sequent__TOP__TB__dut__u_capfifo__0\n"); );
    // Body
    vlSelf->__PVT__wr = ((~ (((1U & ((IData)(vlSelf->__PVT__wp) 
                                     >> 9U)) != (1U 
                                                 & ((IData)(vlSelf->__PVT__rp) 
                                                    >> 9U))) 
                             & ((0x1ffU & (IData)(vlSelf->__PVT__wp)) 
                                == (0x1ffU & (IData)(vlSelf->__PVT__rp))))) 
                         & (IData)(vlSymsp->TOP__TB__dut__u_dif.__PVT__cap_word_valid));
    vlSelf->__PVT__rd = (((IData)(vlSelf->__PVT__rp) 
                          != (IData)(vlSelf->__PVT__wp)) 
                         & ((~ (IData)(vlSelf->__PVT__rd_valid)) 
                            | (IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__wstream_ready)));
}
