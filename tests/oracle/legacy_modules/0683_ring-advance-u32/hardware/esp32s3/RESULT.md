# ESP32-S3 result: rm_ring_advance_u32

## Disposition and purpose

**SPECIALIZED.** Advances a caller-owned ring index by an arbitrary unsigned step count while avoiding overflow in the intermediate sum. Suitable for bounded circular buffers and sequence slots when the capacity is runtime-defined.

## Contract exercised

For `capacity > 0`, `index < capacity`, and non-null output, return `(index + steps) mod capacity` using exact mathematical integer semantics and write a value in `[0, capacity-1]`. Invalid zero capacity, out-of-range index, or null output returns false and preserves a supplied output. All operands are uint32. The implementation reduces `steps % capacity`, then wraps using `capacity-index` so its conditional addition cannot overflow.

## ESP32-S3 validation

- RoundMath ESP32-S3 Dongle v0.2 on COM36, Xtensa LX7 at 240 MHz; compiled/flashed with Arduino ESP32 core 3.3.10.
- Device grid: capacities 1..32, all valid indices, steps 0..32: 17,424 cases, each checked against independent Python arbitrary-precision `(index+steps)%capacity` oracle.
- Twelve explicit boundary/invalid vectors including zero/singleton capacity, `UINT32_MAX`, index/capacity near the maximum, exact wrap and invalid index: all passed.
- 4,096 deterministic xorshift32 tuples spanning full-width capacities, valid indexes, and steps individually matched the Python oracle.
- Device invalid-output preservation checks passed; firmware reported zero failures.
- Board run 19,163,787 us, dominated by serial output and ACK pacing. Repeated near-maximum operands averaged 35 cycles/call (~0.146 us at 240 MHz); not a WCET guarantee.
- Complete test firmware 310,368 B flash (23% of 1,310,720 B); globals 22,192 B (6% of 327,680 B); free heap 352,628 B after run. This includes Arduino/serial harness.

## Host and footprint evidence

- Existing candidate pytest/oracle suite: 1 passed, including 268,320 small-grid cases and 100,000 seeded full-width inputs.
- Host GCC C11 `-O2 -Wall -Wextra -Werror` smoke passed maximum-width wrap, singleton capacity, invalid inputs, and output preservation.
- Xtensa ESP32-S3 GCC `-Os`: object `.text` 45 B, `.data`/`.bss` 0 B; compiler stack report 32 B. No heap/global state.
- Clang-cl host compiler not counted: installation lacks MSVC standard-library headers. Target compilation used Xtensa GCC.

## Embedded usefulness and alternatives

**Useful when:** advancing ring-buffer read/write slots, bounded sequence windows, packet queues, telemetry histories, or storage slots when `capacity` and `steps` can both vary at runtime and may approach uint32 limits.

**Not useful when:** capacity is a compile-time power of two (a mask is cheaper), the step is always one (a compare/increment is simpler), or capacity is fixed small enough for simpler specialized code. Runtime modulo can be expensive on targets where division is not optimized or constant; benchmark the real capacity workload. Floating point cannot improve exact ring-index arithmetic. There is no table/RAM cost.

## Redundancy analysis and limitations

This contract overlaps `(index + steps) % capacity` but makes invalid-domain handling and overflow-safe semantics reusable. For a single local call, a checked expression may be clearer; power-of-two ring helpers are better for that specialized case. Runtime `% capacity` cost is the primary tradeoff. The function does not maintain ring state, synchronize concurrent users, or distinguish full/empty queue states; those are caller responsibilities.
