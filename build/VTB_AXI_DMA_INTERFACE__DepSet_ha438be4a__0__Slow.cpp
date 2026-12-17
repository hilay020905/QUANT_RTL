// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_AXI_DMA_INTERFACE.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_AXI_DMA_INTERFACE___stl_sequent__TOP__TB__dut__u_dif__0(VTB_AXI_DMA_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_AXI_DMA_INTERFACE___stl_sequent__TOP__TB__dut__u_dif__0\n"); );
    // Body
    vlSelf->__PVT__acc_n = ((0U == (7U & (IData)(vlSelf->__PVT__n)))
                             ? 0ULL : vlSelf->__PVT__acc);
    vlSelf->__PVT__acc_n = (((~ (0xffULL << (0x3fU 
                                             & VL_SHIFTL_III(6,32,32, 
                                                             (7U 
                                                              & (IData)(vlSelf->__PVT__n)), 3U)))) 
                             & vlSelf->__PVT__acc_n) 
                            | ((QData)((IData)((0xffU 
                                                & (IData)(vlSymsp->TOP__TB__dut__u_frames.__PVT__q)))) 
                               << (0x3fU & VL_SHIFTL_III(6,32,32, 
                                                         (7U 
                                                          & (IData)(vlSelf->__PVT__n)), 3U))));
    vlSymsp->TOP__TB__dut__rep.__PVT__tvalid = ((0U 
                                                 != (IData)(vlSelf->__PVT__left)) 
                                                & ((2U 
                                                    == (IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__rs)) 
                                                   & (IData)(vlSymsp->TOP__TB__dut__u_mem__u_r.__PVT__m_valid)));
}
