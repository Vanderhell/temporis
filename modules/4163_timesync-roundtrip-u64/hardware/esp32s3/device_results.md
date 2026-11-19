# ESP32-S3 device validation: `rm_timesync_roundtrip_u64`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,547 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs checked 100,006 timestamp pairs each (300,018 total), including zero and positive intervals, wraparound, `2^63-1`, the ambiguous `2^63` threshold, reverse/near-full-ring intervals, null output, and 100,000 seeded start/duration pairs per run. Python computed the modulo-2^64 elapsed interval independently and accepted only values below half the ring. All matched; invalid calls preserved the sentinel.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,006 | 0 | 28.07 | 4,341 |
| 2 | 100,006 | 0 | 27.80 | 4,342 |
| 3 | 100,006 | 0 | 28.43 | 3,601 |

Mean cost was approximately 0.116–0.118 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: time synchronization / timestamp arithmetic. Useful for measuring elapsed NTP-style time across uint64 timestamp wrap when the true interval is known to be less than half the ring. It does not distinguish direction for longer intervals; retain the explicit half-range assumption and SPECIALIZED scope.
