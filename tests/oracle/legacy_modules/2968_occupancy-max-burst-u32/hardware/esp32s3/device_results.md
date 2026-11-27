# ESP32-S3 device results

## Target and build

- Board: ESP32-S3 dongle, revision v0.2; Arduino-ESP32 core 3.3.10.
- CPU: 240 MHz.
- Build: `esp32:esp32:esp32s3:PSRAM=opi`.
- Sketch image: 283,765 bytes flash and 21,916 bytes internal RAM. The 65,536-sample long-window fixture occupies 65,536 bytes in external OPI PSRAM.
- Timing uses `ESP.getCycleCount()` around the primitive call only. Reported mean is arithmetic mean of those cycle counts converted at 240 MHz; it includes short-array calls and one full 65,536-sample PSRAM scan per seed.

## Differential results

The host verifier computes an independent Python longest-true-run oracle. Each seed ran the complete exhaustive Boolean domain for lengths 1–16 (131,070 windows), 11 directed valid/invalid/null cases, 5,000 seeded random windows of lengths 1–256, and one all-true 65,536-sample OPI-PSRAM case: 136,082 calls per seed.

| Seed | Cases | Mismatches | Mean call time | Maximum call cycles |
|---:|---:|---:|---:|---:|
| 0x29681 | 136,082 | 0 | 1.26230 µs | 899,630 |
| 0x29682 | 136,082 | 0 | 1.26533 µs | 896,570 |
| 0x29683 | 136,082 | 0 | 1.26021 µs | 896,642 |

Total: 408,246 device calls and zero oracle mismatches. The longest observed call is the full PSRAM scan (about 3.75 ms at 240 MHz); it is a stress case and not representative of the typical short occupancy window.

## Transport note

An earlier serial run with larger batches timed out before completing and is not counted as a test pass. The verifier was changed to bounded batches of eight and a smaller seeded random set while retaining exhaustive short windows, directed invalid cases, and the full-size PSRAM case. All three complete runs then passed.
