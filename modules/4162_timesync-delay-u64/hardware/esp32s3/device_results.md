# ESP32-S3 device validation: `rm_timesync_delay_u64`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,591 bytes, static RAM 21,436 bytes.

## Tests and measurements

Three runs checked 100,008 four-timestamp tuples each (300,024 total): modulo wrap, zero and positive delay, intervals immediately below/at `2^63`, negative computed delay, null output, and 100,000 seeded timestamp tuples per run. Python independently calculated both elapsed intervals modulo `2^64`, checked their unambiguous half-range and ordering, then computed the difference. All matched; invalid calls preserved the sentinel.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,008 | 0 | 59.44 | 3,628 |
| 2 | 100,008 | 0 | 58.08 | 3,593 |
| 3 | 100,008 | 0 | 57.12 | 3,157 |

Mean cost was approximately 0.238–0.248 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: time synchronization / network clock measurement. Useful in embedded NTP-style clients to derive network delay from raw timestamp bit patterns while allowing one wrap and rejecting ambiguous half-space intervals. It does not parse NTP packets, correct timestamps, or estimate offset/drift; retain its SPECIALIZED scope.
