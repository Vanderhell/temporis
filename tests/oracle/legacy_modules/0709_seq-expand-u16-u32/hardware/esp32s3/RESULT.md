# ESP32-S3 result: rm_seq_expand_u16_u32

## Disposition and purpose

**SPECIALIZED.** Expands a sampled uint16 sequence/timer value to the closest unambiguous uint32 epoch relative to a recent reference. Useful for timestamp reconstruction when observations are less than half a sequence period apart.

## Contract exercised

With `M=2^16` and `H=2^15`, return the unique representable uint32 congruent to `raw mod M` whose distance from `reference` is strictly less than H. Reject exact half-range, null output, and cases where the nearest mathematical epoch is below zero or above `UINT32_MAX`. Preserve output on failure. Caller must ensure fewer than 32,768 unseen ticks.

## ESP32-S3 validation

- RoundMath ESP32-S3 Dongle v0.2 on COM36, 240 MHz Xtensa LX7; compiled/flashed with Arduino ESP32 core 3.3.10.
- 96 boundary inputs across references 0, epoch edges, near `UINT32_MAX`, and raw equal/adjacent/half-range values individually matched an independent Python oracle that enumerates representable epochs.
- 4,096 deterministic full-width `(reference,raw)` cases, including crafted forward/backward deltas and arbitrary raw values, individually matched the oracle.
- Half-range ambiguity, null output, uint32 overflow/underflow limits, and output preservation passed; firmware reported zero failures.
- Device stream took 6,394,030 us, mainly serial transfer. Repeated small-forward-delta case averaged 44 cycles/call (~0.183 us at 240 MHz); not a WCET guarantee.
- Complete Arduino test image 310,328 B flash (23% of 1,310,720 B), globals 22,192 B (6% of 327,680 B), free heap 352,628 B. Figures include the test harness.

## Host and footprint evidence

- Candidate pytest suite: 1 passed with strict conversion warnings and independent epoch enumeration.
- Host GCC C11 `-O2 -Wall -Wextra -Wconversion -Werror` smoke passed wrap-forward, half-range rejection, under/overflow, null, and output preservation.
- Xtensa GCC `-Os`: object `.text` 66 B, `.data`/`.bss` 0 B; stack report 32 B. No heap/table.
- Clang-cl host validation unavailable because MSVC standard-library headers are absent; target compiled with Xtensa GCC.

## Embedded usefulness and alternatives

**Useful when:** extending a 16-bit hardware timer, packet sequence, or sample counter into a 32-bit timeline, provided updates occur before half the 16-bit period elapses.

**Not useful when:** the sampling gap can reach 32,768 ticks, multiple wraps can be missed, or an overflow interrupt reliably maintains a high word. A hardware wider counter or ISR-maintained epoch is safer if available. For known forward-only offsets, direct modular subtraction may be simpler. Float loses exactness and adds cost.

## Redundancy analysis and limitations

This is a narrower counterpart to `rm_ring_epoch_expand_u32`, specialized to uint16 raw values and uint32 output. It has the same ambiguity policy but is not redundant when target timer width or storage type is 16/32 bits. It cannot discover missed wraps or validate that the caller's reference is recent; this is a required system invariant.
