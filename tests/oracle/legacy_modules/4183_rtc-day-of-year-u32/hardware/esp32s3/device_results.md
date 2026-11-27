# ESP32-S3 device validation: `rm_rtc_day_of_year_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Production implementation and its month-length dependency; firmware image 278,547 bytes, static RAM 21,436 bytes.

## Tests and measurements

Three runs each checked 276,832 `(year, month, day)` tuples (830,496 total): exhaustive days 0..32 for every month in the 400-year Gregorian cycle; every month byte and directed day boundaries for nine representative years including year 0, century/leap transitions, and `UINT32_MAX`; plus 100,000 seeded full-width tuples per run. The independent Python oracle sums Gregorian month lengths and validates the day. Zero mismatches.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 276,832 | 0 | 61.53 | 4,206 |
| 2 | 276,832 | 0 | 60.60 | 5,920 |
| 3 | 276,832 | 0 | 61.89 | 4,225 |

Mean cost was approximately 0.253–0.258 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: calendar / RTC date validation. Useful to validate dates and derive day ordinals for embedded logs, schedulers, and RTC conversions. It returns zero for invalid month/day; it does not parse a hardware calendar encoding or convert between epoch and astronomical year numbering.
