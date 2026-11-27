# ESP32-S3 device validation: `rm_rtc_next_minute_i64`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,595 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs checked 100,019 signed Unix-second inputs each (300,057 total), including negative times, exact minute boundaries and neighboring seconds, `INT64_MIN/MAX`, near-overflow outputs, null output, and 100,000 seeded full-width timestamps per run. Python arbitrary-precision floor division independently computed the least strictly later multiple of 60 and checked int64 representability. All results matched; invalid output sentinels were preserved.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,019 | 0 | 251.68 | 4,859 |
| 2 | 100,019 | 0 | 249.18 | 4,814 |
| 3 | 100,019 | 0 | 253.88 | 4,680 |

Mean cost was approximately 1.04–1.06 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: RTC / Unix-time scheduling. Useful for computing the next strictly future UTC/POSIX minute boundary, including negative timestamps. It does not apply timezone, DST, or leap-second policy; retain its SPECIALIZED scope.
