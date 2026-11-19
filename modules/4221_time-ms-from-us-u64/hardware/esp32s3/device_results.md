# ESP32-S3 device validation: `rm_time_ms_from_us_u64`

## Device and build

- ESP32-S3 v0.2 over USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,439 bytes and global RAM 21,436 bytes.

## Tests and measurements

Three runs each checked 200,037 uint64 inputs (600,111 total): 100,000 consecutive values to exercise every quotient transition in that interval, 100,000 deterministic full-width random values, and explicit values around 1,000-microsecond boundaries and `UINT64_MAX`. The independent Python arbitrary-precision oracle used `x // 1000`. All outputs matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 200,037 | 0 | 169.20 | 7,150 |
| 2 | 200,037 | 0 | 168.46 | 4,545 |
| 3 | 200,037 | 0 | 168.67 | 4,740 |

Mean cost was 0.702–0.705 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: time-unit conversion / telemetry. Converts unsigned microseconds to whole milliseconds by flooring. Useful when an embedded interface accepts microsecond measurements but reports coarse millisecond values; it loses sub-millisecond precision and remains SPECIALIZED rather than adding another general public API conversion.
