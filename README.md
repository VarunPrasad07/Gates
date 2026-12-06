# Basic Logic Gates — Verilator Testbenches

AND, OR and XOR gates, each with an exhaustive truth-table testbench (C++ Verilator harness or SystemVerilog) and a Yosys-generated schematic.

<p align="center"><img src="and_gate/and_gate.svg" alt="Synthesized schematic" width="85%"></p>

## Features
- `and_gate`, `or_gate` — C++ Verilator testbench printing the truth table
- `xor_gate` — SystemVerilog testbench
- Yosys netlist JSON + SVG schematic for each gate

## How to run
```bash
cd and_gate
verilator --cc and_gate.v --exe tb_and_gate.cpp --build --trace
./obj_dir/Vand_gate

cd ../xor_gate
verilator --binary --timing xor_gate.v tb_xor_gate.sv && ./obj_dir/Vtb_xor_gate
```

## Files
```
and_gate/and_gate.svg
and_gate/and_gate.v
and_gate/tb_and_gate.cpp
or_gate/or_gate.svg
or_gate/or_gate.v
or_gate/tb_or_gate.cpp
xor_gate/tb_xor_gate.sv
xor_gate/xor_gate.svg
xor_gate/xor_gate.v
```

## Tools
Verilog / SystemVerilog · Verilator · Icarus Verilog · Yosys · GTKWave

---
Author: **Varun Prasad S** · [GitHub](https://github.com/VarunPrasad07) · [LinkedIn](https://www.linkedin.com/in/varunprasad07/)
