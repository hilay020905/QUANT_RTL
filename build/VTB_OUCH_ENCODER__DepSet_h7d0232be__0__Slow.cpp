// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_OUCH_ENCODER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_OUCH_ENCODER___stl_sequent__TOP__TB__dut__u_otx__u_enc__0(VTB_OUCH_ENCODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_OUCH_ENCODER___stl_sequent__TOP__TB__dut__u_otx__u_enc__0\n"); );
    // Body
    vlSymsp->TOP__TB__dut__u_otx__app_s.__PVT__tvalid 
        = (0U != (IData)(vlSelf->__PVT__left));
    vlSelf->__PVT__ok = ((2U == (3U & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[4U] 
                                       >> 2U))) | (
                                                   (0U 
                                                    != 
                                                    vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U]) 
                                                   & ((0xf4240U 
                                                       > 
                                                       vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U]) 
                                                      & ((0U 
                                                          != 
                                                          vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[0U]) 
                                                         & (0x7735939cU 
                                                            >= 
                                                            vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[0U])))));
    vlSelf->__PVT__cmd_ready = (0U == (IData)(vlSelf->__PVT__left));
}
