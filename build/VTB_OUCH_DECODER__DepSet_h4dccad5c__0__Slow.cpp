// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_OUCH_DECODER.h"
#include "VTB__Syms.h"

VL_ATTR_COLD void VTB_OUCH_DECODER___stl_sequent__TOP__TB__dut__u_otx__u_dec__0(VTB_OUCH_DECODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_OUCH_DECODER___stl_sequent__TOP__TB__dut__u_otx__u_dec__0\n"); );
    // Body
    vlSelf->__PVT__nx[0U] = vlSelf->__PVT__sr[0U];
    vlSelf->__PVT__nx[1U] = vlSelf->__PVT__sr[1U];
    vlSelf->__PVT__nx[2U] = vlSelf->__PVT__sr[2U];
    vlSelf->__PVT__nx[3U] = vlSelf->__PVT__sr[3U];
    vlSelf->__PVT__nx[4U] = vlSelf->__PVT__sr[4U];
    vlSelf->__PVT__nx[5U] = vlSelf->__PVT__sr[5U];
    vlSelf->__PVT__nx[6U] = vlSelf->__PVT__sr[6U];
    vlSelf->__PVT__nx[7U] = vlSelf->__PVT__sr[7U];
    vlSelf->__PVT__nx[8U] = vlSelf->__PVT__sr[8U];
    vlSelf->__PVT__nx[9U] = vlSelf->__PVT__sr[9U];
    vlSelf->__PVT__nx[0xaU] = vlSelf->__PVT__sr[0xaU];
    vlSelf->__PVT__nx[0xbU] = vlSelf->__PVT__sr[0xbU];
    vlSelf->__PVT__nx[0xcU] = vlSelf->__PVT__sr[0xcU];
    vlSelf->__PVT__nx[0xdU] = vlSelf->__PVT__sr[0xdU];
    vlSelf->__PVT__nx[0xeU] = vlSelf->__PVT__sr[0xeU];
    vlSelf->__PVT__nx[0xfU] = vlSelf->__PVT__sr[0xfU];
    vlSelf->__PVT__nx[0x10U] = vlSelf->__PVT__sr[0x10U];
    if ((0x44U > (IData)(vlSelf->__PVT__cnt))) {
        vlSelf->__Vlvbound_hd8ff1fd4__0 = vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data;
        if ((0x21fU >= (0x3ffU & (((IData)(0x21fU) 
                                   - VL_SHIFTL_III(10,32,32, (IData)(vlSelf->__PVT__cnt), 3U)) 
                                  - (IData)(7U))))) {
            VL_ASSIGNSEL_WI(544,8,(0x3ffU & (((IData)(0x21fU) 
                                              - VL_SHIFTL_III(10,32,32, (IData)(vlSelf->__PVT__cnt), 3U)) 
                                             - (IData)(7U))), vlSelf->__PVT__nx, vlSelf->__Vlvbound_hd8ff1fd4__0);
        }
    }
    vlSelf->__PVT__t = ((0U == (IData)(vlSelf->__PVT__cnt))
                         ? (IData)(vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx.__PVT__m_data)
                         : (IData)(vlSelf->__PVT__type_r));
    vlSelf->__PVT__need = ((0x41U == (IData)(vlSelf->__PVT__t))
                            ? 0x40U : ((0x55U == (IData)(vlSelf->__PVT__t))
                                        ? 0x44U : (
                                                   (0x43U 
                                                    == (IData)(vlSelf->__PVT__t))
                                                    ? 0x12U
                                                    : 
                                                   ((0x44U 
                                                     == (IData)(vlSelf->__PVT__t))
                                                     ? 0x20U
                                                     : 
                                                    ((0x45U 
                                                      == (IData)(vlSelf->__PVT__t))
                                                      ? 0x22U
                                                      : 
                                                     ((0x4aU 
                                                       == (IData)(vlSelf->__PVT__t))
                                                       ? 0x1dU
                                                       : 1U))))));
}
