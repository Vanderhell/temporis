# ESP32-S3 device results: `rm_tick_expand_backward_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU 240 MHz; USB Serial/JTAG on COM36.
- The isolated implementation is checked against a Python arbitrary-precision oracle: compute the backward modular distance from `reference mod 2^32` to `raw`, then subtract only if the result is nonnegative. Null output must fail and preserve the sentinel.
- Each run sweeps all 65,536 raw values at 13 references spanning zero, period transitions, and uint64 endpoints; adds directed edge values in both null-output modes; and checks 30,000 seeded full-width pairs. Three deterministic runs were performed.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 882,150 | 0 | 0.11861 µs | 4,340 |
| 2 | 882,150 | 0 | 0.12001 µs | 4,635 |
| 3 | 882,150 | 0 | 0.12367 µs | 4,643 |
| Total | 2,646,450 | 0 | — | — |

All latest-past expansions, underflow rejections, exact equality cases, and null-output sentinels matched. Maximum cycle counts include interrupt/measurement variation and are not WCET guarantees.

## Footprint

Complete Arduino serial harness: 278,431 bytes flash and 21,436 bytes global RAM, including Arduino runtime and USB serial support; not candidate-only cost.

## Purpose and category

Category: wrapping timer / event timestamp reconstruction. Maps a uint32 counter reading to the latest congruent uint64 tick at or before a reference.

## Limitations

The intended event must be known to be no later than the reference; unseen complete wraps and stale events cannot be inferred. Near epoch zero, some raw values have no nonnegative matching time and are rejected. Device testing samples full-width reference pairs and does not establish WCET.
