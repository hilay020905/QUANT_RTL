// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_OUCH_ENCODER.h"
#include "VTB__Syms.h"

extern const VlWide<10>/*319:0*/ VTB__ConstPool__CONST_h7c08bc10_0;
extern const VlWide<12>/*383:0*/ VTB__ConstPool__CONST_h1aa48564_0;
extern const VlWide<12>/*383:0*/ VTB__ConstPool__CONST_h6d62b317_0;

VL_INLINE_OPT void VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__0(VTB_OUCH_ENCODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__0\n"); );
    // Init
    VlWide<12>/*383:0*/ __Vtemp_21;
    VlWide<12>/*383:0*/ __Vtemp_23;
    // Body
    vlSelf->__Vdly__left = vlSelf->__PVT__left;
    vlSelf->__Vdly__sr[0U] = vlSelf->__PVT__sr[0U];
    vlSelf->__Vdly__sr[1U] = vlSelf->__PVT__sr[1U];
    vlSelf->__Vdly__sr[2U] = vlSelf->__PVT__sr[2U];
    vlSelf->__Vdly__sr[3U] = vlSelf->__PVT__sr[3U];
    vlSelf->__Vdly__sr[4U] = vlSelf->__PVT__sr[4U];
    vlSelf->__Vdly__sr[5U] = vlSelf->__PVT__sr[5U];
    vlSelf->__Vdly__sr[6U] = vlSelf->__PVT__sr[6U];
    vlSelf->__Vdly__sr[7U] = vlSelf->__PVT__sr[7U];
    vlSelf->__Vdly__sr[8U] = vlSelf->__PVT__sr[8U];
    vlSelf->__Vdly__sr[9U] = vlSelf->__PVT__sr[9U];
    vlSelf->__Vdly__sr[0xaU] = vlSelf->__PVT__sr[0xaU];
    vlSelf->__Vdly__sr[0xbU] = vlSelf->__PVT__sr[0xbU];
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (((IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__cmd_valid) 
             & (IData)(vlSelf->__PVT__cmd_ready))) {
            if (vlSelf->__PVT__ok) {
                vlSelf->__Vdly__left = ((0U == (3U 
                                                & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[4U] 
                                                   >> 2U)))
                                         ? 0x2fU : 
                                        ((1U == (3U 
                                                 & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[4U] 
                                                    >> 2U)))
                                          ? 0x28U : 0xbU));
            }
        } else if (((IData)(vlSymsp->TOP__TB__dut__u_otx__app_s.__PVT__tvalid) 
                    & (IData)(vlSymsp->TOP__TB__dut__u_otx__app_s.__PVT__tready))) {
            vlSelf->__Vdly__left = (0x3fU & ((IData)(vlSelf->__PVT__left) 
                                             - (IData)(1U)));
        }
        vlSelf->__PVT__field_error = 0U;
        if (((IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__cmd_valid) 
             & (0U == (IData)(vlSelf->__PVT__left)))) {
            if (vlSelf->__PVT__ok) {
                if ((1U == (3U & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[4U] 
                                  >> 2U)))) {
                    __Vtemp_21[9U] = (((vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U] 
                                        >> 0x10U) | 
                                       (0xff0000U & 
                                        ((IData)((((QData)((IData)(
                                                                   vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[2U])) 
                                                   << 0x20U) 
                                                  | (QData)((IData)(
                                                                    vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U])))) 
                                         << 0x10U))) 
                                      | (0xff000000U 
                                         & ((IData)(
                                                    (((QData)((IData)(
                                                                      vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[2U])) 
                                                      << 0x20U) 
                                                     | (QData)((IData)(
                                                                       vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U])))) 
                                            << 0x10U)));
                    __Vtemp_21[0xaU] = ((((IData)((
                                                   ((QData)((IData)(
                                                                    vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[2U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U])))) 
                                          >> 0x10U) 
                                         | (0xff0000U 
                                            & ((IData)(
                                                       ((((QData)((IData)(
                                                                          vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[2U])) 
                                                          << 0x20U) 
                                                         | (QData)((IData)(
                                                                           vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U]))) 
                                                        >> 0x20U)) 
                                               << 0x10U))) 
                                        | (0xff000000U 
                                           & ((IData)(
                                                      ((((QData)((IData)(
                                                                         vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[2U])) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U]))) 
                                                       >> 0x20U)) 
                                              << 0x10U)));
                } else {
                    __Vtemp_21[9U] = (((IData)((((QData)((IData)(
                                                                 vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U])))) 
                                       << 0x10U) | 
                                      VTB__ConstPool__CONST_h7c08bc10_0[9U]);
                    __Vtemp_21[0xaU] = (((IData)((((QData)((IData)(
                                                                   vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U])) 
                                                   << 0x20U) 
                                                  | (QData)((IData)(
                                                                    vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U])))) 
                                         >> 0x10U) 
                                        | ((IData)(
                                                   ((((QData)((IData)(
                                                                      vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U])) 
                                                      << 0x20U) 
                                                     | (QData)((IData)(
                                                                       vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U]))) 
                                                    >> 0x20U)) 
                                           << 0x10U));
                }
                if ((0U == (3U & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[4U] 
                                  >> 2U)))) {
                    vlSelf->__Vdly__sr[0U] = 0x20200000U;
                    vlSelf->__Vdly__sr[1U] = 0x20202020U;
                    vlSelf->__Vdly__sr[2U] = 0x5452544cU;
                    vlSelf->__Vdly__sr[3U] = 0x5155414eU;
                    vlSelf->__Vdly__sr[4U] = 0x59504e4eU;
                    vlSelf->__Vdly__sr[5U] = (0x30U 
                                              | ((0xffff00U 
                                                  & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[0U] 
                                                     << 8U)) 
                                                 | (0xff000000U 
                                                    & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[0U] 
                                                       << 8U))));
                    vlSelf->__Vdly__sr[6U] = (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[0U] 
                                              >> 0x18U);
                    vlSelf->__Vdly__sr[7U] = ((0xffff00U 
                                               & ((IData)(
                                                          (((QData)((IData)(
                                                                            vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[9U])) 
                                                            << 0x20U) 
                                                           | (QData)((IData)(
                                                                             vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[8U])))) 
                                                  << 8U)) 
                                              | (0xff000000U 
                                                 & ((IData)(
                                                            (((QData)((IData)(
                                                                              vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[9U])) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[8U])))) 
                                                    << 8U)));
                    vlSelf->__Vdly__sr[8U] = ((((IData)(
                                                        (((QData)((IData)(
                                                                          vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[9U])) 
                                                          << 0x20U) 
                                                         | (QData)((IData)(
                                                                           vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[8U])))) 
                                                >> 0x18U) 
                                               | (0xffff00U 
                                                  & ((IData)(
                                                             ((((QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[9U])) 
                                                                << 0x20U) 
                                                               | (QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[8U]))) 
                                                              >> 0x20U)) 
                                                     << 8U))) 
                                              | (0xff000000U 
                                                 & ((IData)(
                                                            ((((QData)((IData)(
                                                                               vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[9U])) 
                                                               << 0x20U) 
                                                              | (QData)((IData)(
                                                                                vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[8U]))) 
                                                             >> 0x20U)) 
                                                    << 8U)));
                    vlSelf->__Vdly__sr[9U] = ((((IData)(
                                                        ((((QData)((IData)(
                                                                           vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[9U])) 
                                                           << 0x20U) 
                                                          | (QData)((IData)(
                                                                            vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[8U]))) 
                                                         >> 0x20U)) 
                                                >> 0x18U) 
                                               | (0xffff00U 
                                                  & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U] 
                                                     << 8U))) 
                                              | (0xff000000U 
                                                 & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U] 
                                                    << 8U)));
                    vlSelf->__Vdly__sr[0xaU] = (((0xff0000U 
                                                  & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U] 
                                                     << 0x10U)) 
                                                 | ((0xffff00U 
                                                     & (((2U 
                                                          & vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[4U])
                                                          ? 
                                                         ((1U 
                                                           & vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[4U])
                                                           ? 0x54U
                                                           : 0x53U)
                                                          : 0x42U) 
                                                        << 8U)) 
                                                    | (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U] 
                                                       >> 0x18U))) 
                                                | (0xff000000U 
                                                   & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U] 
                                                      << 0x10U)));
                    vlSelf->__Vdly__sr[0xbU] = (0x4f0000U 
                                                | (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U] 
                                                   >> 0x10U));
                } else if ((1U == (3U & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[4U] 
                                         >> 2U)))) {
                    vlSelf->__Vdly__sr[0U] = 0U;
                    vlSelf->__Vdly__sr[1U] = 0U;
                    vlSelf->__Vdly__sr[2U] = 0x20202000U;
                    vlSelf->__Vdly__sr[3U] = 0x4c202020U;
                    vlSelf->__Vdly__sr[4U] = 0x4e545254U;
                    vlSelf->__Vdly__sr[5U] = 0x4e515541U;
                    vlSelf->__Vdly__sr[6U] = (0x3059U 
                                              | ((0xff0000U 
                                                  & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[0U] 
                                                     << 0x10U)) 
                                                 | (0xff000000U 
                                                    & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[0U] 
                                                       << 0x10U))));
                    vlSelf->__Vdly__sr[7U] = (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[0U] 
                                              >> 0x10U);
                    vlSelf->__Vdly__sr[8U] = ((0xff0000U 
                                               & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U] 
                                                  << 0x10U)) 
                                              | (0xff000000U 
                                                 & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U] 
                                                    << 0x10U)));
                    vlSelf->__Vdly__sr[9U] = __Vtemp_21[9U];
                    vlSelf->__Vdly__sr[0xaU] = __Vtemp_21[0xaU];
                    vlSelf->__Vdly__sr[0xbU] = (0x550000U 
                                                | ((IData)(
                                                           ((((QData)((IData)(
                                                                              vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[2U])) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U]))) 
                                                            >> 0x20U)) 
                                                   >> 0x10U));
                } else {
                    vlSelf->__Vdly__sr[0U] = VTB__ConstPool__CONST_h7c08bc10_0[0U];
                    vlSelf->__Vdly__sr[1U] = VTB__ConstPool__CONST_h7c08bc10_0[1U];
                    vlSelf->__Vdly__sr[2U] = VTB__ConstPool__CONST_h7c08bc10_0[2U];
                    vlSelf->__Vdly__sr[3U] = VTB__ConstPool__CONST_h7c08bc10_0[3U];
                    vlSelf->__Vdly__sr[4U] = VTB__ConstPool__CONST_h7c08bc10_0[4U];
                    vlSelf->__Vdly__sr[5U] = VTB__ConstPool__CONST_h7c08bc10_0[5U];
                    vlSelf->__Vdly__sr[6U] = VTB__ConstPool__CONST_h7c08bc10_0[6U];
                    vlSelf->__Vdly__sr[7U] = VTB__ConstPool__CONST_h7c08bc10_0[7U];
                    vlSelf->__Vdly__sr[8U] = VTB__ConstPool__CONST_h7c08bc10_0[8U];
                    vlSelf->__Vdly__sr[9U] = __Vtemp_21[9U];
                    vlSelf->__Vdly__sr[0xaU] = __Vtemp_21[0xaU];
                    vlSelf->__Vdly__sr[0xbU] = (0x580000U 
                                                | ((IData)(
                                                           ((((QData)((IData)(
                                                                              vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[3U])) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[1U]))) 
                                                            >> 0x20U)) 
                                                   >> 0x10U));
                }
            }
            if ((1U & (~ (IData)(vlSelf->__PVT__ok)))) {
                vlSelf->__PVT__field_error = 1U;
            }
        } else if (((0U != (IData)(vlSelf->__PVT__left)) 
                    & (IData)(vlSymsp->TOP__TB__dut__u_otx__app_s.__PVT__tready))) {
            VL_SHIFTL_WWI(376,376,32, __Vtemp_23, vlSelf->__PVT__sr, 8U);
            vlSelf->__Vdly__sr[0U] = (VTB__ConstPool__CONST_h1aa48564_0[0U] 
                                      & __Vtemp_23[0U]);
            vlSelf->__Vdly__sr[1U] = (VTB__ConstPool__CONST_h1aa48564_0[1U] 
                                      & __Vtemp_23[1U]);
            vlSelf->__Vdly__sr[2U] = (VTB__ConstPool__CONST_h1aa48564_0[2U] 
                                      & __Vtemp_23[2U]);
            vlSelf->__Vdly__sr[3U] = (VTB__ConstPool__CONST_h1aa48564_0[3U] 
                                      & __Vtemp_23[3U]);
            vlSelf->__Vdly__sr[4U] = (VTB__ConstPool__CONST_h1aa48564_0[4U] 
                                      & __Vtemp_23[4U]);
            vlSelf->__Vdly__sr[5U] = (VTB__ConstPool__CONST_h1aa48564_0[5U] 
                                      & __Vtemp_23[5U]);
            vlSelf->__Vdly__sr[6U] = (VTB__ConstPool__CONST_h1aa48564_0[6U] 
                                      & __Vtemp_23[6U]);
            vlSelf->__Vdly__sr[7U] = (VTB__ConstPool__CONST_h1aa48564_0[7U] 
                                      & __Vtemp_23[7U]);
            vlSelf->__Vdly__sr[8U] = (VTB__ConstPool__CONST_h1aa48564_0[8U] 
                                      & __Vtemp_23[8U]);
            vlSelf->__Vdly__sr[9U] = (VTB__ConstPool__CONST_h1aa48564_0[9U] 
                                      & __Vtemp_23[9U]);
            vlSelf->__Vdly__sr[0xaU] = (VTB__ConstPool__CONST_h1aa48564_0[0xaU] 
                                        & __Vtemp_23[0xaU]);
            vlSelf->__Vdly__sr[0xbU] = (VTB__ConstPool__CONST_h1aa48564_0[0xbU] 
                                        & __Vtemp_23[0xbU]);
        }
    } else {
        vlSelf->__Vdly__left = 0U;
        vlSelf->__Vdly__sr[0U] = VTB__ConstPool__CONST_h6d62b317_0[0U];
        vlSelf->__Vdly__sr[1U] = VTB__ConstPool__CONST_h6d62b317_0[1U];
        vlSelf->__Vdly__sr[2U] = VTB__ConstPool__CONST_h6d62b317_0[2U];
        vlSelf->__Vdly__sr[3U] = VTB__ConstPool__CONST_h6d62b317_0[3U];
        vlSelf->__Vdly__sr[4U] = VTB__ConstPool__CONST_h6d62b317_0[4U];
        vlSelf->__Vdly__sr[5U] = VTB__ConstPool__CONST_h6d62b317_0[5U];
        vlSelf->__Vdly__sr[6U] = VTB__ConstPool__CONST_h6d62b317_0[6U];
        vlSelf->__Vdly__sr[7U] = VTB__ConstPool__CONST_h6d62b317_0[7U];
        vlSelf->__Vdly__sr[8U] = VTB__ConstPool__CONST_h6d62b317_0[8U];
        vlSelf->__Vdly__sr[9U] = VTB__ConstPool__CONST_h6d62b317_0[9U];
        vlSelf->__Vdly__sr[0xaU] = VTB__ConstPool__CONST_h6d62b317_0[0xaU];
        vlSelf->__Vdly__sr[0xbU] = VTB__ConstPool__CONST_h6d62b317_0[0xbU];
        vlSelf->__PVT__field_error = 0U;
    }
}

VL_INLINE_OPT void VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__1(VTB_OUCH_ENCODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (((IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__cmd_valid) 
             & (0U == (IData)(vlSelf->__PVT__left)))) {
            if (vlSelf->__PVT__ok) {
                vlSelf->__PVT__msg_len = ((0U == (3U 
                                                  & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[4U] 
                                                     >> 2U)))
                                           ? 0x2fU : 
                                          ((1U == (3U 
                                                   & (vlSymsp->TOP__TB__dut__u_om.__PVT__cmd[4U] 
                                                      >> 2U)))
                                            ? 0x28U
                                            : 0xbU));
            }
        }
    } else {
        vlSelf->__PVT__msg_len = 0U;
    }
}

VL_INLINE_OPT void VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__2(VTB_OUCH_ENCODER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__2\n"); );
    // Body
    vlSelf->__PVT__left = vlSelf->__Vdly__left;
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
    vlSymsp->TOP__TB__dut__u_otx__app_s.__PVT__tvalid 
        = (0U != (IData)(vlSelf->__PVT__left));
    vlSelf->__PVT__cmd_ready = (0U == (IData)(vlSelf->__PVT__left));
}
