// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_AXI_LITE_SLAVE.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_AXI_LITE_SLAVE___stl_sequent__TOP__TB__dut__u_axil__0(VTB_AXI_LITE_SLAVE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_AXI_LITE_SLAVE___stl_sequent__TOP__TB__dut__u_axil__0\n"); );
    // Body
    vlSymsp->TOP__TB__dut__axil.__PVT__awready = (1U 
                                                  & (~ (IData)(vlSelf->__PVT__aw_full)));
    vlSymsp->TOP__TB__dut__axil.__PVT__wready = (1U 
                                                 & (~ (IData)(vlSelf->__PVT__w_full)));
    vlSymsp->TOP__TB__dut__axil.__PVT__arready = (1U 
                                                  & ((~ (IData)(vlSelf->__PVT__ar_full)) 
                                                     & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__rvalid))));
    vlSelf->__PVT__wr_en = (((IData)(vlSelf->__PVT__aw_full) 
                             & (IData)(vlSelf->__PVT__w_full)) 
                            & (~ (IData)(vlSymsp->TOP__TB__dut__axil.__PVT__bvalid)));
}
