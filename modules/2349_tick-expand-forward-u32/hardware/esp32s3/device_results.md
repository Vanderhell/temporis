# ESP32-S3 device results: `rm_tick_expand_forward_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU 240 MHz; USB Serial/JTAG on COM36.
- The isolated implementation is checked against a Python arbitrary-precision oracle: compute the forward distance from `reference mod 2^32` to `raw`, add it mathematically, then reject sums above `UINT64_MAX`. Null output must fail while preserving the sentinel.
- Each run sweeps all 65,536 raw low-word values at 13 references spanning zero, epoch transitions, and the uint64 endpoint. It adds directed raw/reference edges in both null modes and 30,000 seeded full-width pairs. Three deterministic runs were performed.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 882,150 | 0 | 0.13601 µs | 4,644 |
| 2 | 882,150 | 0 | 0.14448 µs | 4,350 |
| 3 | 882,150 | 0 | 0.14180 µs | 6,614 |
| Total | 2,646,450 | 0 | — | — |

All forward expansions, exact-equality cases, uint64 overflow rejection and null-output sentinels matched. Maximum cycle counts vary with interrupts and measurement interference and are not WCET guarantees.

## Footprint

Complete Arduino serial harness: 278,439 bytes flash and 21,436 bytes global RAM, including Arduino runtime and USB serial support; not candidate-only cost.

## Purpose and category

Category: wrapping timer / monotonic timestamp reconstruction. Maps a uint32 wrapping counter sample to the earliest congruent uint64 tick at or after a reference.

## Limitations

The rule assumes “earliest future congruent value” is the intended interpretation; it cannot infer unseen complete wraps or distinguish stale samples. Failure occurs when the selected uint64 result overflows. Device testing samples full-width reference pairs, despite exhaustive raw sweeps at selected references. Timing is not WCET.
