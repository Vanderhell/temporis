# Temporis functional guide

Temporis groups deterministic time, scheduling, counter, sequence and calendar operations for embedded and systems software. The public C API contains 57 callable functions, each declared in its own category-focused header under `include/temporis/`.

## Functional areas

- **Clock and unit conversion:** clock drift, tick conversion, periodic counts and wake-up estimates.
- **Deadlines and scheduling:** deadline laxity, earliest-deadline selection, break-even calculations and cadence stepping.
- **Counters and rings:** modular windows, ring traversal and split spans.
- **Sequences and protocols:** sequence expansion, replay windows, ACK/RTO, UART, BLE, LoRa and GNSS timing.
- **Calendar and synchronization:** Gregorian calendar helpers, time synchronization intervals, round-trip and delay filtering.

Read each public header and the [API reference](API_REFERENCE.md) for exact domains and failure behavior. The category labels describe navigation and do not imply interchangeable semantics.
