// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK_L3__B40_W2.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__2(VTB_ORDER_BOOK_L3__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__2\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__Vdly__st = 0U;
            vlSelf->__Vdly__lk_start = 0U;
            vlSelf->__Vdly__repl = 0U;
            vlSelf->__Vdly__bid_out = 0U;
            vlSelf->__Vdly__ask_out = 0U;
            vlSelf->__PVT__err_unknown = 0U;
            vlSelf->__PVT__err_dup = 0U;
            vlSelf->__PVT__err_full = 0U;
            vlSelf->__PVT__err_qty = 0U;
            vlSelf->__PVT__err_tick = 0U;
        } else {
            vlSelf->__Vdly__lk_start = 0U;
            if ((8U & (IData)(vlSelf->__PVT__st))) {
                if ((4U & (IData)(vlSelf->__PVT__st))) {
                    vlSelf->__Vdly__st = 0U;
                } else if ((2U & (IData)(vlSelf->__PVT__st))) {
                    vlSelf->__Vdly__st = 0U;
                } else if ((1U & (IData)(vlSelf->__PVT__st))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__u_book__u_l2.__PVT__busy)))) {
                        if (vlSelf->__PVT__repl) {
                            vlSelf->__Vdly__repl = 0U;
                            vlSelf->__PVT__key = (((QData)((IData)(
                                                                   vlSelf->__PVT__e[4U])) 
                                                   << 0x38U) 
                                                  | (((QData)((IData)(
                                                                      vlSelf->__PVT__e[3U])) 
                                                      << 0x18U) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->__PVT__e[2U])) 
                                                        >> 8U)));
                            vlSelf->__Vdly__lk_start = 1U;
                            vlSelf->__Vdly__st = 1U;
                            vlSelf->__Vdly__e[6U] = 
                                (0x1ffU & vlSelf->__Vdly__e[6U]);
                        } else {
                            vlSelf->__Vdly__st = 0U;
                        }
                    }
                } else {
                    if (((0U == vlSelf->__PVT__left) 
                         & (vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[2U] 
                            >> 0xaU))) {
                        if ((0x1000U & vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[2U])) {
                            vlSelf->__Vdly__ask_out 
                                = (vlSelf->__PVT__ask_out 
                                   - (IData)(1U));
                        } else {
                            vlSelf->__Vdly__bid_out 
                                = (vlSelf->__PVT__bid_out 
                                   - (IData)(1U));
                        }
                    }
                    if ((((1U == (7U & (vlSelf->__PVT__e[6U] 
                                        >> 9U))) | 
                          (2U == (7U & (vlSelf->__PVT__e[6U] 
                                        >> 9U)))) & 
                         (((vlSelf->__PVT__e[1U] << 0x18U) 
                           | (vlSelf->__PVT__e[0U] 
                              >> 8U)) > vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[0U]))) {
                        vlSelf->__PVT__err_qty = 1U;
                    }
                    vlSelf->__PVT__lvl_side = (1U & 
                                               (vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[2U] 
                                                >> 0xcU));
                    vlSelf->__PVT__lvl_idx = (0x3ffU 
                                              & vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[2U]);
                    vlSelf->__PVT__lvl_qty = vlSelf->__PVT__dec;
                    vlSelf->__PVT__lvl_sub = 1U;
                    vlSelf->__PVT__lvl_cnt = (0U == vlSelf->__PVT__left);
                    vlSelf->__Vdly__cur[2U] = ((0xfffU 
                                                & vlSelf->__Vdly__cur[2U]) 
                                               | (0x1000U 
                                                  & vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[2U]));
                    if ((0x800U & vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[2U])) {
                        vlSelf->__Vdly__st = 9U;
                    } else if (vlSelf->__PVT__repl) {
                        vlSelf->__Vdly__repl = 0U;
                        vlSelf->__PVT__key = (((QData)((IData)(
                                                               vlSelf->__PVT__e[4U])) 
                                               << 0x38U) 
                                              | (((QData)((IData)(
                                                                  vlSelf->__PVT__e[3U])) 
                                                  << 0x18U) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->__PVT__e[2U])) 
                                                    >> 8U)));
                        vlSelf->__Vdly__lk_start = 1U;
                        vlSelf->__Vdly__st = 1U;
                        vlSelf->__Vdly__e[6U] = (0x1ffU 
                                                 & vlSelf->__Vdly__e[6U]);
                    } else {
                        vlSelf->__Vdly__st = 0U;
                    }
                }
            } else if ((4U & (IData)(vlSelf->__PVT__st))) {
                if ((2U & (IData)(vlSelf->__PVT__st))) {
                    if ((1U & (IData)(vlSelf->__PVT__st))) {
                        vlSelf->__Vdly__st = 8U;
                    } else {
                        if ((0x400U & vlSelf->__PVT__cur[2U])) {
                            if ((0x1000U & vlSelf->__PVT__cur[2U])) {
                                vlSelf->__Vdly__ask_out 
                                    = ((IData)(1U) 
                                       + vlSelf->__PVT__ask_out);
                            } else {
                                vlSelf->__Vdly__bid_out 
                                    = ((IData)(1U) 
                                       + vlSelf->__PVT__bid_out);
                            }
                        }
                        vlSelf->__PVT__lvl_side = (1U 
                                                   & (vlSelf->__PVT__cur[2U] 
                                                      >> 0xcU));
                        vlSelf->__PVT__lvl_sub = 0U;
                        vlSelf->__PVT__lvl_cnt = 1U;
                        vlSelf->__PVT__lvl_idx = (0x3ffU 
                                                  & vlSelf->__PVT__cur[2U]);
                        vlSelf->__PVT__lvl_qty = vlSelf->__PVT__cur[0U];
                        vlSelf->__Vdly__st = ((0x800U 
                                               & vlSelf->__PVT__cur[2U])
                                               ? 9U
                                               : 0U);
                    }
                } else if ((1U & (IData)(vlSelf->__PVT__st))) {
                    vlSelf->__Vdly__cur[2U] = ((0x13ffU 
                                                & vlSelf->__Vdly__cur[2U]) 
                                               | (0x1c00U 
                                                  & ((0x800U 
                                                      & (((~ (IData)(vlSelf->__PVT__below)) 
                                                          & (~ (IData)(vlSelf->__PVT__above))) 
                                                         << 0xbU)) 
                                                     | (((0x1000U 
                                                          & vlSelf->__PVT__cur[2U])
                                                          ? (IData)(vlSelf->__PVT__below)
                                                          : (IData)(vlSelf->__PVT__above)) 
                                                        << 0xaU))));
                    if ((((~ (IData)(vlSelf->__PVT__below)) 
                          & (~ (IData)(vlSelf->__PVT__above))) 
                         & (((IData)(0x64U) * (0x3ffU 
                                               & (IData)(
                                                         (vlSelf->__PVT__prod 
                                                          >> 0x20U)))) 
                            != vlSelf->__PVT__offset))) {
                        vlSelf->__PVT__err_tick = 1U;
                        vlSelf->__Vdly__st = 0U;
                    } else {
                        vlSelf->__Vdly__st = 6U;
                    }
                    vlSelf->__Vdly__cur[2U] = ((0x1c00U 
                                                & vlSelf->__Vdly__cur[2U]) 
                                               | (0x3ffU 
                                                  & (IData)(
                                                            (vlSelf->__PVT__prod 
                                                             >> 0x20U))));
                } else {
                    vlSelf->__PVT__prod = (0x28f5c29ULL 
                                           * (QData)((IData)(vlSelf->__PVT__offset)));
                    vlSelf->__Vdly__st = 5U;
                }
            } else if ((2U & (IData)(vlSelf->__PVT__st))) {
                if ((1U & (IData)(vlSelf->__PVT__st))) {
                    vlSelf->__PVT__offset = (vlSelf->__PVT__cur[1U] 
                                             - vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[7U]);
                    vlSelf->__Vdly__st = 4U;
                    vlSelf->__PVT__below = (vlSelf->__PVT__cur[1U] 
                                            < vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[7U]);
                    vlSelf->__PVT__above = ((QData)((IData)(
                                                            vlSelf->__PVT__cur[1U])) 
                                            >= (0x1ffffffffULL 
                                                & (0x19000ULL 
                                                   + (QData)((IData)(
                                                                     vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[7U])))));
                } else if ((0U == (7U & (vlSelf->__PVT__e[6U] 
                                         >> 9U)))) {
                    if (vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash.__PVT__hit) {
                        vlSelf->__PVT__err_dup = 1U;
                        vlSelf->__Vdly__st = 0U;
                    } else if (vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash.__PVT__has_free) {
                        vlSelf->__Vdly__st = 3U;
                    } else {
                        vlSelf->__PVT__err_full = 1U;
                        vlSelf->__Vdly__st = 0U;
                    }
                } else if (vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash.__PVT__hit) {
                    vlSelf->__Vdly__st = 7U;
                } else {
                    vlSelf->__PVT__err_unknown = 1U;
                    vlSelf->__Vdly__st = 0U;
                }
            } else if ((1U & (IData)(vlSelf->__PVT__st))) {
                if (vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash.__PVT__lk_done) {
                    vlSelf->__Vdly__st = 2U;
                }
            } else if ((((IData)(vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_valid) 
                         & (0U == (IData)(vlSymsp->TOP__TB__dut__u_book.__PVT__settle))) 
                        & (IData)(vlSelf->__PVT__ev_ready))) {
                vlSelf->__Vdly__cur[0U] = (IData)((
                                                   ((QData)((IData)(
                                                                    vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[2U])) 
                                                    << 0x38U) 
                                                   | (((QData)((IData)(
                                                                       vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[1U])) 
                                                       << 0x18U) 
                                                      | ((QData)((IData)(
                                                                         vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[0U])) 
                                                         >> 8U))));
                vlSelf->__Vdly__cur[1U] = (IData)((
                                                   (((QData)((IData)(
                                                                     vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[2U])) 
                                                     << 0x38U) 
                                                    | (((QData)((IData)(
                                                                        vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[1U])) 
                                                        << 0x18U) 
                                                       | ((QData)((IData)(
                                                                          vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[0U])) 
                                                          >> 8U))) 
                                                   >> 0x20U));
                vlSelf->__Vdly__cur[2U] = (0x1000U 
                                           & (vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[6U] 
                                              << 4U));
                vlSelf->__Vdly__e[0U] = vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[0U];
                vlSelf->__Vdly__e[1U] = vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[1U];
                vlSelf->__Vdly__e[2U] = vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[2U];
                vlSelf->__Vdly__e[3U] = vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[3U];
                vlSelf->__Vdly__e[4U] = vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[4U];
                vlSelf->__Vdly__e[5U] = vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[5U];
                vlSelf->__Vdly__e[6U] = vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[6U];
                vlSelf->__PVT__key = (((QData)((IData)(
                                                       vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[6U])) 
                                       << 0x38U) | 
                                      (((QData)((IData)(
                                                        vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[5U])) 
                                        << 0x18U) | 
                                       ((QData)((IData)(
                                                        vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[4U])) 
                                        >> 8U)));
                vlSelf->__Vdly__repl = (4U == (7U & 
                                               (vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__rd_data[6U] 
                                                >> 9U)));
                vlSelf->__Vdly__lk_start = 1U;
                vlSelf->__Vdly__st = 1U;
            }
        }
    } else {
        vlSelf->__Vdly__cur[0U] = 0U;
        vlSelf->__Vdly__cur[1U] = 0U;
        vlSelf->__Vdly__cur[2U] = 0U;
        vlSelf->__Vdly__st = 0U;
        vlSelf->__Vdly__e[0U] = 0U;
        vlSelf->__Vdly__e[1U] = 0U;
        vlSelf->__Vdly__e[2U] = 0U;
        vlSelf->__Vdly__e[3U] = 0U;
        vlSelf->__Vdly__e[4U] = 0U;
        vlSelf->__Vdly__e[5U] = 0U;
        vlSelf->__Vdly__e[6U] = 0U;
        vlSelf->__PVT__key = 0ULL;
        vlSelf->__Vdly__lk_start = 0U;
        vlSelf->__Vdly__repl = 0U;
        vlSelf->__PVT__offset = 0U;
        vlSelf->__PVT__prod = 0ULL;
        vlSelf->__PVT__below = 0U;
        vlSelf->__PVT__above = 0U;
        vlSelf->__Vdly__bid_out = 0U;
        vlSelf->__Vdly__ask_out = 0U;
        vlSelf->__PVT__lvl_side = 0U;
        vlSelf->__PVT__lvl_sub = 0U;
        vlSelf->__PVT__lvl_cnt = 0U;
        vlSelf->__PVT__lvl_idx = 0U;
        vlSelf->__PVT__lvl_qty = 0U;
        vlSelf->__PVT__err_unknown = 0U;
        vlSelf->__PVT__err_dup = 0U;
        vlSelf->__PVT__err_full = 0U;
        vlSelf->__PVT__err_qty = 0U;
        vlSelf->__PVT__err_tick = 0U;
    }
    vlSelf->__PVT__ask_out = vlSelf->__Vdly__ask_out;
    vlSelf->__PVT__bid_out = vlSelf->__Vdly__bid_out;
    vlSelf->__PVT__cur[0U] = vlSelf->__Vdly__cur[0U];
    vlSelf->__PVT__cur[1U] = vlSelf->__Vdly__cur[1U];
    vlSelf->__PVT__cur[2U] = vlSelf->__Vdly__cur[2U];
    vlSelf->__PVT__repl = vlSelf->__Vdly__repl;
    vlSelf->__PVT__e[0U] = vlSelf->__Vdly__e[0U];
    vlSelf->__PVT__e[1U] = vlSelf->__Vdly__e[1U];
    vlSelf->__PVT__e[2U] = vlSelf->__Vdly__e[2U];
    vlSelf->__PVT__e[3U] = vlSelf->__Vdly__e[3U];
    vlSelf->__PVT__e[4U] = vlSelf->__Vdly__e[4U];
    vlSelf->__PVT__e[5U] = vlSelf->__Vdly__e[5U];
    vlSelf->__PVT__e[6U] = vlSelf->__Vdly__e[6U];
    vlSelf->__PVT__st = vlSelf->__Vdly__st;
}

VL_INLINE_OPT void VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__3(VTB_ORDER_BOOK_L3__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__3\n"); );
    // Body
    vlSelf->__PVT__ev_ready = ((~ ((IData)(vlSymsp->TOP__TB__dut.__PVT__day_restart) 
                                   | (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash.__PVT__sweeping))) 
                               & (0U == (IData)(vlSelf->__PVT__st)));
}

VL_INLINE_OPT void VTB_ORDER_BOOK_L3__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__0(VTB_ORDER_BOOK_L3__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_ORDER_BOOK_L3__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__0\n"); );
    // Body
    vlSelf->__PVT__dec = (((3U == (7U & (vlSelf->__PVT__e[6U] 
                                         >> 9U))) | 
                           ((IData)(vlSelf->__PVT__repl) 
                            | (((vlSelf->__PVT__e[1U] 
                                 << 0x18U) | (vlSelf->__PVT__e[0U] 
                                              >> 8U)) 
                               >= vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[0U])))
                           ? vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[0U]
                           : ((vlSelf->__PVT__e[1U] 
                               << 0x18U) | (vlSelf->__PVT__e[0U] 
                                            >> 8U)));
    vlSelf->__PVT__left = (vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[0U] 
                           - vlSelf->__PVT__dec);
    vlSelf->__PVT__wr[0U] = vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[0U];
    vlSelf->__PVT__wr[1U] = vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[1U];
    vlSelf->__PVT__wr[2U] = vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry.__PVT__rdata[2U];
    vlSelf->__PVT__wr[0U] = vlSelf->__PVT__left;
    if ((6U == (IData)(vlSelf->__PVT__st))) {
        vlSelf->__PVT__wr[0U] = vlSelf->__PVT__cur[0U];
        vlSelf->__PVT__wr[1U] = vlSelf->__PVT__cur[1U];
        vlSelf->__PVT__wr[2U] = vlSelf->__PVT__cur[2U];
    }
}
