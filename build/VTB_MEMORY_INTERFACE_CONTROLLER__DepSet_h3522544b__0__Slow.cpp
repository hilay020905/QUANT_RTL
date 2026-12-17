// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MEMORY_INTERFACE_CONTROLLER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_MEMORY_INTERFACE_CONTROLLER___stl_sequent__TOP__TB__dut__u_mic__0(VTB_MEMORY_INTERFACE_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MEMORY_INTERFACE_CONTROLLER___stl_sequent__TOP__TB__dut__u_mic__0\n"); );
    // Body
    vlSelf->__PVT__wlast = (1U == (IData)(vlSelf->__PVT__wleft));
    vlSelf->__PVT__wvalid = ((2U == (IData)(vlSelf->__PVT__ws)) 
                             & (IData)(vlSymsp->TOP__TB__dut__u_capfifo.__PVT__rd_valid));
    vlSelf->__PVT__wstream_ready = ((2U == (IData)(vlSelf->__PVT__ws)) 
                                    & (~ (IData)(vlSymsp->TOP__TB__dut__u_mem__u_w.__PVT__skid_v)));
}
