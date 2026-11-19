# ESP32-S3 device validation ? rm_deadline_laxity_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36; build/upload/hash verification passed.
- Sketch footprint: 278,387 B flash (21%), 21,436 B global RAM (6%), including harness/runtime.
- Three runs ? 30,245 input triples (90,735 total), including all pairings of signed endpoint values with remaining-time boundaries and 30,000 seeded full-width triples per run. Invalid output range must return false and preserve sentinel.
- Independent Python arbitrary-precision oracle evaluates `deadline - now - remaining` and checks int32 representability.

| Run | Triples | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 30,245 | 0 | 0.10497 us | 497 |
| 2 | 30,245 | 0 | 0.10544 us | 1,068 |
| 3 | 30,245 | 0 | 0.10514 us | 1,067 |

All 90,735 calls matched with transactional output preservation. This is useful in fixed-priority/EDF scheduling diagnostics when times and remaining work share a signed nonwrapping scale and a representable laxity value is needed. It is not a wraparound timer primitive; callers must first map time to an unambiguous signed horizon. For known-safe ranges a direct expression is cheaper, and the int64 arithmetic costs more on 32-bit MCUs than native-width math. SPECIALIZED supported; stateless, no long-run state test applies.
