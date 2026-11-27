# ESP32-S3 device results: `rm_dma_ring_advance_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU 240 MHz; USB Serial/JTAG on COM36.
- The sketch calls the integrated production C source. An independent Python arbitrary-precision oracle computes `(index + step) % capacity` and checks invalid capacity/index/null-output status plus output-sentinel preservation.
- Each run includes 33,792 exhaustive cases over capacities 1–32, every valid index and steps 0–64; 1,024 directed uint32 edge/null-output combinations; and 30,000 seeded full-width random tuples, including invalid capacities and indices.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 65,344 | 0 | 0.11080 µs | 1,109 |
| 2 | 65,344 | 0 | 0.11054 µs | 1,106 |
| 3 | 65,344 | 0 | 0.11097 µs | 1,109 |
| Total | 196,032 | 0 | — | — |

All statuses, resulting indices, and invalid-input sentinels matched. Maximum observed cycles are not a formal WCET guarantee.

## Footprint

Complete Arduino serial harness: 278,487 bytes flash and 21,436 bytes global RAM. This includes runtime and USB serial test code, not the isolated primitive footprint.

## Purpose and category

Category: circular-buffer and DMA ring indexing. Advances an index by an arbitrary step while wrapping inside a positive capacity, including non-power-of-two ring sizes.

## Limitations

The device trials sample full-width values rather than exhaust uint32 triples. The helper performs arithmetic only: it does not synchronize producers/consumers, detect full versus empty, or make the ring operation atomic. Timing observations do not provide a WCET bound.
