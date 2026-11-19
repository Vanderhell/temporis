# ESP32-S3 device validation: `rm_timesync_delay_filter_u64`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware 278,631 bytes, 21,516 bytes static RAM. The state is 80 bytes; remaining reported RAM is Arduino/harness baseline.

## Tests and measurements

Three runs each performed 105,067 state operations, including resets, ramp-up, minimum expiration, repeated equal minima, `UINT64_MAX`, 100,000 seeded samples with intermittent resets, a corrupt `next=8` state and a null-state update. That produced 100,011 regular updates per run (300,033 total). Python `collections.deque(maxlen=8)` independently tracked the latest-eight minimum. Every return value, minimum, ring index, valid mask, reset and failure-preservation check passed.

| Run | Operations | Updates | Mismatches | Mean cycles/op | Max observed cycles |
|---:|---:|---:|---:|---:|---:|
| 1 | 105,067 | 100,011 | 0 | 168.23 | 4,463 |
| 2 | 105,067 | 100,011 | 0 | 173.04 | 4,459 |
| 3 | 105,067 | 100,011 | 0 | 172.75 | 4,761 |

The mixed-operation mean was 0.70–0.72 microseconds at 240 MHz. Maximum observed samples are not WCET bounds. The 100k-update runs exercised ring wrap and rolling-minimum expiry repeatedly without divergence.

## Use and category

Category: time synchronization / stateful network statistics. Useful when an NTP-like client needs the lowest delay among its latest eight already-validated samples. It does not rank offset/dispersion or implement the complete NTP clock-filter algorithm; retain its specialized scope.
