// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_CLOCK_ENABLE__D7d0.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_CLOCK_ENABLE__D7d0___nba_sequent__TOP__TB__dut__u_ms__1(VTB_CLOCK_ENABLE__D7d0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_CLOCK_ENABLE__D7d0___nba_sequent__TOP__TB__dut__u_ms__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__ce = (0x7cfU == (IData)(vlSelf->__PVT__cnt));
        vlSelf->__PVT__cnt = ((0x7cfU == (IData)(vlSelf->__PVT__cnt))
                               ? 0U : (0x7ffU & ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__cnt))));
    } else {
        vlSelf->__PVT__cnt = 0U;
        vlSelf->__PVT__ce = 0U;
    }
}
