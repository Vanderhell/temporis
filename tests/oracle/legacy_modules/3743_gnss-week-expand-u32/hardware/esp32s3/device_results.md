# ESP32-S3 device validation — rm_gnss_week_expand_u32

Board: ESP32-S3 v0.2 at 240 MHz, USB Serial/JTAG (COM36); Arduino ESP32 core 3.3.10.

The isolated implementation was compiled and uploaded. Arduino reports 278,727 bytes program storage and 21,436 bytes global/static RAM. The harness checks the expanded week, transactional sentinel behavior for invalid raw week/null output, and per-call cycle count.

## Differential test

Three deterministic runs were checked against an independent Python arbitrary-precision nearest-congruent-week oracle, with exact ties choosing the future week. Each run enumerates all 65,536 pairs of 10-bit week and reduced reference 0..63, then tests ten directed rollover/tie/uint32-top/invalid cases and 25,000 seeded full-width references/raw values.

| Seed | Cases | Mismatches | Mean cycles/call | Maximum observed cycles |
|---|---:|---:|---:|---:|
| 0x3743c0de | 90,546 | 0 | 121.73 | 6,710 |
| 0x3743c0df | 90,546 | 0 | 133.36 | 4,441 |
| 0x3743c0e0 | 90,546 | 0 | 119.31 | 6,338 |
| Total | 271,638 | 0 | — | 6,710 |

Mean latency was 0.497–0.556 microseconds at 240 MHz. Maximum observed is not a WCET guarantee. Every successful result preserved its low 10 bits and matched the nearest-era/tie policy; invalid inputs preserved the output sentinel.

## Embedded use

Useful only when decoding a legacy 10-bit GPS week field with a trustworthy approximate full-week reference. The candidate has bounded search and explicit uint32 representability checks, but costs more ROM/stack than masking and can still select the wrong era if the reference is stale by more than half a rollover period. Prefer the receiver's trusted era/week state when available. Do not apply this to other GNSS week widths or raw epoch counters; no float is needed.
