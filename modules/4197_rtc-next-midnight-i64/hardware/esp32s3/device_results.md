# ESP32-S3 device validation: `rm_rtc_next_midnight_i64`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,599 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs checked 100,019 signed Unix-second values each (300,057 total), including negative timestamps, exact midnights, one-second neighbors, `INT64_MIN/MAX`, near-overflow outputs, null output, and 100,000 seeded full-width timestamps per run. Python arbitrary-precision floor division independently computed the least strictly later multiple of 86,400 and checked int64 representability. Zero mismatches; invalid calls preserved the sentinel.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,019 | 0 | 242.60 | 7,155 |
| 2 | 100,019 | 0 | 247.25 | 4,885 |
| 3 | 100,019 | 0 | 246.83 | 4,848 |

Mean cost was approximately 1.01–1.03 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: RTC / Unix-time scheduling. Useful for computing a UTC day rollover or next daily maintenance/logging boundary from signed Unix seconds, including pre-epoch timestamps. It does not apply timezone or DST policy and POSIX seconds do not encode leap seconds; keep it SPECIALIZED.
