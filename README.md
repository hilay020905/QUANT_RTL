# QUANT_RTL — FPGA Market-Data-to-Order Pipeline in SystemVerilog

A complete, synthesizable **low-latency trading datapath** written in SystemVerilog and implemented in Vivado for the **AMD/Xilinx Zynq UltraScale+ XCZU7EV** (ZCU104 board). It takes raw Ethernet frames carrying **Nasdaq ITCH 5.0** market data over **MoldUDP64**, maintains a full **order book in hardware**, runs a strategy through a **pre-trade risk gate**, and emits **OUCH 5.0** orders over **SoupBinTCP**, all in one FPGA design with no CPU in the data path.

<p align="center">
  <img src="IMAGES/3.png" width="480" alt="Xilinx ZCU104 evaluation board (XCZU7EV)">
  <br><em>Target board: ZCU104 (XCZU7EV-FFVC1156-2-E)</em>
</p>

---

## Table of contents
- [Features](#features)
- [Architecture](#architecture)
- [Repository layout](#repository-layout)
- [Clock domains](#clock-domains)
- [Control plane (AXI4-Lite)](#control-plane-axi4-lite)
- [Risk and safety](#risk-and-safety)
- [Build and simulate](#build-and-simulate)
- [Implementation results](#implementation-results)
- [Design notes and limitations](#design-notes-and-limitations)

---

## Features

- **Full market-data path in RTL:** Ethernet II → IPv4 → UDP → MoldUDP64 → ITCH 5.0, with header validation, IPv4 checksum check, fragment drop and port filtering.
- **Gap detection and recovery:** strictly in-order delivery, duplicate suppression, automatic MoldUDP64 retransmission requests, and **trading is inhibited on any gap** until software explicitly re-arms.
- **Three-level order book in hardware:**
  - **L3**: per-order state machine with a set-associative hash table (order reference → slot) and an order-entry BRAM.
  - **L2**: aggregate quantity and order count per price tick, with occupancy bitmaps.
  - **L1**: best bid / ask extraction, mid price and spread.
- **Market feature engine, strategy and order manager:** a deterministic placeholder quoting strategy (passive two-sided quote at a configurable offset) that is meant to be replaced by your own logic.
- **Pre-trade risk manager:** max quantity, max position, max notional, price collar, short-sale control, kill switch and worst-case exposure including resting orders.
- **OUCH 5.0 encoder/decoder and SoupBinTCP client** (login, heartbeats, sequenced in / unsequenced out) over an external TCP byte stream.
- **Frame capture and replay:** passive tap of live frames to DDR through a DMA engine (AXI4 master), with replay back into the pipeline for deterministic debugging.
- **AXI4-Lite CSR block** with RW config, write-1-pulse commands, read-only status, and a W1C interrupt controller.
- **Three clock domains** (core, MAC RX, MAC TX) with gray-code async FIFOs, toggle pulse synchronizers and per-domain reset synchronizers.

## Architecture

<p align="center">
  <img src="IMAGES/8.png" alt="Detailed QUANT_RTL architecture: ingress, MoldUDP64 recovery, ITCH decode, L3/L2/L1 order book, strategy, risk, OUCH/SoupBinTCP egress, DMA capture/replay and AXI4-Lite control plane">
  <br><em>Figure 1. Detailed architecture. Boxes are colour-coded by clock domain. Numbered badges follow the main datapath; <b>R</b> marks the recovery path, <b>D</b> the capture/replay path and <b>K</b> the control plane. <b>C</b> / <b>S</b> tags show which blocks read configuration from, or report status to, the CSR block. A vector version is available as <a href="IMAGES/8.svg"><code>IMAGES/8.svg</code></a>.</em>
</p>

### Reading the figure

The design is split into four groups:

- **(a) Ethernet ingress, MoldUDP64 sequencing and recovery:** frames enter from the MAC, cross into the core clock domain through an async FIFO, are held in a store-and-forward buffer, and are parsed down to MoldUDP64 messages. A parallel path detects sequence gaps and sends retransmission requests back out the MAC TX side.
- **(b) Clocking, ITCH decoding and hardware order book:** messages are framed and decoded into book events, which update the L3 → L2 → L1 order book. The book publishes a consistent top-of-book snapshot only after the update chain has drained.
- **(c) Strategy, pre-trade risk and order entry:** the snapshot feeds the feature engine and strategy. Every proposed quote passes the risk manager before the order manager and OUCH/SoupBinTCP transmitter send it to the external TCP stack. Execution responses flow back as fills and inventory.
- **(d) Control plane and frame capture / replay:** software configures and monitors everything over AXI4-Lite. A passive tap copies live frames to DDR through the DMA engine, and recorded frames can be replayed into the pipeline.

### Stage key

| # | Module(s) | Function |
|---|---|---|
| 1 | `ETHERNET_MAC_INTERFACE` (RX), `ETHERNET_RX` | MAC client stream adaptation, frame delimiting, error marking |
| 2 | `ASYNC_FIFO` (512 × 10 b) | RX-clock to core-clock crossing |
| 3 | `FIFO_CONTROLLER` (8192) | Store-and-forward frame buffer; a frame is visible only after a good last byte |
| 4 | `TOP` select logic | Live / replay select, switching only between frames |
| 5 | `ETHERNET_PARSER` | Strips the 14-byte header, MAC filter |
| 6 | `IPV4_PARSER` | Version / IHL / checksum validation, fragment drop, unicast + multicast match |
| 7 | `UDP_PARSER` | Port filter, length trim |
| 8 | `MOLDUDP64_DEFRAMER` | Session / sequence / count header, message split |
| 9 | `ITCH_PARSER` | Message framing and length-vs-type check |
| 10 | `ITCH_DECODER` | ITCH 5.0 field extraction into `book_event_t` |
| 11 | `ITCH_MESSAGE_CONTROLLER` | Stock-locate filter, halt and market-open state |
| 12 | `ORDER_BOOK_L3`, `ORDER_HASH_TABLE`, `ORDER_ENTRY_MEMORY` | Per-order FSM (add / exec / cancel / delete / replace) |
| 13 | `ORDER_BOOK_L2`, `PRICE_LEVEL` | Aggregate quantity and order count per tick, occupancy bitmaps |
| 14 | `ORDER_BOOK_L1` | Best bid / ask, mid, spread |
| 15 | `MARKET_FEATURE_ENGINE` | Book snapshot and inventory to `features_t` |
| 16 | `STRATEGY_CONTROLLER`, `STRATEGY_ENGINE` | Decision per update, quote serialization (engine is a placeholder) |
| 17 | `RISK_MANAGER` (`ORDER_VALIDATOR`, `RISK_LIMIT_CHECKER`, `POSITION_MANAGER`, `INVENTORY_TRACKER`) | Pre-trade checks and exposure |
| 18 | `ORDER_MANAGER` | One working order per side with explicit lifecycle |
| 19 | `ORDER_TRANSMITTER`, `OUCH_ENCODER`, `OUCH_DECODER`, `SOUPBINTCP_ENGINE` | OUCH 5.0 over SoupBinTCP session |
| 20 | `TCP_TX_INTERFACE`, `TCP_RX_INTERFACE` | Byte-stream boundary to the external TCP stack |
| R1 | `MOLDUDP64_SEQUENCE_MANAGER`, `MOLDUDP64_RECOVERY_CONTROLLER` | In-order delivery, gap / duplicate handling, retransmit request, trading inhibit |
| R2 | `ETHERNET_TX` | Builds the MoldUDP64 retransmission request frame |
| R3 | `ASYNC_FIFO` (128 × 9 b) | Core-clock to TX-clock crossing |
| R4 | `ETHERNET_MAC_INTERFACE` (TX) | MAC client stream out |
| D1 | `AXI_DMA_INTERFACE`, `SYNC_FIFO` | Passive frame tap, byte ↔ 64-bit words, capture and length FIFOs |
| D2 | `DMA_CONTROLLER`, `DMA_BUFFER_MANAGER` | 16-beat bursts, ring of 16 × 2 KiB slots |
| D3 | `MEMORY_INTERFACE_CONTROLLER`, `MEMORY_INTERFACE`, `DDR4_CONTROLLER_WRAPPER` | AXI4 master (64-bit) toward DDR4 |
| K1–K3 | `AXI_LITE_SLAVE`, `CSR_REGISTERS`, `INTERRUPT_CONTROLLER` | Software control plane |

Clock and reset generation (`CLOCK_RESET_MANAGER`, `RESET_SYNC`, `CLOCK_ENABLE`, `PULSE_SYNC`) is shown in the top row of group (b).

### Elaborated design views

<p align="center">
  <img src="IMAGES/7.png" alt="Dataflow schematic of the top-level design">
  <br><em>Figure 2. Vivado dataflow schematic of the top-level module hierarchy.</em>
</p>

<p align="center">
  <img src="IMAGES/6.png" alt="Netlist schematic">
  <br><em>Figure 3. Vivado netlist schematic (56 cells, 402 I/O ports, 5750 nets).</em>
</p>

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
└── IMAGES/              # Figures used in this README (1.png … 8.png, 8.svg)
```

> **Compile order matters:** packages (`TOP_PKG`, `ITCH_PKG`, `STRATEGY_PKG`, `OUCH_PKG`) first, then interfaces, then everything else. `SCRIPTS/FILES.sh` and `SCRIPTS/files.tcl` already encode this.

### Image index

| File | Content |
|---|---|
| `IMAGES/1.png` | Resource utilization, graph view |
| `IMAGES/2.png` | Resource utilization, table view |
| `IMAGES/3.png` | ZCU104 board |
| `IMAGES/4.png` | On-chip power breakdown |
| `IMAGES/5.png` | Device view of the placed design |
| `IMAGES/6.png` | Netlist schematic |
| `IMAGES/7.png` | Dataflow schematic |
| `IMAGES/8.png`, `IMAGES/8.svg` | Detailed architecture figure (Figure 1) |

## Clock domains

| Clock | Frequency | Use |
|---|---|---|
| `clk_in` | 100 MHz | Board reference |
| `clk_mmcm` (core) | **240 MHz** | Book, strategy, risk, OUCH, AXI-Lite, AXI4 DMA/DDR |
| `mac_rx_clk` | 125 MHz | MAC RX domain (1 GbE, 8-bit) |
| `mac_tx_clk` | 125 MHz | MAC TX domain |

Crossings use gray-code `ASYNC_FIFO`s (RX frames 512 deep, TX requests 128 deep), `PULSE_SYNC` for single-cycle events, and per-domain `RESET_SYNC`. The core reset is released last.

## Control plane (AXI4-Lite)

Byte address = register index × 4.

| Range | Type | Purpose |
|---|---|---|
| `0x00`–`0x8F` | RW | Configuration (36 registers) |
| `0x90` | W1P | Commands: `[0]` re-arm, `[1]` day restart, `[2]` DMA replay, `[3]` DMA slot release |
| `0xA0`–`0xDF` | RO | Status (book, inventory, sequence, flags, counters, errors) |
| `0xE0` / `0xE4` | W1C / RW | Interrupt status-clear / mask |

Control register 0 bits: `global_en`, `trading_en`, `estop`, `strategy_en`, `allow_short`, `capture_en`, `replay_mode`, `tcp_en`, `promiscuous`. Other registers hold risk limits, the instrument (stock locate and symbol), base price, MAC/IP/port settings, SoupBinTCP credentials, DMA base addresses and the first `UserRefNum`. Status register 15 reads `0x51540001` as an ID/version word.

## Risk and safety

- **E-stop is asserted out of reset** (`cfg[0] = 0x4`): nothing trades until software clears it and enables trading.
- Orders pass a two-stage check (quantity, position, notional, price collar, short sale). A kill or inhibit that arrives *after* the check still blocks the order.
- Trading is inhibited on: feed gap or recovery in progress, no SoupBinTCP login, session fault, order-manager error, protocol error, or replay mode.
- A **malformed ITCH message** latches a fatal flag, because the book can no longer be trusted until a day restart.
- Day restart is only honoured while trading is disabled.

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
Runs out-of-context synthesis for `xczu7ev-ffvc1156-2-e`, then opt / place / phys_opt / route, and writes utilization and CDC reports plus checkpoints to `work/synth/`. The design is synthesized out-of-context because `TOP`'s buses are internal to an SoC rather than package pins; **no bitstream is produced**.

### What the testbench covers (`SIM/TB.SV`)
A single end-to-end scenario: AXI-Lite configuration → SoupBinTCP login → ITCH system/directory/add messages build the book → strategy quotes → simulated execution (fill) → better bid → replace and cancel → delete → **sequence gap** → retransmitted recovery → re-arm → **day restart** → frame **capture to DDR** and **replay**. It prints the book, inventory, flags, order and reject counters, MAC-TX retransmit requests (with IPv4 checksum verification), and outbound OUCH messages at each step.

## Implementation results

Target: **XCZU7EV-FFVC1156-2-E**, Vivado 2024.2.

### Utilization (post-synthesis)

| Resource | Used | Available | Util. |
|---|---:|---:|---:|
| LUT | 19,236 | 230,400 | 8.35 % |
| LUTRAM | 5,768 | 101,760 | 5.67 % |
| FF | 11,043 | 460,800 | 2.40 % |
| BRAM | 57 | 312 | 18.27 % |
| DSP | 13 | 1,728 | 0.75 % |
| MMCM | 1 | 8 | 12.50 % |

<p align="center">
  <img src="IMAGES/1.png" width="420" alt="Utilization graph">
  <img src="IMAGES/2.png" width="420" alt="Utilization table">
</p>

### Power (Vivado estimate)

Total on-chip power ≈ **1.17 W**: dynamic 0.577 W (49 %) and device static 0.595 W (51 %). BRAM is the largest dynamic consumer (0.183 W), then signals (0.110 W), MMCM (0.098 W), clocks (0.091 W) and logic (0.089 W).

<p align="center">
  <img src="IMAGES/4.png" width="380" alt="On-chip power breakdown">
</p>

### Placement

<p align="center">
  <img src="IMAGES/5.png" alt="Device view of the placed design">
  <br><em>Placed design on the XCZU7EV device view. The design occupies a compact region of the fabric, leaving the rest free for expansion.</em>
</p>

## Design notes and limitations

- **TCP/IP is not implemented.** The design exposes a byte-stream boundary (`tcp_*`) for an external TCP stack, either PS software or a hardened offload engine.
- **The strategy is a placeholder.** `STRATEGY_ENGINE` quotes a fixed offset behind the best bid/ask; replace it with your own logic behind `STRATEGY_IF`.
- **Datapath width is 8 bits**, sized for 1 GbE line rate. Moving to 10/25 GbE needs a wider datapath.
- **No VLAN tags**, and the **UDP checksum is captured but not verified** (the link FCS is relied on).
- **DDR access** goes through `DDR4_CONTROLLER_WRAPPER`, a boundary to the PS DDR4 subsystem (S_AXI_HP) or a vendor MIG, not a memory controller.
- The ITCH decoder supports a subset of message types; unsupported types raise an error flag in the status register.
- This is research / educational RTL. It has not been validated against a live exchange feed or certified for production trading. Do not connect it to a live venue without independent verification.

## License

Add your license here (for example MIT or Apache-2.0).
