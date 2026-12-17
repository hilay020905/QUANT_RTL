// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ASYNC_FIFO__Wa.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_ASYNC_FIFO__Wa___stl_sequent__TOP__TB__dut__u_rxcdc__1(VTB_ASYNC_FIFO__Wa* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__Wa___stl_sequent__TOP__TB__dut__u_rxcdc__1\n"); );
    // Body
    vlSelf->__PVT__do_wr = ((~ (IData)(vlSelf->__PVT__full)) 
                            & (IData)(vlSymsp->TOP__TB__dut__u_rx.__PVT__wr_valid));
    vlSelf->__PVT__wbin_n = (0x3ffU & ((IData)(vlSelf->__PVT__wbin) 
                                       + (IData)(vlSelf->__PVT__do_wr)));
    vlSelf->__PVT__wgray_n = (0x3ffU & ((IData)(vlSelf->__PVT__wbin_n) 
                                        ^ VL_SHIFTR_III(10,10,32, (IData)(vlSelf->__PVT__wbin_n), 1U)));
}
