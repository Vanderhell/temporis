# ESP32-S3 device validation: `rm_time_us_from_ms_u64`

## Device and build

- ESP32-S3 v0.2 over USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Tested the production checked-conversion implementation.
- Firmware image: 278,507 bytes; global RAM: 21,436 bytes.

## Tests and measurements

Three runs each checked 200,020 `(milliseconds, output-is-null)` pairs (600,060 total): the conversion limit and adjacent values, `UINT64_MAX` edges, null/non-null output, 100,000 low-range values and 100,000 deterministic full-width values per run. Python arbitrary-precision arithmetic independently checked exact multiplication, overflow rejection and unchanged output sentinel on failure. All results matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 200,020 | 0 | 31.70 | 4,641 |
| 2 | 200,020 | 0 | 32.86 | 4,442 |
| 3 | 200,020 | 0 | 33.08 | 4,633 |

Mean cost was 0.132–0.138 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: checked time-unit conversion. Converts an integral millisecond duration exactly to microseconds, rejecting values that would overflow uint64 and preserving caller output on failure. Useful when firmware APIs require microseconds but upstream settings use milliseconds.
