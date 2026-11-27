# ESP32-S3 device results

- Target: ESP32-S3 revision v0.2, USB Serial/JTAG, CPU configured to 240 MHz.
- Build: Arduino ESP32 core 3.3.10, FQBN `esp32:esp32:esp32s3:USBMode=hwcdc`; compile PASS. Sketch flash image: 278,992 bytes (Arduino reports 278,847 bytes / 21% program storage); global variables: 21,436 bytes.
- Upload: PASS on COM36; device detected as ESP32-S3, 240 MHz, 8 MB PSRAM.
- Device run: 495,870 calls across three runs: each run covered the 256 x 255 reduced count/elapsed grid, zero elapsed and exact boundary/tie vectors, plus 100,000 seeded full-width uint32 pairs.
- Oracle: independent Python `Fraction` exact rational calculation and nearest-even rounding, with a sentinel-preserving invalid/overflow result contract. Both order-sensitive 64-bit device digests matched the complete expected sequence: `0x0e5b798409932bf4` and `0x0de85c1781fd03d9`.
- Timing: total-call mean 223.343 cycles; worst observed call 1,414 cycles at 240 MHz. The worst-case includes 64-bit division and is representative of this build/configuration only; do not call from a tight ISR without target-specific timing review.
- Host contract suite rerun: `6 passed` (2.73 s), including 100,000 seeded oracle cases.
- Limitation: device validation establishes behavior on this ESP32-S3 build and these inputs; it does not establish WCET for other clocks, compiler settings, or MCU architectures.
