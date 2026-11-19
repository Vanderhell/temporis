# ESP32-S3 device validation: `rm_timesync_epoch_compare_u64`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,587 bytes and static RAM 21,436 bytes.

## Tests and measurements

Three runs checked 100,009 raw timestamp pairs each (300,027 total), including equal values, wrap in both directions, exact ambiguous half-cycle separation, zero/unknown sentinels, null output, and 100,000 seeded pairs per run. Python computed unsigned modulo-2^64 differences and independently applied the strict half-range ordering rule. All return values and signed order values matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,009 | 0 | 53.65 | 4,167 |
| 2 | 100,009 | 0 | 54.56 | 4,167 |
| 3 | 100,009 | 0 | 52.83 | 4,168 |

Mean cost was 0.220–0.227 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: time synchronization / NTP-era timestamp ordering. Useful when comparing raw 64-bit NTP timestamps across era wrap without expanding to a wider era representation, provided true separation is under half the ring. Zero is an unsynchronized sentinel and is rejected. This is protocol-specific and remains SPECIALIZED.
