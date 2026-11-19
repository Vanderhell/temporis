# ESP32-S3 device result: rm_sleep_break_even_u32

Date: 2026-11-06. Target: ESP32-S3 revision v0.2, Arduino-ESP32 3.3.10, USB Serial/JTAG, CPU fixed at 240 MHz.

## Device checks

Compiled/flashed and processed 225,867 calls over three complete repetitions: exhaustive transition energy 0..255 ? positive power saving 1..255; zero-saving/null cases, exact and first-overflow output boundaries; and 30,000 seeded full-width pairs. Independent Python integer ceiling oracle and exact Fraction inequalities matched via two order-sensitive 64-bit device digests. For every valid vector the returned residency meets the break-even inequality while the preceding microsecond does not (except zero energy).

Mean 211.724 cycles/call; observed max 1,337 cycles at 240 MHz, not a WCET guarantee. Firmware: 278,843 bytes flash (21% of 1,310,720-byte application limit), 21,436 bytes globals (6% of 327,680-byte internal RAM limit). Reproduce with `python verify_device.py COM36`.

## Embedded use

Computes the minimum residency time needed for a deeper sleep state's incremental transition energy to be repaid by its steady power saving. Useful in RTOS low-power state admission when the energy and power difference are calibrated for the selected reference state. It does not include wake deadlines, exit latency, retention loss, peripherals, or model uncertainty; use precomputed thresholds when configuration is fixed or uint64 division is too costly.
