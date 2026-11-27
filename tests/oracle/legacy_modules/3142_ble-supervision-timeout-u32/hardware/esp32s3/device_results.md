# ESP32-S3 device results

## Target and build

- ESP32-S3 dongle revision v0.2, CPU 240 MHz, Arduino-ESP32 core 3.3.10.
- Isolated BLE Core 6.2 timeout-field calculation compiled into a USB Serial/JTAG harness.
- Arduino reports 278,543 B program storage and 21,436 B global RAM; application binary 278,688 B.
- Cycle count encloses only the candidate call.

## Oracle and results

The independent Python oracle evaluates the Core strict inequality with arbitrary-precision integers: minimum 10 ms field is `max(10, floor(2*interval_us*subrate_factor*(latency+1)/10,000)+1)`, provided the negotiated interval/factor/product is valid and the result is at most 3,200 units. Each run tested the 4,224-case reduced grid, strict-boundary/top-field/invalid/null-output vectors, 50,000 seeded valid tuples, and 50,000 seeded arbitrary-width tuples.

| Seed | Calls | Mismatches | Mean call time | Maximum cycles |
|---:|---:|---:|---:|---:|
| 0x31421 | 104,236 | 0 | 0.23368 µs | 4,370 |
| 0x31422 | 104,236 | 0 | 0.23313 µs | 6,935 |
| 0x31423 | 104,236 | 0 | 0.23197 µs | 4,328 |

Total: 312,708 calls and zero mismatches. Results reject invalid interval grids, unsupported factor/latency products, impossible timeouts above 32 s, and null output without changing the sentinel. This validates arithmetic on the MCU; BLE feature negotiation/controller compatibility remains caller responsibility.
