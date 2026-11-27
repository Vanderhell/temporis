# ESP32-S3 device validation ? rm_earliest_deadline_select_u32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Build/upload and flash hash verification passed.
- Harness footprint: 278,407 B flash (21%); 21,436 B global RAM (6%), including runtime.
- Three runs ? 30,007 arrays (90,021 total), array lengths 1?16. Directed cases include singleton, 0/UINT32_MAX, duplicate minima at multiple positions, all equal, descending endpoints, and empty invalid array; 30,000 seeded random arrays per run.
- Independent Python oracle selects `min((deadline,index))`, enforcing earliest value and first-index tie behavior.

| Run | Arrays | Mismatches | Mean time/array | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 30,007 | 0 | 0.59600 us | 1,339 |
| 2 | 30,007 | 0 | 0.59476 us | 1,334 |
| 3 | 30,007 | 0 | 0.59623 us | 1,323 |

All 90,021 selections matched. Suitable for small, bounded EDF runnable-task sets where an O(n) scan is simpler than a heap and deterministic tie-first behavior is desired. For larger task sets or frequent updates, a heap/ordered queue scales better; this selector does not encode deadlines relative to `now` and ordinary uint32 ordering is not wrap-safe. SPECIALIZED remains supported. Stateless; long-run state test does not apply.
