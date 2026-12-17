// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_TRANSMITTER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ORDER_TRANSMITTER___nba_sequent__TOP__TB__dut__u_otx__0(VTB_ORDER_TRANSMITTER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_TRANSMITTER___nba_sequent__TOP__TB__dut__u_otx__0\n"); );
    // Body
    vlSelf->__PVT__protocol_error = ((IData)(vlSymsp->TOP__TB__dut__u_otx__u_rx.__PVT__frame_error) 
                                     | ((IData)(vlSymsp->TOP__TB__dut__u_otx__u_enc.__PVT__field_error) 
                                        | (IData)(vlSymsp->TOP__TB__dut__u_otx__u_dec.__PVT__malformed)));
}
