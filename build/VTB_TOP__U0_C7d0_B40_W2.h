// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_TOP__U0_C7D0_B40_W2_H_
#define VERILATED_VTB_TOP__U0_C7D0_B40_W2_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_ASYNC_FIFO__W9_D80;
class VTB_ASYNC_FIFO__Wa;
class VTB_AXI_DMA_INTERFACE;
class VTB_AXI_LITE_IF;
class VTB_AXI_LITE_SLAVE;
class VTB_AXI_STREAM_IF;
class VTB_CLOCK_ENABLE__D7d0;
class VTB_CLOCK_RESET_MANAGER__Uz1;
class VTB_CSR_REGISTERS;
class VTB_DDR4_CONTROLLER_WRAPPER;
class VTB_DMA_BUFFER_MANAGER;
class VTB_DMA_CONTROLLER;
class VTB_ETHERNET_MAC_INTERFACE;
class VTB_ETHERNET_PARSER;
class VTB_ETHERNET_RX;
class VTB_ETHERNET_TX;
class VTB_FIFO_CONTROLLER;
class VTB_INTERRUPT_CONTROLLER;
class VTB_IPV4_PARSER;
class VTB_ITCH_DECODER;
class VTB_ITCH_MESSAGE_CONTROLLER;
class VTB_ITCH_PARSER;
class VTB_MARKET_DATA_IF;
class VTB_MARKET_FEATURE_ENGINE;
class VTB_MEMORY_INTERFACE;
class VTB_MEMORY_INTERFACE_CONTROLLER;
class VTB_MOLDUDP64_DEFRAMER;
class VTB_MOLDUDP64_RECOVERY_CONTROLLER;
class VTB_MOLDUDP64_SEQUENCE_MANAGER;
class VTB_ORDER_BOOK__B40_W2;
class VTB_ORDER_IF;
class VTB_ORDER_MANAGER;
class VTB_ORDER_TRANSMITTER;
class VTB_PULSE_SYNC;
class VTB_RISK_MANAGER;
class VTB_STRATEGY_CONTROLLER;
class VTB_STRATEGY_ENGINE;
class VTB_STRATEGY_IF;
class VTB_SYNC_FIFO__W40_D200;
class VTB_SYNC_FIFO__Wc_D8;
class VTB_UDP_PARSER;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_TOP__U0_C7d0_B40_W2 final : public VerilatedModule {
  public:
    // CELLS
    VTB_CLOCK_RESET_MANAGER__Uz1* __PVT__u_crm;
    VTB_CLOCK_ENABLE__D7d0* __PVT__u_ms;
    VTB_AXI_LITE_IF* __PVT__axil;
    VTB_AXI_LITE_SLAVE* __PVT__u_axil;
    VTB_CSR_REGISTERS* __PVT__u_csr;
    VTB_INTERRUPT_CONTROLLER* __PVT__u_irq;
    VTB_ETHERNET_MAC_INTERFACE* __PVT__u_mac;
    VTB_ETHERNET_RX* __PVT__u_rx;
    VTB_PULSE_SYNC* __PVT__u_ovf;
    VTB_AXI_STREAM_IF* __PVT__cdc;
    VTB_AXI_STREAM_IF* __PVT__live;
    VTB_AXI_STREAM_IF* __PVT__rep;
    VTB_AXI_STREAM_IF* __PVT__sel;
    VTB_AXI_STREAM_IF* __PVT__ipv4;
    VTB_AXI_STREAM_IF* __PVT__udp;
    VTB_AXI_STREAM_IF* __PVT__mold;
    VTB_AXI_STREAM_IF* __PVT__msg;
    VTB_ASYNC_FIFO__Wa* __PVT__u_rxcdc;
    VTB_FIFO_CONTROLLER* __PVT__u_frames;
    VTB_ETHERNET_PARSER* __PVT__u_eth;
    VTB_IPV4_PARSER* __PVT__u_ip;
    VTB_UDP_PARSER* __PVT__u_udp;
    VTB_MOLDUDP64_DEFRAMER* __PVT__u_defr;
    VTB_MOLDUDP64_SEQUENCE_MANAGER* __PVT__u_seq;
    VTB_MOLDUDP64_RECOVERY_CONTROLLER* __PVT__u_rec;
    VTB_ETHERNET_TX* __PVT__u_etx;
    VTB_ASYNC_FIFO__W9_D80* __PVT__u_txcdc;
    VTB_ITCH_PARSER* __PVT__u_iparse;
    VTB_ITCH_DECODER* __PVT__u_idec;
    VTB_ITCH_MESSAGE_CONTROLLER* __PVT__u_ictl;
    VTB_MARKET_DATA_IF* __PVT__md;
    VTB_ORDER_BOOK__B40_W2* __PVT__u_book;
    VTB_STRATEGY_IF* __PVT__sif;
    VTB_ORDER_IF* __PVT__strat_ord;
    VTB_ORDER_IF* __PVT__risk_ord;
    VTB_MARKET_FEATURE_ENGINE* __PVT__u_feat;
    VTB_STRATEGY_CONTROLLER* __PVT__u_sctl;
    VTB_STRATEGY_ENGINE* __PVT__u_strat;
    VTB_RISK_MANAGER* __PVT__u_risk;
    VTB_ORDER_MANAGER* __PVT__u_om;
    VTB_ORDER_TRANSMITTER* __PVT__u_otx;
    VTB_AXI_DMA_INTERFACE* __PVT__u_dif;
    VTB_SYNC_FIFO__W40_D200* __PVT__u_capfifo;
    VTB_SYNC_FIFO__Wc_D8* __PVT__u_lenfifo;
    VTB_DMA_BUFFER_MANAGER* __PVT__u_bufs;
    VTB_DMA_CONTROLLER* __PVT__u_dma;
    VTB_MEMORY_INTERFACE_CONTROLLER* __PVT__u_mic;
    VTB_DDR4_CONTROLLER_WRAPPER* __PVT__u_ddr;
    VTB_MEMORY_INTERFACE* __PVT__u_mem;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clk_in,0,0);
        VL_IN8(__PVT__arst_n,0,0);
        VL_OUT8(__PVT__core_clk,0,0);
        VL_OUT8(__PVT__core_rst_n,0,0);
        VL_OUT8(__PVT__irq,0,0);
        VL_IN8(__PVT__mac_rx_clk,0,0);
        VL_IN8(__PVT__mac_tx_clk,0,0);
        VL_IN8(__PVT__mac_rx_data,7,0);
        VL_IN8(__PVT__mac_rx_valid,0,0);
        VL_IN8(__PVT__mac_rx_sof,0,0);
        VL_IN8(__PVT__mac_rx_eof,0,0);
        VL_IN8(__PVT__mac_rx_err,0,0);
        VL_OUT8(__PVT__mac_tx_data,7,0);
        VL_OUT8(__PVT__mac_tx_valid,0,0);
        VL_OUT8(__PVT__mac_tx_last,0,0);
        VL_IN8(__PVT__mac_tx_ready,0,0);
        VL_OUT8(__PVT__tcp_open_req,0,0);
        VL_IN8(__PVT__tcp_established,0,0);
        VL_IN8(__PVT__tcp_rx_data,7,0);
        VL_IN8(__PVT__tcp_rx_valid,0,0);
        VL_OUT8(__PVT__tcp_rx_ready,0,0);
        VL_OUT8(__PVT__tcp_tx_data,7,0);
        VL_OUT8(__PVT__tcp_tx_valid,0,0);
        VL_OUT8(__PVT__tcp_tx_last,0,0);
        VL_IN8(__PVT__tcp_tx_ready,0,0);
        VL_IN8(__PVT__s_awaddr,7,0);
        VL_IN8(__PVT__s_araddr,7,0);
        VL_IN8(__PVT__s_awvalid,0,0);
        VL_IN8(__PVT__s_wvalid,0,0);
        VL_IN8(__PVT__s_bready,0,0);
        VL_IN8(__PVT__s_arvalid,0,0);
        VL_IN8(__PVT__s_rready,0,0);
        VL_IN8(__PVT__s_wstrb,3,0);
        VL_OUT8(__PVT__s_awready,0,0);
        VL_OUT8(__PVT__s_wready,0,0);
        VL_OUT8(__PVT__s_bvalid,0,0);
        VL_OUT8(__PVT__s_arready,0,0);
        VL_OUT8(__PVT__s_rvalid,0,0);
        VL_OUT8(__PVT__s_bresp,1,0);
        VL_OUT8(__PVT__s_rresp,1,0);
        VL_IN8(__PVT__ddr_ready,0,0);
        VL_OUT8(__PVT__m_awid,3,0);
        VL_OUT8(__PVT__m_arid,3,0);
        VL_OUT8(__PVT__m_awlen,7,0);
        VL_OUT8(__PVT__m_arlen,7,0);
        VL_OUT8(__PVT__m_wstrb,7,0);
        VL_OUT8(__PVT__m_awsize,2,0);
        VL_OUT8(__PVT__m_arsize,2,0);
        VL_OUT8(__PVT__m_awburst,1,0);
        VL_OUT8(__PVT__m_arburst,1,0);
        VL_OUT8(__PVT__m_awvalid,0,0);
        VL_OUT8(__PVT__m_wvalid,0,0);
        VL_OUT8(__PVT__m_wlast,0,0);
        VL_OUT8(__PVT__m_bready,0,0);
        VL_OUT8(__PVT__m_arvalid,0,0);
        VL_OUT8(__PVT__m_rready,0,0);
        VL_IN8(__PVT__m_awready,0,0);
        VL_IN8(__PVT__m_wready,0,0);
        VL_IN8(__PVT__m_bvalid,0,0);
        VL_IN8(__PVT__m_arready,0,0);
        VL_IN8(__PVT__m_rvalid,0,0);
        VL_IN8(__PVT__m_rlast,0,0);
        VL_IN8(__PVT__m_bresp,1,0);
        VL_IN8(__PVT__m_rresp,1,0);
    };
    struct {
        CData/*5:0*/ __PVT__irq_src;
        CData/*0:0*/ __PVT__day_restart;
        CData/*0:0*/ __PVT__use_rep;
        CData/*0:0*/ __PVT__in_frame;
        CData/*0:0*/ __PVT__itch_fatal;
        CData/*0:0*/ __Vcellinp__u_rec__fatal;
        CData/*0:0*/ __PVT__ext_inhibit;
        CData/*0:0*/ __PVT__proto_sticky;
        CData/*0:0*/ __Vcellinp__u_sctl__enable;
        CData/*0:0*/ __Vcellinp__u_dif__tap_fire;
        SData/*15:0*/ __PVT__err_flags;
        VL_IN(__PVT__s_wdata,31,0);
        VL_OUT(__PVT__s_rdata,31,0);
        VL_OUT(__PVT__m_awaddr,31,0);
        VL_OUT(__PVT__m_araddr,31,0);
        VlWide<16>/*511:0*/ __PVT__status;
        VL_OUT64(__PVT__m_wdata,63,0);
        VL_IN64(__PVT__m_rdata,63,0);
        VlWide<6>/*170:0*/ __PVT__risk_cfg;
    };

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_TOP__U0_C7d0_B40_W2(VTB__Syms* symsp, const char* v__name);
    ~VTB_TOP__U0_C7d0_B40_W2();
    VL_UNCOPYABLE(VTB_TOP__U0_C7d0_B40_W2);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
