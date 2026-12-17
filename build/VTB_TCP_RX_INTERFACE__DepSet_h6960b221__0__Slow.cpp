// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TCP_RX_INTERFACE.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_TCP_RX_INTERFACE___stl_sequent__TOP__TB__dut__u_otx__u_rx__0(VTB_TCP_RX_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_TCP_RX_INTERFACE___stl_sequent__TOP__TB__dut__u_otx__u_rx__0\n"); );
    // Body
    vlSymsp->TOP__TB__dut__u_otx__pay_s.__PVT__tvalid 
        = ((IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_valid) 
           & (3U == (IData)(vlSelf->__PVT__st)));
}
