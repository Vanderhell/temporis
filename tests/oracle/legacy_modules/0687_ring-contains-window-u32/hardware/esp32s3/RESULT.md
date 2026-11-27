# ESP32-S3 result: rm_ring_contains_window_u32

## Disposition and purpose

**SPECIALIZED.** Tests whether a ring index belongs to a forward half-open window. The experiment retains the candidate's actual dependency on `rm_ring_distance_forward_u32` (#685); both sources are copied into this isolated sketch and compiled together. It is not integrated into the public API.

## Contract exercised

For `capacity > 0`, `start,index < capacity`, and `length <= capacity`, calculate `d=(index-start) mod capacity` and return `d < length`. Length zero is empty; length equal to capacity includes every valid index. The interval is half-open, so the endpoint at distance `length` is excluded. Invalid inputs or null output return false and preserve a supplied output.

## ESP32-S3 validation

- RoundMath ESP32-S3 Dongle v0.2 on COM36, 240 MHz Xtensa LX7; compiled/flashed with Arduino ESP32 core 3.3.10.
- Exhaustive small domain: capacities 1..16, every start, every index, and lengths 0..capacity: 19,992 cases individually matched with independent Python arbitrary-precision modular reference.
- Ten explicit boundary/invalid cases including empty/full windows, wrap-around, capacity `UINT32_MAX`, excessive length, and invalid capacity: PASS.
- 4,096 deterministic full-width tuples individually matched the oracle: PASS.
- Output preservation on invalid inputs: PASS; firmware reported zero failures.
- Device stream took 24,844,162 us. The repeated wrap-around predicate (including its distance dependency) averaged 74 cycles/call (~0.308 us at 240 MHz), not a WCET guarantee.
- Test firmware 310,544 B flash (23% of 1,310,720 B); globals 22,192 B (6% of 327,680 B); free heap 352,628 B after run. Includes Arduino/serial harness.

## Host and footprint evidence

- Candidate pytest/oracle suite: 1 passed; original suite covers all starts, indexes, and lengths for capacities 1..24 plus 100,000 seeded wide cases.
- Host GCC C11 `-O2 -Wall -Wextra -Werror` smoke passed empty/full/half-open/wrap boundaries and invalid-output preservation.
- Xtensa `-Os` object text: window wrapper 69 B and distance dependency 52 B (121 B total); data/BSS zero. Stack report 48 B wrapper plus 32 B callee (80 B nested reported frames). No heap or tables.
- Clang-cl host validation unavailable because the installation lacks MSVC standard-library headers; ESP32 target build used Xtensa GCC.

## Embedded usefulness and alternatives

**Useful when:** checking whether a producer/consumer slot, packet sequence position, or bounded history cursor lies within a wrapped look-ahead window, especially when the same codebase already uses the checked ring-distance primitive.

**Not useful when:** a nonwrapped interval is enough (ordinary comparisons are simpler), the ring is power-of-two and masking/direct arithmetic is preferred, or the predicate is used once and its composition is clearer locally. The dependency incurs extra code and call overhead compared with a fused local expression. It uses no float or table memory.

## Redundancy analysis and limitations

The predicate is a specific comparison layered on `rm_ring_distance_forward_u32`, so it is useful as a named reusable contract only for applications repeatedly checking half-open wrapped windows. It otherwise adds a small wrapper over an existing primitive and remains specialized. It does not track elapsed laps, synchronization, queue fullness, or buffer ownership; those need separate state/contracts. The source dependency must be linked wherever this function is used.
