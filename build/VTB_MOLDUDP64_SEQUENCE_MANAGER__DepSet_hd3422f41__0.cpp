// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MOLDUDP64_SEQUENCE_MANAGER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_MOLDUDP64_SEQUENCE_MANAGER___nba_sequent__TOP__TB__dut__u_seq__0(VTB_MOLDUDP64_SEQUENCE_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_SEQUENCE_MANAGER___nba_sequent__TOP__TB__dut__u_seq__0\n"); );
    // Body
    vlSelf->__Vdly__locked = vlSelf->__PVT__locked;
    vlSelf->__Vdly__behind = vlSelf->__PVT__behind;
    vlSelf->__Vdly__highest_seq = vlSelf->__PVT__highest_seq;
    vlSelf->__Vdly__expected_seq = vlSelf->__PVT__expected_seq;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__PVT__end_of_session = 0U;
        } else if (vlSymsp->TOP__TB__dut__u_defr.__PVT__hdr_valid) {
            if ((0xffffU == (IData)(vlSymsp->TOP__TB__dut__u_defr.__PVT__msg_count))) {
                vlSelf->__PVT__end_of_session = 1U;
            }
        }
    } else {
        vlSelf->__PVT__end_of_session = 0U;
    }
}

VL_INLINE_OPT void VTB_MOLDUDP64_SEQUENCE_MANAGER___nba_sequent__TOP__TB__dut__u_seq__1(VTB_MOLDUDP64_SEQUENCE_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_MOLDUDP64_SEQUENCE_MANAGER___nba_sequent__TOP__TB__dut__u_seq__1\n"); );
    // Init
    CData/*0:0*/ __PVT__duplicate_pulse;
    __PVT__duplicate_pulse = 0;
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__PVT__ahead = 0U;
            vlSelf->__Vdly__expected_seq = 1ULL;
            vlSelf->__Vdly__highest_seq = 1ULL;
            vlSelf->__Vdly__locked = 0U;
            vlSelf->__PVT__session_error = 0U;
        } else {
            vlSelf->__PVT__verdict_valid = 0U;
            __PVT__duplicate_pulse = 0U;
            if (vlSymsp->TOP__TB__dut__u_defr.__PVT__msg_done) {
                vlSelf->__Vdly__expected_seq = (1ULL 
                                                + vlSelf->__PVT__expected_seq);
            }
            if ((vlSelf->__PVT__highest_seq <= vlSelf->__PVT__expected_seq)) {
                vlSelf->__PVT__ahead = 0U;
            }
            if (vlSelf->__PVT__s1) {
                if (((~ (IData)(vlSelf->__PVT__session_error)) 
                     & (vlSelf->__PVT__pkt_end > vlSelf->__PVT__highest_seq))) {
                    vlSelf->__Vdly__highest_seq = vlSelf->__PVT__pkt_end;
                }
                vlSelf->__PVT__verdict_valid = 1U;
                vlSelf->__PVT__skip_count = (0xffffU 
                                             & (IData)(vlSelf->__PVT__behind));
                vlSelf->__PVT__drop_packet = (((IData)(vlSelf->__PVT__session_error) 
                                               | (vlSelf->__PVT__behind 
                                                  >> 0x3fU)) 
                                              | (vlSelf->__PVT__pkt_end 
                                                 <= vlSelf->__PVT__expected_seq));
                __PVT__duplicate_pulse = (((~ (IData)(
                                                      (vlSelf->__PVT__behind 
                                                       >> 0x3fU))) 
                                           & (0ULL 
                                              != vlSelf->__PVT__behind)) 
                                          & (vlSelf->__PVT__pkt_end 
                                             <= vlSelf->__PVT__expected_seq));
                if (((~ (IData)(vlSelf->__PVT__session_error)) 
                     & (vlSelf->__PVT__behind >> 0x3fU))) {
                    vlSelf->__PVT__ahead = 1U;
                }
            }
            if (vlSymsp->TOP__TB__dut__u_defr.__PVT__hdr_valid) {
                vlSelf->__Vdly__behind = (vlSelf->__PVT__expected_seq 
                                          - vlSymsp->TOP__TB__dut__u_defr.__PVT__seq);
                if (vlSelf->__PVT__locked) {
                    if ((0U != (((vlSelf->__PVT__session[0U] 
                                  ^ vlSymsp->TOP__TB__dut__u_defr.__PVT__session[0U]) 
                                 | (vlSelf->__PVT__session[1U] 
                                    ^ vlSymsp->TOP__TB__dut__u_defr.__PVT__session[1U])) 
                                | (vlSelf->__PVT__session[2U] 
                                   ^ vlSymsp->TOP__TB__dut__u_defr.__PVT__session[2U])))) {
                        vlSelf->__PVT__session_error = 1U;
                    }
                } else {
                    vlSelf->__Vdly__locked = 1U;
                    vlSelf->__PVT__session[0U] = vlSymsp->TOP__TB__dut__u_defr.__PVT__session[0U];
                    vlSelf->__PVT__session[1U] = vlSymsp->TOP__TB__dut__u_defr.__PVT__session[1U];
                    vlSelf->__PVT__session[2U] = vlSymsp->TOP__TB__dut__u_defr.__PVT__session[2U];
                }
            }
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__TB__dut.__PVT__day_restart)))) {
            if (vlSymsp->TOP__TB__dut__u_defr.__PVT__hdr_valid) {
                vlSelf->__PVT__s1 = 1U;
                vlSelf->__PVT__pkt_end = (vlSymsp->TOP__TB__dut__u_defr.__PVT__seq 
                                          + ((0xffffU 
                                              == (IData)(vlSymsp->TOP__TB__dut__u_defr.__PVT__msg_count))
                                              ? 0ULL
                                              : (QData)((IData)(vlSymsp->TOP__TB__dut__u_defr.__PVT__msg_count))));
            } else {
                vlSelf->__PVT__s1 = 0U;
            }
        }
    } else {
        vlSelf->__PVT__ahead = 0U;
        vlSelf->__Vdly__behind = 0ULL;
        vlSelf->__PVT__verdict_valid = 0U;
        vlSelf->__PVT__skip_count = 0U;
        vlSelf->__PVT__drop_packet = 0U;
        vlSelf->__Vdly__expected_seq = 1ULL;
        vlSelf->__Vdly__highest_seq = 1ULL;
        __PVT__duplicate_pulse = 0U;
        vlSelf->__PVT__s1 = 0U;
        vlSelf->__PVT__pkt_end = 0ULL;
        vlSelf->__Vdly__locked = 0U;
        vlSelf->__PVT__session[0U] = 0U;
        vlSelf->__PVT__session[1U] = 0U;
        vlSelf->__PVT__session[2U] = 0U;
        vlSelf->__PVT__session_error = 0U;
    }
    vlSelf->__PVT__behind = vlSelf->__Vdly__behind;
    vlSelf->__PVT__highest_seq = vlSelf->__Vdly__highest_seq;
    vlSelf->__PVT__expected_seq = vlSelf->__Vdly__expected_seq;
    vlSelf->__PVT__gap = ((IData)(vlSelf->__PVT__ahead) 
                          & (vlSelf->__PVT__highest_seq 
                             > vlSelf->__PVT__expected_seq));
    vlSelf->__PVT__locked = vlSelf->__Vdly__locked;
}
