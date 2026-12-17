// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_DMA_BUFFER_MANAGER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__0(VTB_DMA_BUFFER_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__0\n"); );
    // Body
    vlSelf->__Vdly__wp = vlSelf->__PVT__wp;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if ((1U & (((IData)(vlSymsp->TOP__TB__dut__u_csr.__PVT__cmd_pulse) 
                    >> 3U) & (~ (IData)(vlSelf->__PVT__empty))))) {
            vlSelf->__PVT__rp = (0x1fU & ((IData)(1U) 
                                          + (IData)(vlSelf->__PVT__rp)));
        }
        if (((IData)(vlSymsp->TOP__TB__dut__u_dma.__PVT__commit) 
             & (~ (IData)(vlSelf->__PVT__full)))) {
            vlSelf->__Vdly__wp = (0x1fU & ((IData)(1U) 
                                           + (IData)(vlSelf->__PVT__wp)));
        }
    } else {
        vlSelf->__PVT__rp = 0U;
        vlSelf->__Vdly__wp = 0U;
    }
}

VL_INLINE_OPT void VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__1(VTB_DMA_BUFFER_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__1\n"); );
    // Init
    CData/*3:0*/ __Vdlyvdim0__len__v0;
    __Vdlyvdim0__len__v0 = 0;
    SData/*11:0*/ __Vdlyvval__len__v0;
    __Vdlyvval__len__v0 = 0;
    CData/*0:0*/ __Vdlyvset__len__v0;
    __Vdlyvset__len__v0 = 0;
    // Body
    __Vdlyvset__len__v0 = 0U;
    if (((IData)(vlSymsp->TOP__TB__dut__u_dma.__PVT__commit) 
         & (~ (IData)(vlSelf->__PVT__full)))) {
        __Vdlyvval__len__v0 = vlSymsp->TOP__TB__dut__u_dma.__PVT__flen;
        __Vdlyvset__len__v0 = 1U;
        __Vdlyvdim0__len__v0 = (0xfU & (IData)(vlSelf->__PVT__wp));
    }
    if (__Vdlyvset__len__v0) {
        vlSelf->__PVT__len[__Vdlyvdim0__len__v0] = __Vdlyvval__len__v0;
    }
}
