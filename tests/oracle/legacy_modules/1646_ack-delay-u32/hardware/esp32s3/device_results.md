# ESP32-S3 device validation

- Primitive/category: `rm_ack_delay_u32`, QUIC ACK Delay field decoder for microsecond timing in transport recovery.
- Device/build: ESP32-S3 at 240 MHz, COM36, Arduino ESP32 core 3.3.10; candidate source and production `checked_shl_u32.c` were compiled together. Compile, upload and flash verification succeeded; 278,507 bytes flash, 21,436 bytes reported globals.
- Test: three deterministic runs × 30,014 cases (90,042 total), zero mismatches against Python exact shift/overflow oracle. Covered exponent 0/default 3/max 20/invalid 21 and UINT32_MAX, shift overflow thresholds, zero values, null output and output sentinel preservation, plus 30,000 seeded full-width pairs per run.
- Timing: means 0.15758–0.15972 µs/call; maximum 1,152 cycles (4.80 µs) at 240 MHz. Serial transfer excluded.
- Stability: all sessions completed without reset, timeout, or mismatch.
- Reproduce with `verify_device.py COM36`.
