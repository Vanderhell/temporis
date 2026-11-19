# ESP32-S3 device validation: `rm_timesync_window_overlap_u64`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated SPECIALIZED implementation; firmware image 278,587 bytes, static RAM 21,436 bytes.

## Tests and measurements

Three runs checked 100,007 pairs each (300,021 total), including point windows, exact touching/non-touching intervals, wraparound across `UINT64_MAX`, and 100,000 seeded pairs of short arcs per run. The independent Python oracle enumerated each arc as a set of discrete ring points (lengths under 32), then tested set intersection. Zero mismatches.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 100,007 | 0 | 54.34 | 1,897 |
| 2 | 100,007 | 0 | 54.56 | 1,722 |
| 3 | 100,007 | 0 | 54.45 | 1,725 |

Mean cost was approximately 0.226–0.227 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: time synchronization / modular interval reasoning. Useful when comparing short timestamp windows across uint64 rollover. The API treats both endpoints as inclusive and supports generic long arcs; the device differential test focused on short discrete windows and wrap cases. NTP callers still need to apply era/sentinel policy externally, so the primitive remains SPECIALIZED.
