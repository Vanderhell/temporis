# ESP32-S3 device validation: `rm_time_us_from_ns_u64`

## Device and build

- ESP32-S3 v0.2 over USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,439 bytes and global RAM 21,436 bytes.

## Tests and measurements

Three runs each checked 200,037 uint64 inputs (600,111 total): values around 1,000-nanosecond boundaries, `UINT64_MAX` edges, 100,000 consecutive values and 100,000 deterministic full-width values per run. The independent Python arbitrary-precision oracle used `nanoseconds // 1000`. All outputs matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 200,037 | 0 | 171.59 | 4,843 |
| 2 | 200,037 | 0 | 166.44 | 6,820 |
| 3 | 200,037 | 0 | 168.32 | 6,753 |

Mean cost was 0.693–0.715 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: time-unit conversion / precision reduction. Converts nanoseconds to whole microseconds by flooring. Useful for coarse telemetry or timer APIs that take microseconds when sub-microsecond precision may be discarded; retain its SPECIALIZED scope.
