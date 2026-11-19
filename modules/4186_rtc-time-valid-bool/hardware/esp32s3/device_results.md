# ESP32-S3 device validation: `rm_rtc_time_valid_bool`

## Device and build

- ESP32-S3 v0.2, USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Production implementation; firmware image 278,379 bytes and static RAM 21,436 bytes.

## Tests and measurements

The complete uint8 input domain was enumerated on the device three times: 256^3 = 16,777,216 `(hour, minute, second)` tuples per run, 50,331,648 total calls. The device accumulated valid results and an ordered FNV-1a 32-bit digest. An independent Python exhaustive oracle produced the same count and digest on every run.

| Run | Tuples | Valid results | FNV32 | Total cycles | Cycles/tuple |
|---:|---:|---:|---:|---:|---:|
| 1 | 16,777,216 | 86,400 | `0x36abf345` | 624,127,755 | 37.20 |
| 2 | 16,777,216 | 86,400 | `0x36abf345` | 624,124,791 | 37.20 |
| 3 | 16,777,216 | 86,400 | `0x36abf345` | 624,121,118 | 37.20 |

Each full-domain sweep took about 2.60 seconds. The cycle count includes loop and FNV hashing overhead, so it is a measured exhaustive-sweep throughput figure, not isolated function WCET. All outcomes agreed with the independent Python oracle.

## Use and category

Category: calendar / RTC time validation. Useful at RTC, packet, and storage boundaries before accepting 24-hour civil time fields. It rejects any hour above 23 or minute/second above 59; leap seconds and timezone policy are separate concerns.
