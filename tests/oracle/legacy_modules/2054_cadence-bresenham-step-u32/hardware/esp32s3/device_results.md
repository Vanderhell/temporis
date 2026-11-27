# ESP32-S3 device validation

- Board: ESP32-S3 rev v0.2, USB-Serial/JTAG, COM36, 240 MHz; Arduino ESP32 core 3.3.10.
- Flash/RAM: test sketch 278,663 bytes flash and 21,436 bytes global RAM; includes serial protocol.
- Oracle: independent Python integer recurrence, event count, final remainder, and FNV-1a event-sequence hash. Invalid calls must preserve state and return failure.
- Corpus per run: 13 configurations: zero rate, one event every step, half rate with both initial phases, 333/1000, numerator=denominator, large coprime-like terms, near-uint32 limits, plus zero denominator, numerator>denominator, out-of-range phase and null-pointer cases.
- Long-run coverage: eight valid sequences × 100,000 steps = 800,000 transitions per run; three runs = 2,400,000 valid device transitions. Invalid configurations each execute one rejected call.
- Results: all 39 sequence outcomes matched per-run expected status/state/event count/hash; zero mismatches across all three runs.
- Timing at 240 MHz: mean 0.18889, 0.18887, 0.18888 µs/step; maximum observed 1,123 cycles. Cycle measurement surrounds each call; maximum is not a WCET claim.
- Stability: repeated long sequences preserve exact cumulative event and phase invariants.
- Use: deterministic fractional timer/ADC/telemetry cadence without long-term rate drift.
- Limitation: at most one event per call (`numerator<=denominator`); caller owns phase initialization. A local recurrence may be preferable at a single call site. Harness footprint is not incremental primitive cost.
