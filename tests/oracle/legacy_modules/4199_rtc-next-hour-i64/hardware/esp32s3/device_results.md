# ESP32-S3 device validation: `rm_rtc_next_hour_i64`

## Device and build

- ESP32-S3 v0.2 over USB Serial/JTAG, CPU configured to 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,599 bytes and global RAM 21,436 bytes.
- The first upload invocation failed while a helper extracted `VCRUNTIME140.dll`; retry completed successfully and the image was verified on flash.

## Tests and measurements

Three device runs each exercised 100,019 timestamps (300,057 calls total). Inputs included `INT64_MIN/MAX`, nearby overflow cases, negative/exact-hour boundaries and neighbors, null output, and 100,000 deterministic full-width timestamps per run. Python arbitrary-precision floor division independently computed the least strictly later multiple of 3,600 and checked int64 representability. All outputs and failure sentinels matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,019 | 0 | 246.92 | 4,555 |
| 2 | 100,019 | 0 | 246.03 | 4,882 |
| 3 | 100,019 | 0 | 247.37 | 4,847 |

Mean cost was about 1.03 microseconds per call at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: RTC / Unix-time scheduling. Suitable for finding the next strictly future UTC/POSIX hour boundary. It does not apply timezone, DST, or leap-second policy; retain its SPECIALIZED scope.
