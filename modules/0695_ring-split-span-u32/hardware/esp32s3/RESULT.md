# ESP32-S3 result: rm_ring_split_span_u32

## Disposition and purpose

**SPECIALIZED.** Splits a logical span in a ring buffer into the first contiguous backing-array segment and the wrapped second segment. This allows callers such as DMA or bulk-copy code to issue at most two linear transfers.

## Contract exercised

For capacity `N>0`, start index `i<N`, and length `L<=N`, return `first=min(L,N-i)` and `second=L-first`. Thus `first+second=L`; first never crosses the physical end, and second is the portion restarting at array index zero. Requires two distinct non-null output pointers. Invalid domain, null, or aliased outputs return false without modifying supplied output storage.

## ESP32-S3 validation

- RoundMath ESP32-S3 Dongle v0.2 on COM36, Xtensa LX7 at 240 MHz; compiled/flashed with Arduino ESP32 core 3.3.10.
- Exhaustive capacities 1..24, every valid index, and all lengths 0..capacity: 5,200 device cases individually checked against independent Python arbitrary-precision split formula.
- Ten explicit boundary/invalid cases included empty/full capacity, wrap, maximum uint32 capacity, invalid index/length, null, and aliased outputs: PASS.
- 4,096 seeded full-width valid tuples individually matched Python oracle: PASS.
- For each valid case the verifier also checked conservation `first+second==length` and that neither segment crosses its physical region. Firmware reported zero failures.
- Device stream 12,904,162 us, mostly serial transfer/ACK pacing. Repeated near-maximum split averaged 47 cycles/call (~0.196 us at 240 MHz); not a WCET guarantee.
- Complete firmware 310,468 B flash (23% of 1,310,720 B), globals 22,192 B (6% of 327,680 B), free heap 352,628 B. This includes the Arduino/serial harness.

## Host and footprint evidence

- Candidate pytest/oracle suite: 1 passed, covering 715,520 valid tuples for capacities through 128, seeded wide values, invalid arguments, and aliasing.
- Host GCC C11 `-O2 -Wall -Wextra -Werror` smoke passed wrap split, full capacity, conservation, and invalid/alias output preservation.
- Xtensa GCC `-Os`: object `.text` 76 B, `.data` and `.bss` 0 B; stack report 32 B. No heap, tables, or global storage.
- Clang-cl host validation unavailable because the environment lacks MSVC standard headers; target used Xtensa GCC.

## Embedded usefulness and alternatives

**Useful when:** copying or DMA-transferring a logical circular-buffer region, reading wrapped flash/storage, or exposing a ring span to APIs that accept only contiguous memory. Caller can issue first segment then optional second segment.

**Not useful when:** a consumer natively accepts a ring iterator, only one element is accessed, buffer is linear, or the code can safely compute the split locally with no reuse. No float or lookup table improves this contract; RAM cost is zero.

## Redundancy analysis and limitations

This is a small checked arithmetic composition but provides a useful pair-of-spans contract and guards output aliasing. It complements `rm_ring_contiguous_read_u32`, which returns only the readable first segment based on occupancy; split-span instead describes a requested logical length and both segments. It does not validate backing allocation size, element-size multiplication, DMA alignment/cache coherency, or concurrency; callers must address these separately.
