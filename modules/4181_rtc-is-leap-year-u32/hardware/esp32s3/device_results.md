# ESP32-S3 device validation: `rm_rtc_is_leap_year_u32`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Production implementation; firmware image 278,415 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs each checked 165,936 uint32 years (497,808 total): exhaustive years 0..65,535, 100,000 deterministic seeded full-width values (`0x524D4181`), and a complete shifted 400-year sample. The independent Python oracle applied the proleptic Gregorian divisible-by-4/100/400 rule. All device results matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 165,936 | 0 | 33.95 | 4,410 |
| 2 | 165,936 | 0 | 33.97 | 4,113 |
| 3 | 165,936 | 0 | 32.63 | 4,121 |

Mean cost was approximately 0.136–0.142 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: calendar / RTC date logic. Useful in firmware that validates dates, advances daily schedules, or determines whether February has 29 days under Gregorian rules. RTC chips with year offsets must convert to the astronomical calendar year first; this routine does not validate a complete date or hardware encoding.
