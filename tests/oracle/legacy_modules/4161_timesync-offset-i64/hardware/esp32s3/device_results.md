# ESP32-S3 device validation: `rm_timesync_offset_i64`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED offset and checked-subtraction dependency compiled into firmware; image 278,827 bytes, static RAM 21,436 bytes.

## Tests and measurements

Three runs checked 100,066 timestamp tuples each (300,198 total): signed extremes, subtraction overflow/underflow, equal and adjacent timestamps, half-tick results, opposite-sign corrections, null output, and 100,000 seeded full-width tuples per run. Python arbitrary-precision arithmetic independently verified both difference validity and truncation-toward-zero of the average without forming a fixed-width sum. All outputs matched and invalid output sentinels were preserved.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,066 | 0 | 488.99 | 3,782 |
| 2 | 100,066 | 0 | 459.03 | 4,047 |
| 3 | 100,066 | 0 | 496.14 | 3,969 |

Mixed-input mean cost was approximately 1.91–2.07 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: time synchronization / network clock estimation. Useful in firmware implementing an NTP-style four-timestamp exchange when timestamps are already unwrapped signed integer ticks in one unit. It does not unwrap wire timestamps, estimate delay, or model clock drift; retain its SPECIALIZED protocol scope.
