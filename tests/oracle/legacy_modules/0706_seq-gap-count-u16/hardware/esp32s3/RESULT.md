# ESP32-S3 result: rm_seq_gap_count_u16

## Disposition and purpose

**SPECIALIZED.** Counts missing values between two uint16 sequence samples when the current sample is a valid forward observation in the protocol half-range. Intended for packet-loss diagnostics and small serial-number protocols.

## Contract exercised

Compute `distance=(current-previous) mod 2^16`. If distance is at least `2^15`, reject as ambiguous/stale/reordered and preserve output. Otherwise report zero for distance 0 (duplicate/equal) or distance minus one for a forward observation. Consecutive samples therefore have zero missing values. Null output returns false.

## ESP32-S3 validation

- RoundMath ESP32-S3 Dongle v0.2 on COM36, Xtensa LX7 240 MHz; compiled/flashed with Arduino ESP32 core 3.3.10.
- Exhausted every possible modular distance 0..65,535 with a fixed reference sequence value: 65,536 device calls, each compared to independent Python modulo-distance oracle.
- 49 additional boundary pairs sampled sequence edges and wrap positions; 4,096 seeded uint16 pairs checked arbitrary cases. All matched.
- Null output, exact half-range and over-half rejection, duplicate/consecutive semantics, and output preservation passed. Firmware reported zero failures.
- Device stream runtime 69,769,074 us, dominated by serial exchange/ACK pacing. Wrapped sequence gap calculation averaged 31 cycles/call (~0.129 us at 240 MHz), not a WCET guarantee.
- Full test firmware image 310,180 B flash (23% of 1,310,720 B); globals 22,192 B (6% of 327,680 B); free heap 352,628 B. Harness accounts for most firmware footprint.

## Host and footprint evidence

- Existing candidate pytest suite: 1 passed with strict C conversion warnings and its defined modular tests.
- Host GCC C11 `-O2 -Wall -Wextra -Wconversion -Werror` smoke passed duplicate, consecutive, positive gap, wrap, half-range rejection and output preservation.
- Xtensa GCC `-Os`: object `.text` 36 B, `.data`/`.bss` 0 B; stack report 32 B. No heap/tables.
- Clang-cl host unavailable due missing MSVC standard headers; target used Xtensa GCC.

## Embedded usefulness and alternatives

**Useful when:** estimating missing packets between ordered sequence observations, telemetry samples, or small protocol frames where the sender advances less than half the sequence modulus between observations. It reports the gap without maintaining estimator state.

**Not useful when:** observations may be separated by half a wrap or more, packet reorder/duplicate semantics require richer state, or the protocol already provides an explicit loss counter. For monotonic nonwrapping counters, subtraction/comparison is simpler. Floating point and lookup tables are inappropriate.

## Redundancy analysis and limitations

This composes modular subtraction with half-range validation and a saturating-free decrement. A caller can write the same few lines locally, so the function remains specialized; the reusable contract helps avoid counting the received packet itself as missing and rejects ambiguous orderings. It cannot distinguish stale samples from a legitimate long gap or multiple missed wraps; the caller's sampling/freshness guarantee is essential.
