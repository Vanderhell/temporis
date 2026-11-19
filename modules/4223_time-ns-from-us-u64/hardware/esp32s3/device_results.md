# ESP32-S3 device validation: `rm_time_ns_from_us_u64`

## Device and build

- ESP32-S3 v0.2 over USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,507 bytes and global RAM 21,436 bytes.

## Tests and measurements

Three runs each checked 200,020 `(microseconds, output-is-null)` pairs (600,060 total): the exact `UINT64_MAX / 1000` acceptance limit and neighbors, uint64 extremes, null/non-null output, 100,000 low-range values and 100,000 deterministic full-width values per run. Python arbitrary-precision arithmetic independently checked exact multiplication, overflow rejection and unchanged output sentinel on failure. All results matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 200,020 | 0 | 32.58 | 4,642 |
| 2 | 200,020 | 0 | 31.57 | 4,302 |
| 3 | 200,020 | 0 | 32.38 | 4,636 |

Mean cost was 0.132–0.136 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: high-resolution time-unit conversion. Converts microseconds exactly to nanoseconds when the result fits uint64; rejects overflow and preserves caller output on failure. Useful when firmware calculations need nanosecond-scaled values while upstream timestamps are in microseconds. The specialized API remains isolated.
