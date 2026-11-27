# ESP32-S3 device validation: `rm_rtc_weekday_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation and month-length dependency; firmware image 278,615 bytes, static RAM 21,436 bytes.

## Tests and measurements

Three runs each checked 282,976 date tuples (848,928 total): exhaustive day 0..32 for every month across the 400-year cycle, all month byte values and selected boundary days for representative years including 0, century transitions, and `UINT32_MAX`, plus 100,000 seeded full-width dates per run. Independent Python cumulative Gregorian-day arithmetic anchored at 0001-01-01 (Monday) determined the weekday; invalid dates expected 255. All matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 282,976 | 0 | 83.40 | 5,548 |
| 2 | 282,976 | 0 | 84.82 | 5,636 |
| 3 | 282,976 | 0 | 84.12 | 5,140 |

Mean cost was approximately 0.348–0.353 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: calendar / RTC weekday conversion. Useful for weekly schedules, timestamp display, and weekday-indexed policies from validated Gregorian dates. The API uses Monday=0 and returns 255 for invalid dates; RTC epoch conversion and local timezone handling remain caller responsibilities. Keep its general-calendar conversion isolated as SPECIALIZED.
