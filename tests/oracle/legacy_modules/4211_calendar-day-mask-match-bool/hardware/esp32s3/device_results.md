# ESP32-S3 device validation: `rm_calendar_day_mask_match_bool`

## Device and build

- ESP32-S3 v0.2 over USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Isolated board harness linked the production C implementation.
- Firmware image: 278,351 bytes; global RAM: 21,436 bytes.

## Tests and measurements

Three runs each checked 118,176 mask/day pairs (354,528 total). Each run exhaustively combined every byte-sized day input (0..255) with 46 selected masks: zero, all bits, boundary/high-bit and alternating patterns, every one-hot bit, and every low-bit prefix. It also included 100,000 deterministic seeded full-width masks and day bytes. An independent Python bit-extraction oracle matched every result.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 118,176 | 0 | 27.39 | 4,147 |
| 2 | 118,176 | 0 | 28.41 | 6,091 |
| 3 | 118,176 | 0 | 28.18 | 3,561 |

Mean cost was 0.114–0.118 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: compact calendar scheduling / bit masks. Tests whether a one-based day of month (1..31) is selected by a uint32 mask. Invalid days return false; bit 31 is ignored. Useful for small recurring schedule masks, while month-specific validity still needs separate calendar logic.
