// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ITCH_MESSAGE_CONTROLLER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_ITCH_MESSAGE_CONTROLLER___stl_sequent__TOP__TB__dut__u_ictl__0(VTB_ITCH_MESSAGE_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_MESSAGE_CONTROLLER___stl_sequent__TOP__TB__dut__u_ictl__0\n"); );
    // Body
    vlSelf->__PVT__to_book = ((IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_relevant) 
                              & ((~ (IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_system)) 
                                 & (((IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_locate) 
                                     == (0xffffU & 
                                         vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[6U])) 
                                    & (5U != (7U & 
                                              (vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[6U] 
                                               >> 9U))))));
    vlSelf->__PVT__ev_ready = (1U & ((~ (IData)(vlSelf->__PVT__to_book)) 
                                     | (IData)(vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__wr_ready)));
}
