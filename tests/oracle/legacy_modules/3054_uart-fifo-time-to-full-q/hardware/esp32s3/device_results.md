# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated research implementation compiled into a USB Serial/JTAG harness; no production integration.
- Arduino reports 278,627 B program storage and 21,436 B global RAM; flashed application binary 278,768 B.
- Cycle counts enclose only the estimate function.

## Oracle and results

The independent Python oracle computes exact numerator `free_slots * bits_per_character * 65536`, divides by baud, applies nearest-even rounding, then checks uint32 representability. Each seed ran the 16,640-point grid `free_slots=0..64`, `baud=1..256`, `bits_per_character=10`; exact UART example (16 slots, 115,200 baud, 10 bits -> Q16.16 value 91); tie cases; invalid zero/range/null-output cases; and 20,000 seeded full-width tuples.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x30541 | 36,651 | 0 | 0.59502 µs | 4,576 |
| 0x30542 | 36,651 | 0 | 0.60640 µs | 3,855 |
| 0x30543 | 36,651 | 0 | 0.59100 µs | 6,787 |

Total: 109,953 calls, zero mismatches. Inputs that fail validation or produce a Q16.16 value above UINT32_MAX return false and preserve the sentinel output. This is a deterministic arithmetic estimate, not a guarantee of actual FIFO fill time when gaps, flow control or servicing occur.
