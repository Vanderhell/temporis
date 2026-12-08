# Performance and footprint

## ESP32-S3 validation build — 2026-12-08

The validation harness was built with ESP-IDF 5.5.1 and Xtensa GCC 14.2.0 using `-O3` for an ESP32-S3 revision v0.2 running at 240 MHz. The resulting `HwValidation.bin` application image was 218,256 bytes. This is the complete validation application, including ESP-IDF runtime and the test harness; it is not an isolated Temporis library size.

Per-API execution cycles, isolated library flash contribution, static RAM contribution, and measured stack usage were not measured. The harness configuration sets the ESP-IDF main task stack to 24,576 bytes; this is a configured stack allocation, not a measurement of stack consumption or a stack bound.
