// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TCP_INTERFACE.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_TCP_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_tcp__0(VTB_TCP_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_TCP_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_tcp__0\n"); );
    // Body
    vlSelf->__PVT__connected = ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) 
                                && ((vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0U] 
                                     >> 7U) & (IData)(vlSelf->__PVT__tcp_open_req)));
    vlSelf->__PVT__tcp_open_req = ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) 
                                   && (1U & (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0U] 
                                             >> 7U)));
}
