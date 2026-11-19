# ESP32-S3 device result: `rm_period_count_until_u32`

## Device and build

- ESP32-S3 revision v0.2, 240 MHz, 8 MiB PSRAM present (not used); USB serial/JTAG on COM36.
- Arduino-ESP32 core 3.3.10 / Xtensa GCC 14.2.0.
- FQBN: `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`.
- Flash upload completed and esptool verified the image hash.
- Sketch flash image: 311,060 bytes (23% of the 1,310,720-byte app partition).
- Global data: 22,192 bytes (6% of 327,680-byte SRAM); no tables or persistent allocations.
- The device build links isolated copies of `rm_mod_phase_unwrap_i32` and `rm_ratio_ceil_u32` because the candidate composes those contracts.

## On-device validation

Serial result: `RMDEVICE|rm_period_count_until_u32|PASS|known=8|exhaustive=393216|random=100000|random_invalid=50207|checksum=2448256976|api_cycles_x100=10752|api_min_x100=10751|api_max_x100=10753|composition_cycles_x100=7536|composition_min_x100=7536|composition_max_x100=7537|cpu_mhz=240`.

- Eight fixed cases cover due-now, one tick ahead, exact/fractional periods, forward wrap, the last unambiguous future distance, antipode, past deadline, and zero period.
- 393,216 cases exhaustively covered all forward distances 0–65,535 across six periods, with `now=0xFFFF0000` so distances cross uint32 wrap.
- 100,000 deterministic full-width `(now, deadline, period)` triples matched an independent uint64 modular-distance and ceiling-division oracle. 50,207 were correctly rejected as zero-period, past, or ambiguous; each failure preserved output.

## Timing and practical cost

At 240 MHz, ten batches of 100,000 nearby deadlines measured **107.52 cycles per wrapper call** and **75.36 cycles** for explicit composition of `rm_mod_phase_unwrap_i32` plus `rm_ratio_ceil_u32`, with matching checksums. The wrapper's fused public contract is clearer but about 43% slower in this device build. This confirms that a caller already using those primitives may prefer local composition in a hot loop.

## Embedded assessment

Use when a timer scheduler needs one checked operation that rejects past and half-range ambiguous deadlines and computes the number of periods to reach or pass a future deadline across uint32 wrap. The half-range serial-time assumption is mandatory. Not useful when elapsed duration is already known, the deadline can be over half a counter cycle away, or the two existing helper calls are already clear and their lower measured cost matters.

## Harness

`esp32s3.ino` compares the isolated wrapper with the two isolated helper copies and an independent widened arithmetic oracle.
