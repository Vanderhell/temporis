# ESP32-S3 device validation

- Primitive/category: `rm_rto_estimate_u32`, networking retransmission-timeout base estimate. Computes `clamp(SRTT + max(G, 4*RTTVAR), minimum, maximum)` for TCP-style timing in caller-selected ticks.
- Device/build: ESP32-S3 at 240 MHz, COM36, Arduino ESP32 core 3.3.10; compile, upload and flash verification succeeded. Firmware 278,499 bytes flash and 21,436 bytes reported globals.
- Test: three deterministic runs × 30,014 cases (90,042 total), zero mismatches against Python arbitrary-precision integer formula. Covered granularity vs 4×variation, uint32 arithmetic overflow pressure, lower/upper clamps, invalid bounds/zero parameters, null output and sentinel preservation, plus 30,000 seeded full-width tuples per run.
- Timing: means 0.16087–0.16114 µs/call; maximum 1,124 cycles (4.68 µs) at 240 MHz. Serial transfer excluded.
- Stability: all runs completed without reset, timeout, or mismatch.
- Reproduce with `verify_device.py COM36`.
