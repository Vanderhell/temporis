# ESP32-S3 device validation: `rm_rtc_days_in_month_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Production implementation; firmware image 278,407 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs each checked 204,960 `(year, month)` pairs (614,880 total): exhaustive months 0..255 over every year 0..399, representative century/leap boundaries and maximum uint32 year over every month byte, plus 100,000 seeded full-width year/month pairs per run. An independent Python Gregorian month-length oracle returned zero for invalid months and exact standard lengths for valid months. All matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 204,960 | 0 | 28.32 | 4,146 |
| 2 | 204,960 | 0 | 28.72 | 4,414 |
| 3 | 204,960 | 0 | 28.48 | 4,145 |

Mean cost was approximately 0.118–0.120 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: calendar / RTC date arithmetic. Useful for date validation, month stepping, and schedule calculations in embedded RTC and logging firmware. It does not validate day-of-month or convert an RTC chip's encoded year; callers must convert to astronomical year numbering first.
