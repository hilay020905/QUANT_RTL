<div align="center">

# QUANT RTL FPGA
## Market Data to Order Pipeline in SystemVerilog

![SystemVerilog](https://img.shields.io/badge/SystemVerilog-1f6feb?style=for-the-badge)
![Vivado 2024.2](https://img.shields.io/badge/Vivado-2024.2-e8590c?style=for-the-badge)
![ZCU104](https://img.shields.io/badge/Board-ZCU104-2ea043?style=for-the-badge)
![ITCH 5.0](https://img.shields.io/badge/ITCH-5.0-8250df?style=for-the-badge)
![OUCH 5.0](https://img.shields.io/badge/OUCH-5.0-bf3989?style=for-the-badge)

</div>

A synthesizable low-latency trading datapath in SystemVerilog for the Zynq UltraScale+ XCZU7EV (ZCU104). It takes Nasdaq ITCH 5.0 over MoldUDP64, keeps a full order book in hardware, applies a strategy and pre-trade risk gate, and sends OUCH 5.0 orders over SoupBinTCP, with no CPU in the data path.

<div align="center">
<img src="IMAGES/3.png" alt="Xilinx ZCU104 evaluation board (XCZU7EV)" width="360">
<br><sub>Target board: ZCU104 (XCZU7EV-FFVC1156-2-E)</sub>
</div>

---

<div align="center">

**[Features](#features)** • **[Architecture](#architecture)** • **[Layout](#repository-layout)** • **[Clocks](#clock-domains)** • **[Control](#control-plane-axi4-lite)** • **[Build](#build-and-simulate)** • **[Results](#implementation-results)**

</div>

---

## Features

- **Market data:** Ethernet → IPv4 → UDP → MoldUDP64 → ITCH 5.0, with header and checksum validation.
- **Gap recovery:** in-order delivery, retransmit requests, trading inhibited until re-armed.
- **Order book:** L3 (per order), L2 (per price level), L1 (best bid / ask).
- **Strategy:** placeholder two-sided quoting, meant to be replaced.
- **Risk:** quantity, position, notional, price collar, short-sale control, kill switch.
- **Order entry:** OUCH 5.0 and SoupBinTCP over an external TCP stream.
- **Debug:** frame capture to DDR and replay through DMA.
- **Control:** AXI4-Lite registers and interrupts; three clock domains.

---

## Architecture

<div align="center">
<img src="IMAGES/8.png" alt="Detailed QUANT_RTL architecture: ingress, MoldUDP64 recovery, ITCH decode, L3/L2/L1 order book, strategy, risk, OUCH/SoupBinTCP egress, DMA capture/replay and AXI4-Lite control plane" width="100%">
<br><sub><b>Figure 1.</b> QUANT RTL architecture.</sub>
</div>

### Stage key

<details>
<summary><b>Show all pipeline stages</b></summary>
<br>

| # | Module(s) | Function |
|:---:|---|---|
| **1** | `ETHERNET_MAC_INTERFACE` (RX), `ETHERNET_RX` | MAC client stream adaptation, frame delimiting, error marking |
| **2** | `ASYNC_FIFO` (512 × 10 b) | RX-clock to core-clock crossing |
| **3** | `FIFO_CONTROLLER` (8192) | Store-and-forward frame buffer; a frame is visible only after a good last byte |
| **4** | `TOP` select logic | Live / replay select, switching only between frames |
| **5** | `ETHERNET_PARSER` | Strips the 14-byte header, MAC filter |
| **6** | `IPV4_PARSER` | Version / IHL / checksum validation, fragment drop, unicast + multicast match |
| **7** | `UDP_PARSER` | Port filter, length trim |
| **8** | `MOLDUDP64_DEFRAMER` | Session / sequence / count header, message split |
| **9** | `ITCH_PARSER` | Message framing and length-vs-type check |
| **10** | `ITCH_DECODER` | ITCH 5.0 field extraction into `book_event_t` |
| **11** | `ITCH_MESSAGE_CONTROLLER` | Stock-locate filter, halt and market-open state |
| **12** | `ORDER_BOOK_L3`, `ORDER_HASH_TABLE`, `ORDER_ENTRY_MEMORY` | Per-order FSM (add / exec / cancel / delete / replace) |
| **13** | `ORDER_BOOK_L2`, `PRICE_LEVEL` | Aggregate quantity and order count per tick, occupancy bitmaps |
| **14** | `ORDER_BOOK_L1` | Best bid / ask, mid, spread |
| **15** | `MARKET_FEATURE_ENGINE` | Book snapshot and inventory to `features_t` |
| **16** | `STRATEGY_CONTROLLER`, `STRATEGY_ENGINE` | Decision per update, quote serialization (engine is a placeholder) |
| **17** | `RISK_MANAGER` (`ORDER_VALIDATOR`, `RISK_LIMIT_CHECKER`, `POSITION_MANAGER`, `INVENTORY_TRACKER`) | Pre-trade checks and exposure |
| **18** | `ORDER_MANAGER` | One working order per side with explicit lifecycle |
| **19** | `ORDER_TRANSMITTER`, `OUCH_ENCODER`, `OUCH_DECODER`, `SOUPBINTCP_ENGINE` | OUCH 5.0 over SoupBinTCP session |
| **20** | `TCP_TX_INTERFACE`, `TCP_RX_INTERFACE` | Byte-stream boundary to the external TCP stack |
| **R1** | `MOLDUDP64_SEQUENCE_MANAGER`, `MOLDUDP64_RECOVERY_CONTROLLER` | In-order delivery, gap / duplicate handling, retransmit request, trading inhibit |
| **R2** | `ETHERNET_TX` | Builds the MoldUDP64 retransmission request frame |
| **R3** | `ASYNC_FIFO` (128 × 9 b) | Core-clock to TX-clock crossing |
| **R4** | `ETHERNET_MAC_INTERFACE` (TX) | MAC client stream out |
| **D1** | `AXI_DMA_INTERFACE`, `SYNC_FIFO` | Passive frame tap, byte ↔ 64-bit words, capture and length FIFOs |
| **D2** | `DMA_CONTROLLER`, `DMA_BUFFER_MANAGER` | 16-beat bursts, ring of 16 × 2 KiB slots |
| **D3** | `MEMORY_INTERFACE_CONTROLLER`, `MEMORY_INTERFACE`, `DDR4_CONTROLLER_WRAPPER` | AXI4 master (64-bit) toward DDR4 |
| **K1–K3** | `AXI_LITE_SLAVE`, `CSR_REGISTERS`, `INTERRUPT_CONTROLLER` | Software control plane |

</details>

### Elaborated design views

<table>
<tr>
<td align="center" width="56%"><img src="IMAGES/7.png" alt="<b>Figure 2.</b> Dataflow schematic" width="100%"><br><sub><b>Figure 2.</b> Dataflow schematic</sub></td>
<td align="center" width="44%"><img src="IMAGES/6.png" alt="<b>Figure 3.</b> Netlist (56 cells, 402 I/O, 5750 nets)" width="100%"><br><sub><b>Figure 3.</b> Netlist (56 cells, 402 I/O, 5750 nets)</sub></td>
</tr>
</table>

---

## Repository layout

```
QUANT_RTL/
├── RTL/                 # All SystemVerilog sources, grouped by function
│   ├── TOP/  ETHERNET/  MOLDUDP/  ITCH/  ORDER_BOOK/  STRATEGY/
│   ├── RISK/  OUCH/  NETWORK_TX/  DMA/  MEMORY/  CONTROL/
│   ├── FIFO/  UTILITIES/  INTERFACES/
├── SIM/
│   └── TB.SV            # End-to-end smoke test
├── SCRIPTS/
│   ├── files.tcl        # Vivado compile order
│   ├── FILES.sh         # Shell compile order (packages → interfaces → rest)
│   ├── run_verilator.sh # Verilator simulation
│   ├── sim.tcl          # Vivado simulation
│   ├── synth.tcl        # Batch synthesis + implementation flow
│   └── timing.xdc       # Clock definitions and clock groups
├── VIVADO/              # Vivado GUI project (work/gui/gui.xpr) with its own RTL/SIM/SCRIPTS copy
└── IMAGES/              # Figures used in this README
```

---

## Clock domains

<div align="center">

| Clock | Frequency | Use |
|:---:|:---:|---|
| `clk_in` | **100 MHz** | Board reference |
| `clk_mmcm` (core) | **240 MHz** | Book, strategy, risk, OUCH, AXI-Lite, AXI4 DMA/DDR |
| `mac_rx_clk` | **125 MHz** | MAC RX domain (1 GbE, 8-bit) |
| `mac_tx_clk` | **125 MHz** | MAC TX domain |

</div>

> [!NOTE]
> Crossings use gray-code async FIFOs and pulse synchronizers. The core reset is released last.

---

## Control plane (AXI4-Lite)

Byte address = register index × 4.

<div align="center">

| Range | Type | Purpose |
|:---:|:---:|---|
| `0x00–0x8F` | RW | Configuration (36 registers) |
| `0x90` | W1P | Commands: [0] re-arm, [1] day restart, [2] DMA replay, [3] DMA slot release |
| `0xA0–0xDF` | RO | Status (book, inventory, sequence, flags, counters, errors) |
| `0xE0` / `0xE4` | W1C / RW | Interrupt status-clear / mask |

</div>

Control register 0 bits: `global_en`, `trading_en`, `estop`, `strategy_en`, `allow_short`, `capture_en`, `replay_mode`, `tcp_en`, `promiscuous`. Status register 15 reads `0x51540001` (ID/version).

---

## Build and simulate

### Verilator
```bash
./SCRIPTS/run_verilator.sh
```

### Vivado (GUI)
Open `VIVADO/work/gui/gui.xpr` (Vivado 2024.2), then run Synthesis → Implementation.

### Vivado (batch)
```bash
vivado -mode batch -source SCRIPTS/synth.tcl
```

---

## Implementation results

Target: **XCZU7EV-FFVC1156-2-E**, **Vivado 2024.2**.

### Utilization (post-synthesis)

<table>
<tr>
<td align="center" width="48%"><img src="IMAGES/1.png" alt="Utilization graph" width="100%"><br><sub>Utilization graph</sub></td>
<td align="center" width="52%"><img src="IMAGES/2.png" alt="Utilization table" width="100%"><br><sub>Utilization table</sub></td>
</tr>
</table>

### Power and placement

Estimated on-chip power ≈ **1.17 W** (0.577 W dynamic, 0.595 W static).

<table>
<tr>
<td align="center" width="36%"><img src="IMAGES/4.png" alt="On-chip power breakdown" width="100%"><br><sub>On-chip power breakdown</sub></td>
<td align="center" width="64%"><img src="IMAGES/5.png" alt="Placed design on XCZU7EV" width="100%"><br><sub>Placed design on XCZU7EV</sub></td>
</tr>
</table>
