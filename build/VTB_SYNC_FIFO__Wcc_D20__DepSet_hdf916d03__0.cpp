// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SYNC_FIFO__Wcc_D20.h"

VL_INLINE_OPT void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__2(VTB_SYNC_FIFO__Wcc_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__2\n"); );
    // Body
    vlSelf->__PVT__wp = vlSelf->__Vdly__wp;
}

VL_INLINE_OPT void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__4(VTB_SYNC_FIFO__Wcc_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__4\n"); );
    // Body
    if (vlSelf->__PVT__rd) {
        vlSelf->__PVT__rd_data[0U] = vlSelf->__PVT__mem
            [(0x1fU & (IData)(vlSelf->__PVT__rp))][0U];
        vlSelf->__PVT__rd_data[1U] = vlSelf->__PVT__mem
            [(0x1fU & (IData)(vlSelf->__PVT__rp))][1U];
        vlSelf->__PVT__rd_data[2U] = vlSelf->__PVT__mem
            [(0x1fU & (IData)(vlSelf->__PVT__rp))][2U];
        vlSelf->__PVT__rd_data[3U] = vlSelf->__PVT__mem
            [(0x1fU & (IData)(vlSelf->__PVT__rp))][3U];
        vlSelf->__PVT__rd_data[4U] = vlSelf->__PVT__mem
            [(0x1fU & (IData)(vlSelf->__PVT__rp))][4U];
        vlSelf->__PVT__rd_data[5U] = vlSelf->__PVT__mem
            [(0x1fU & (IData)(vlSelf->__PVT__rp))][5U];
        vlSelf->__PVT__rd_data[6U] = vlSelf->__PVT__mem
            [(0x1fU & (IData)(vlSelf->__PVT__rp))][6U];
    }
    if (vlSelf->__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0][0U] 
            = vlSelf->__Vdlyvval__mem__v0[0U];
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0][1U] 
            = vlSelf->__Vdlyvval__mem__v0[1U];
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0][2U] 
            = vlSelf->__Vdlyvval__mem__v0[2U];
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0][3U] 
            = vlSelf->__Vdlyvval__mem__v0[3U];
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0][4U] 
            = vlSelf->__Vdlyvval__mem__v0[4U];
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0][5U] 
            = vlSelf->__Vdlyvval__mem__v0[5U];
        vlSelf->__PVT__mem[vlSelf->__Vdlyvdim0__mem__v0][6U] 
            = vlSelf->__Vdlyvval__mem__v0[6U];
    }
}
