// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ASYNC_FIFO__W9_D80.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_ASYNC_FIFO__W9_D80___stl_sequent__TOP__TB__dut__u_txcdc__0(VTB_ASYNC_FIFO__W9_D80* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ASYNC_FIFO__W9_D80___stl_sequent__TOP__TB__dut__u_txcdc__0\n"); );
    // Body
    vlSelf->__PVT__do_wr = ((~ (IData)(vlSelf->__PVT__full)) 
                            & (3U == (IData)(vlSymsp->TOP__TB__dut__u_etx.__PVT__st)));
    vlSelf->__PVT__do_rd = (1U & ((~ (IData)(vlSelf->__PVT__empty)) 
                                  & ((~ (IData)(vlSelf->__PVT__rd_valid)) 
                                     | (~ (IData)(vlSymsp->TOP__TB__dut__u_mac__u_tx.__PVT__skid_v)))));
    vlSelf->__PVT__wbin_n = (0xffU & ((IData)(vlSelf->__PVT__wbin) 
                                      + (IData)(vlSelf->__PVT__do_wr)));
    vlSelf->__PVT__rbin_n = (0xffU & ((IData)(vlSelf->__PVT__rbin) 
                                      + (IData)(vlSelf->__PVT__do_rd)));
    vlSelf->__PVT__wgray_n = (0xffU & ((IData)(vlSelf->__PVT__wbin_n) 
                                       ^ VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__wbin_n), 1U)));
    vlSelf->__PVT__rgray_n = (0xffU & ((IData)(vlSelf->__PVT__rbin_n) 
                                       ^ VL_SHIFTR_III(8,8,32, (IData)(vlSelf->__PVT__rbin_n), 1U)));
}
