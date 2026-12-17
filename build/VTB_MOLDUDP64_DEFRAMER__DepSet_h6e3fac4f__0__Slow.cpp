// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MOLDUDP64_DEFRAMER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_MOLDUDP64_DEFRAMER___stl_sequent__TOP__TB__dut__u_defr__0(VTB_MOLDUDP64_DEFRAMER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_DEFRAMER___stl_sequent__TOP__TB__dut__u_defr__0\n"); );
    // Body
    vlSelf->__PVT__skipping = (0U != (IData)(vlSelf->__PVT__skip));
    vlSelf->__PVT__end_msg = (1U == (IData)(vlSelf->__PVT__remain));
    vlSymsp->TOP__TB__dut__mold.__PVT__tready = ((1U 
                                                  != (IData)(vlSelf->__PVT__st)) 
                                                 & ((~ 
                                                     ((4U 
                                                       == (IData)(vlSelf->__PVT__st)) 
                                                      & (0U 
                                                         == (IData)(vlSelf->__PVT__skip)))) 
                                                    | (~ (IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__msg_valid))));
}
