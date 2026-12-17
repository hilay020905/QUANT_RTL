// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_STRATEGY_CONTROLLER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_STRATEGY_CONTROLLER___stl_sequent__TOP__TB__dut__u_sctl__0(VTB_STRATEGY_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_STRATEGY_CONTROLLER___stl_sequent__TOP__TB__dut__u_sctl__0\n"); );
    // Body
    vlSymsp->TOP__TB__dut__sif.__PVT__req_valid = (
                                                   (1U 
                                                    == (IData)(vlSelf->__PVT__st)) 
                                                   & (~ (IData)(vlSymsp->TOP__TB__dut__sif.__PVT__quote_valid)));
}
