# ESP32-S3 result: rm_seq_replay_window_u32

## Disposition and purpose

**SPECIALIZED.** Caller-owned 32-sequence replay bitmap for classifying new, reordered, duplicate, too-old, and antipodal/ambiguous packet numbers. It is stateful and suitable for protocol replay suppression when a 32-entry history is sufficient.

## Contract exercised

State contains `highest`, a 32-bit bitmap with bit 0 representing `highest`, and `initialized`. Zero-initialized first input initializes and returns ACCEPTED_NEW. Subsequent modular forward deltas below `2^31` advance; exact `2^31` is AMBIGUOUS; backward distance under 32 is accepted once or classified duplicate; older values return TOO_OLD. Null or malformed initialized state (bit 0 clear) returns INVALID without mutation. Caller provides synchronization.

## ESP32-S3 validation

- RoundMath ESP32-S3 Dongle v0.2 on COM36, Xtensa LX7 at 240 MHz; Arduino ESP32 core 3.3.10 build and flash succeeded.
- Ran **100,000 sequential request/response operations** without resetting state. Each sequence was sent to the physical device; every returned status, highest value, bitmap, and initialized flag was compared immediately to the independent Python state-machine oracle.
- Sequence covered initialization, wrap across `UINT32_MAX`, duplicate/reordered/too-old transitions, exact antipodal ambiguity, and deterministic seeded full-width traffic. All 100,000 steps matched; bit 0 remained set in initialized state.
- Observed status counts: ACCEPTED_NEW 49,788; ACCEPTED_REORDERED 1; DUPLICATE 3; TOO_OLD 50,207; AMBIGUOUS 1; INVALID 0.
- Device exchange completed with no timeout or mismatch. Because request/response was checked for every step, this is the long-run differential result rather than a checksum-only run.
- Test firmware image 309,480 B flash (23% of 1,310,720 B); globals 22,192 B (6% of 327,680 B); free heap after upload/run context 352,628 B. These include Arduino serial support and harness.

## Host and footprint evidence

- Candidate pytest suite: 1 passed, with Python differential/replay checks.
- Host GCC C11 `-O2 -Wall -Wextra -Wconversion -Werror` smoke passed wrap, replay, antipodal ambiguity, too-old classification, malformed state preservation, and null state.
- Xtensa GCC `-Os`: object `.text` 118 B, `.data`/`.bss` 0 B; stack usage report 32 B. No heap or lookup table. State is caller-owned and requires 12 bytes on the tested ABI (two uint32 values, bool, and alignment padding).
- Clang-cl host validation unavailable due missing MSVC standard-library headers; target firmware used Xtensa GCC.

## Embedded usefulness and alternatives

**Useful when:** a small embedded network endpoint needs recent duplicate/replay suppression for packet sequence numbers, telemetry frames, or commands, and a fixed 32-entry reorder tolerance is acceptable. The bitmap makes the memory bound explicit and deterministic.

**Not useful when:** cryptographic anti-replay requires a larger/persistent window, gaps/reordering routinely exceed 31 packets, multiple producers update state concurrently without locking, or a transport/security library already owns replay policy. A simple last-sequence comparison uses less RAM if reordering is impossible. The 12-byte state is the main RAM cost; float is irrelevant.

## Redundancy analysis and limitations

This is substantially more than modular comparison: it retains a 32-packet bitmap and classifies duplicates and reordered arrivals. It remains specialized because the window width and policy are fixed at 32 and state integration is protocol-specific. It is not cryptographic authentication, persistence, or a configurable replay window. State must be initialized to zero, protected from concurrent updates, and reset/persisted according to application policy.
