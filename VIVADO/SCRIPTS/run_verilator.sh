#!/usr/bin/env bash
set -e
cd "$(dirname "$0")/.."
. SCRIPTS/FILES.sh
verilator --binary --timing -fno-inline -sv +1800-2017ext+SV -Wno-fatal -Wno-lint -Wno-style \
  --top-module TB -Mdir build -o VTB $FILES SIM/TB.SV -j 4
./build/VTB
