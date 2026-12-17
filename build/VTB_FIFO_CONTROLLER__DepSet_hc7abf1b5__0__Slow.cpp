// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_FIFO_CONTROLLER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_FIFO_CONTROLLER___stl_sequent__TOP__TB__dut__u_frames__1(VTB_FIFO_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_FIFO_CONTROLLER___stl_sequent__TOP__TB__dut__u_frames__1\n"); );
    // Body
    vlSelf->__PVT__rd = (((IData)(vlSelf->__PVT__rp) 
                          != (IData)(vlSelf->__PVT__commit)) 
                         & ((~ (IData)(vlSelf->__PVT__vld)) 
                            | (IData)(vlSymsp->TOP__TB__dut__live.__PVT__tready)));
}
