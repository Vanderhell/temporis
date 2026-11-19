# ESP32-S3 device result: `rm_sequence_period_detect_u32`

## Device and build

- ESP32-S3 revision v0.2, 240 MHz, 8 MiB PSRAM present (not used); USB serial/JTAG on COM36.
- Arduino-ESP32 core 3.3.10 / Xtensa GCC 14.2.0.
- FQBN: `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`.
- Flash upload completed and esptool verified the image hash.
- Sketch flash image: 311,292 bytes (23% of the 1,310,720-byte app partition).
- Global data: 22,192 bytes (6% of 327,680-byte SRAM); the test graph has a fixed 64-state map.

## On-device validation

Serial result: `RMDEVICE|rm_sequence_period_detect_u32|PASS|exhaustive_graphs=3413|exhaustive_cases=16739|random_graphs=50000|invalid=4|benchmark_repeats=10000|benchmark_mu=7|benchmark_lambda=17|calls_per_detection=82|mean_cycles_x100=194280|min_cycles_x100=194277|max_cycles_x100=194288|cpu_mhz=240`.

- Exhaustively enumerated all 3,413 deterministic transition maps over state spaces of size 1 through 5 and every start state (16,739 graph/start pairs). Floyd's `(preperiod, period)` matched direct first-repeat tracking in every case.
- 50,000 deterministic random functional graphs with 1–64 states matched the direct visited-state oracle.
- Explicit tail/cycle check recovered preperiod 2 and period 2.
- Four invalid/budget-exhaustion cases preserved the result sentinel where a result pointer was supplied.
- Benchmark graph had preperiod 7 and cycle length 17; the detector used 82 callback calls per run with a cap of 128.

## Timing and practical cost

Ten batches of 10,000 detections on the 240 MHz target averaged **1,942.8 cycles per detection** (1,942.77–1,942.88) for the `(mu=7, lambda=17)` graph. This measured case performs 82 callback calls per detection; callback cost and graph structure determine total time. The algorithm uses constant auxiliary state, while a visited-state oracle may use less time at O(number of states) RAM. The explicit callback cap bounds worst-case execution and failure leaves output unchanged.

## Embedded assessment

Useful for offline diagnostics, PRNG/recurrence analysis, or bounded state-machine checks when RAM cannot hold a visited-state table. Not useful for nondeterministic callbacks, tight real-time loops, expensive callback transitions, or sequences with known algebraic period formulas. It does not return a partial result when the call cap expires.

## Harness

`esp32s3.ino` compares the isolated implementation in `sequence_period_detect_u32.c` with a visited-state reference using small fixed-size arrays. The test oracle is intentionally O(states) memory; the production method remains constant-space.
