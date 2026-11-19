# ESP32-S3 device validation: `rm_tcpseq_window_free_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,523 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs checked 100,007 cases each (300,021 total): empty/one-byte send windows, modular sequence wrap, maximum valid half-range horizons, invalid half-range flight/window, null output, and 100,000 deterministic generated valid flight/window combinations per run (`0x524D4110`). Independent Python modular arithmetic verified the free-space result and transactional errors. Zero mismatches.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,007 | 0 | 34.91 | 4,307 |
| 2 | 100,007 | 0 | 34.51 | 5,889 |
| 3 | 100,007 | 0 | 34.90 | 3,602 |

Mean cost is approximately 0.144–0.146 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: communications / TCP send-window accounting. Useful in TCP stacks when converting advertised window and outstanding flight into bytes currently available for transmission. It assumes valid serial-number horizons and does not itself validate connection state or protocol negotiation, so retain its SPECIALIZED scope.
