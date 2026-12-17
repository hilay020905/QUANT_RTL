// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_VALIDATOR.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_ORDER_VALIDATOR___stl_sequent__TOP__TB__dut__u_risk__u_val__0(VTB_ORDER_VALIDATOR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_VALIDATOR___stl_sequent__TOP__TB__dut__u_risk__u_val__0\n"); );
    // Body
    vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[0U] 
        = vlSelf->__PVT__r[0U];
    vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[1U] 
        = vlSelf->__PVT__r[1U];
    vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[2U] 
        = vlSelf->__PVT__r[2U];
    vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[2U] 
        = ((2U & vlSymsp->TOP__TB__dut__risk_ord.__PVT__req[2U]) 
           | (3U & (IData)(vlSymsp->TOP__TB__dut__u_risk__u_val__u_chk.__PVT__short_sale)));
}
