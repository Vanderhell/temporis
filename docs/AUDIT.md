# Temporis audit register

## Scope and status

- Callable public API: **57 functions**; current test source inventory finds direct calls for **57/57**.
- Public headers: 57 operation declarations plus the shared filter-state type header. All public headers compile together from C99 and C++11 translation units.
- Private support: LoRa payload-symbol calculation and checked signed subtraction are file-local; neither is exposed as a public operation.
- Confirmed link defect fixed: `timesync_offset_i64` referenced `checked_sub_i64`, which had a declaration but no implementation in this product. A private checked subtraction helper now rejects signed overflow before evaluation; the direct regression covers extreme overflow and unchanged output.
- Public namespace: operation symbols/types/macros use the `temporis_` namespace. The `frame_seq_gap` public name reflects its documented operation and has boundary and seeded tests for its half-range behavior.
- Product artifacts: archived original source/header/test/module/catalog content is preserved under `tests/oracle/`, excluded from production source lists and installs.

## Current verification

- GCC 16.1.0 MinGW strict Release library + example build: PASS; current CTest matrix under MinGW: NOT RUN.
- GCC 13.3.0 Ubuntu Debug/Release: PASS, 48/48 each.
- Clang 18.1.3 Ubuntu Debug/Release: PASS, 48/48 each.
- MSVC 19.42.34444 Debug/Release: PASS, 48/48 each.
- ClangCL final revision: NOT RUN.
- GCC ASan and UBSan (Ubuntu 24.04): PASS, 48/48 each.
- Package install + external `find_package`: PASS. `add_subdirectory` consumer and direct C source integration: PASS. Whole-archive symbol scan: 57 unique global symbols, all `temporis_`, zero duplicate definitions. GitHub Actions run `46062788732` for source commit `676894dbcf222939c1f37fabcf24453d4d4d6dde`: all 8 jobs failed before their first step; GitHub annotated failed account payment/spending limit. Remote CI execution: NOT RUN. ESP32-S3 current-revision validation: NOT VERIFIED.
- Performance and isolated memory footprint: NOT MEASURED.

## Limits

The direct-call inventory is not equivalent to semantic coverage. The newly added deterministic 100,000-case differential loops cover three operations; not every numerical API has reached that sample target. Historical hardware markers from prior names/source revisions are not current-source hardware verification. `frame_seq_gap` interprets sequence distance modulo 2^32 and rejects the exact half-range ambiguity; no multi-wrap recovery is supported.
