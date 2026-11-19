# ESP32-S3 result: rm_ring_retreat_u32

## Disposition and purpose

**SPECIALIZED.** Retreats a caller-owned circular index by an arbitrary uint32 number of slots. The specialized contract is useful for reverse traversal in ring buffers, bounded histories, sequence windows, and cyclic storage layouts.

## Contract exercised

For `capacity > 0`, `index < capacity`, and non-null output, return `(index - steps) mod capacity` as a value in `[0,capacity-1]`. Invalid zero capacity, out-of-range index, or null output returns false and preserves a supplied output. The implementation reduces steps modulo capacity and conditionally subtracts without unsigned underflow.

## ESP32-S3 validation

- RoundMath ESP32-S3 Dongle v0.2 on COM36, Xtensa LX7 at 240 MHz; built/flashed with Arduino ESP32 core 3.3.10.
- Device grid over capacities 1..32, every valid index, and steps 0..32: 17,424 cases, each compared with an independent Python arbitrary-precision modulo oracle: PASS.
- Twelve boundary/invalid vectors including zero/singleton capacity, `UINT32_MAX`, underflow wrapping, and capacity/index at the upper boundary: PASS.
- 4,096 deterministic full-width tuples individually matched the Python oracle: PASS.
- Invalid-output preservation checked on device; firmware reported zero failures.
- Device stream runtime 17,776,801 us, primarily serial transfer/ACK pacing. Repeated near-maximum step and capacity averaged 33 cycles/call (~0.138 us at 240 MHz), not a WCET guarantee.
- Test firmware 310,364 B flash (23% of 1,310,720 B); globals 22,192 B (6% of 327,680 B); free heap after run 352,628 B. Figures include Arduino and serial harness.

## Host and footprint evidence

- Candidate pytest/oracle suite: 1 passed, with 268,320 small-grid cases and 100,000 seeded full-width cases.
- Host GCC C11 `-O2 -Wall -Wextra -Werror` smoke passed underflow wrap, singleton ring, invalid arguments, and output preservation.
- Xtensa GCC `-Os`: object `.text` 44 B, `.data`/`.bss` 0 B; compiler stack report 32 B. No heap/global storage.
- Clang-cl host build unavailable because installed clang-cl lacks MSVC standard headers. Target compilation used Xtensa GCC.

## Embedded usefulness and alternatives

**Useful when:** traversing a circular buffer backward by variable distances, moving a storage cursor to an earlier slot, or stepping backward across a wrapped protocol sequence number where the modulus is not fixed at compile time.

**Not useful when:** retreat is always one step (a decrement-and-wrap is simpler), capacity is a power of two (masking is cheaper), or capacity is compile-time constant and can be optimized away. Runtime remainder can cost more on MCUs without fast division; measure the actual workload. Floating-point math has no role. No RAM table is needed.

## Redundancy analysis and limitations

This is the reverse counterpart to `rm_ring_advance_u32`, not a different stateful ring abstraction. It centralizes exact modular semantics, invalid-domain handling, and safe underflow for arbitrary steps. One-off code can use `(index + capacity - steps%capacity)%capacity` only with care about overflow; power-of-two helpers are preferable where applicable. The function does not synchronize access or manage queue full/empty semantics; callers own those concerns.
