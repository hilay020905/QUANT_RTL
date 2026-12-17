// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_DMA_CONTROLLER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_DMA_CONTROLLER___stl_sequent__TOP__TB__dut__u_dma__0(VTB_DMA_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DMA_CONTROLLER___stl_sequent__TOP__TB__dut__u_dma__0\n"); );
    // Body
    vlSelf->__PVT__wcmd_beats = ((0x10U < (IData)(vlSelf->__PVT__wleft))
                                  ? 0x10U : (0x1fU 
                                             & (IData)(vlSelf->__PVT__wleft)));
    vlSelf->__PVT__rcmd_beats = ((0x10U < (IData)(vlSelf->__PVT__rleft))
                                  ? 0x10U : (0x1fU 
                                             & (IData)(vlSelf->__PVT__rleft)));
    vlSelf->__PVT__rep_start = ((((IData)(vlSymsp->TOP__TB__dut__u_csr.__PVT__cmd_pulse) 
                                  >> 2U) & (IData)(vlSymsp->TOP__TB__dut.__PVT__use_rep)) 
                                & ((0U == (IData)(vlSelf->__PVT__rs)) 
                                   & ((0U != (0xfffU 
                                              & vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x1fU])) 
                                      & (0x800U >= 
                                         (0xfffU & 
                                          vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x1fU])))));
}

VL_ATTR_COLD void VTB_DMA_CONTROLLER___stl_sequent__TOP__TB__dut__u_dma__1(VTB_DMA_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DMA_CONTROLLER___stl_sequent__TOP__TB__dut__u_dma__1\n"); );
    // Body
    vlSelf->__PVT__len_ready = ((~ (IData)(vlSymsp->TOP__TB__dut__u_bufs.__PVT__full)) 
                                & (0U == (IData)(vlSelf->__PVT__ws)));
}
