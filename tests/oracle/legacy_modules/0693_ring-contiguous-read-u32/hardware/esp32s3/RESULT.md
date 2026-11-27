# ESP32-S3 result: rm_ring_contiguous_read_u32

## Disposition and purpose

**SPECIALIZED.** Computes the maximum readable contiguous run from a circular-buffer tail to the physical end of its backing array, given used occupancy. Kept isolated from the public API.

## Contract exercised

For `capacity > 0`, `tail < capacity`, `used <= capacity`, and non-null output, return `min(used, capacity-tail)`. This gives zero for an empty buffer, limits a wrapped readable region at the physical end, and returns the entire remaining tail-to-end span when occupancy crosses the boundary. Invalid metadata or null output returns false and preserves any supplied output.

## ESP32-S3 validation

- RoundMath ESP32-S3 Dongle v0.2, COM36, 240 MHz Xtensa LX7; compiled/flashed with Arduino ESP32 core 3.3.10.
- Exhaustive grid: capacities 1..24, all valid tails and used counts 0..capacity: 5,200 cases individually compared to Python `min(used,capacity-tail)` reference.
- Ten explicit boundary/invalid cases covered empty/full occupancy, capacity/tail near `UINT32_MAX`, invalid tail, zero capacity, used greater than capacity, and null output: PASS.
- 4,096 seeded full-width valid metadata tuples matched oracle individually: PASS.
- Invalid-output preservation passed, firmware reported zero failures.
- Device stream took 11,445,147 us, dominated by serial exchange. 100,000 repeated near-maximum metadata calls averaged 38 cycles/call (~0.158 us at 240 MHz); not a WCET guarantee.
- Complete test firmware image 310,368 B flash (23% of 1,310,720 B); globals 22,192 B (6% of 327,680 B); free heap 352,628 B after run. This includes Arduino and serial test code.

## Host and footprint evidence

- Candidate pytest/oracle suite: 1 passed, with its own exhaustive small cases and seeded full-width checks.
- Host GCC C11 `-O2 -Wall -Wextra -Werror` smoke passed wrap-to-end, full/empty, invalid occupancy, and output preservation.
- Xtensa GCC `-Os`: object `.text` 56 B, `.data`/`.bss` 0 B; stack report 32 B. No heap/global storage.
- Clang-cl host compiler unavailable because MSVC standard-library headers are absent; target was compiled with Xtensa GCC.

## Embedded usefulness and alternatives

**Useful when:** a ring-buffer consumer can read only to the physical end before issuing a second read after wrap; for DMA spans, packet queues, flash/storage windows, and telemetry buffers. The count includes occupancy so a full buffer is distinguishable from empty when caller tracks `used`.

**Not useful when:** data is stored in a linear buffer, the caller already has an easily verified contiguous count, or ring layout is power-of-two and a specialized span calculation already exists. This helper does not return the second wrapped segment or manage head/tail concurrency. Floating point and lookup tables are unnecessary.

## Redundancy analysis and limitations

The result is the simple `min(used, capacity-tail)` expression with checked metadata; a local expression is better for a one-off use. Its reusable value is naming and preventing invalid occupancy/tail from silently yielding a plausible span, so it remains specialized. It does not validate backing memory length, element size, DMA alignment, or synchronization; those are outside the numeric contract.
