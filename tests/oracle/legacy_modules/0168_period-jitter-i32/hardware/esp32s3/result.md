# ESP32-S3 device result: `rm_period_jitter_i32`

## Device and build

- ESP32-S3 revision v0.2, 240 MHz, 8 MiB PSRAM present (not used); USB serial/JTAG on COM36.
- Arduino-ESP32 core 3.3.10 / Xtensa GCC 14.2.0.
- FQBN: `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`.
- Flash upload completed and esptool verified the image hash.
- Sketch flash image: 311,100 bytes (23% of the 1,310,720-byte app partition).
- Global data: 22,192 bytes (6% of 327,680-byte SRAM); no tables or persistent allocations.
- The device sketch links an isolated copy of `rm_mod_phase_unwrap_i32` because the candidate composes that contract.

## On-device validation

Serial result: `RMDEVICE|rm_period_jitter_i32|PASS|known=11|exhaustive=458752|random=500000|random_invalid=249851|checksum=3036211229|api_cycles_x100=7437|api_min_x100=7436|api_max_x100=7437|composition_cycles_x100=5225|composition_min_x100=5224|composition_max_x100=5226|cpu_mhz=240`.

- Eleven fixed cases include positive/negative jitter, timer wrap, antipode, zero period, lower signed endpoint, and maximum reachable positive jitter.
- 458,752 forward distances (0–65,535) across seven nominal periods matched an independent widened modular oracle.
- 500,000 deterministic full-width triples matched the oracle; 249,851 were rejected for zero period, antipode, jitter outside int32 range, or other invalid semantics. Failures preserved the output sentinel.
- Exact `INT32_MIN` jitter is reachable and passed. Because nominal period is positive and forward delta is at most `INT32_MAX`, the greatest reachable positive jitter is `INT32_MAX-1`; `INT32_MAX` itself is impossible.

## Timing and practical cost

At 240 MHz, ten batches of 100,000 adjacent intervals measured **74.37 cycles per wrapper call** and **52.25 cycles** for direct composition of `rm_mod_phase_unwrap_i32` plus widened subtraction and range check. Checksums matched. The wrapper adds a reusable checked policy but is about 42% slower in this target build; call-site composition is preferable in hot paths when that policy remains clear.

## Embedded assessment

Useful when a control loop, ADC schedule, RTOS task, or communication link needs one checked per-cycle jitter value across timer wrap. The less-than-half-range sample separation assumption is mandatory; the helper cannot infer multiple wraps. If a caller already has a validated signed interval, direct subtraction is simpler. Long-term jitter statistics need a separately defined accumulator or filter.

## Harness

`esp32s3.ino` links the isolated candidate and modular-unwrapping helper. Its oracle uses a uint64 modular distance and validates the int32 range independently.
