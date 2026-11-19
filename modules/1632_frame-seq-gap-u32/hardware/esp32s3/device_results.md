# ESP32-S3 device validation

- Primitive/category: `rm_frame_seq_gap_experiment`, modular serial-number arithmetic for counting missing communication frames across uint32 wraparound.
- Device/build: ESP32-S3 at 240 MHz, COM36, Arduino ESP32 core 3.3.10; compile, upload, and flash verification succeeded. Firmware 278,471 bytes flash and 21,436 bytes reported globals.
- Test: three deterministic runs × 30,016 cases (90,048 total), zero mismatches against Python modulo-2^32 oracle. Explicit deltas covered 0, 1, 2, `2^31-2`, `2^31-1`, `2^31`, `2^31+1`, and `UINT32_MAX`; also wraparound examples, null output/failure sentinel, and 30,000 seeded full-width pairs per run.
- Timing: mean 0.11074–0.11127 µs/call; maximum 1,106 cycles (4.61 µs) at 240 MHz. Serial transfer excluded.
- Stability: all runs completed without reset, timeout, or mismatch.
- Reproduce with `verify_device.py COM36`.
