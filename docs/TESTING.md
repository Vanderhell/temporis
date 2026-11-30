# Temporis testing

## Build and run

```sh
cmake -S . -B build -DTEMPORIS_BUILD_TESTS=ON -DTEMPORIS_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --config Debug
ctest --test-dir build -C Debug --output-on-failure
cmake -S . -B build-release -DTEMPORIS_BUILD_TESTS=ON -DTEMPORIS_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Release
cmake --build build-release --config Release
ctest --test-dir build-release -C Release --output-on-failure
```

CTest previously registered **48 checks**: 46 C unit/differential programs, one C translation unit that includes all public headers together, and one C++11 translation unit that includes the same headers. The current tree registers **49**: 47 C unit/differential programs and the same two aggregate-header tests. The C++ check is added when a C++ compiler is available. `tests/direct_api_gaps.c` directly tests the 14 APIs that lacked root direct calls. Its checks use an explicit `CHECK` macro. Existing `assert`-based test programs undefine `NDEBUG` on their test targets, including Release.

## Executed strict host and sanitizer matrix

- GCC 16.1.0 Windows MinGW: strict Release library and example build PASS; current 48-test matrix NOT RUN with this toolchain.
- GCC 13.3.0 Ubuntu 24.04 WSL, Debug/Release: PASS, 48/48 each.
- Clang 18.1.3 Ubuntu 24.04 WSL, Debug/Release: PASS, 48/48 each.
- MSVC 19.42.34444, Debug/Release: PASS, 48/48 each.
- ClangCL: NOT RUN on the final header/test revision. Clang 18.1.3 Linux Debug/Release is the executed Clang matrix.
- GCC 13.3.0 Ubuntu 24.04 ASan: PASS, 48/48.
- GCC 13.3.0 Ubuntu 24.04 UBSan: PASS, 48/48.
- Strict flags: GCC/Clang `-std=c99 -Wall -Wextra -Wpedantic -Werror`; MSVC `/W4 /WX`.

The new direct-gap test includes 100,000 fixed-seed cases each for ratio ceiling, checked left-shift and modulo phase delta. Other APIs have direct calls, deterministic/boundary tests, and preserved oracle tests in varied scope; this does not imply 100,000 differential cases for every API or exhaustive correctness.

`tests/ring_distance_forward_u32_differential.c` tests capacities 1, 2, 3, 127, 128, 129, and `UINT32_MAX`, then 100,000 fixed-seed capacity/index pairs. The independent `uint64_t` modulo oracle also checks the inverse ring identity and unchanged output for zero capacity, out-of-range indices, and NULL. GCC 16.1.0 strict C99 Release full CTest passed 49/49 (3.60 s); MSVC 19.42.34444 strict Release targeted CTest passed 1/1 (0.21 s). No production algorithm change was needed.

## Hardware

CMake install + external `find_package`, `add_subdirectory` consumption, direct single-source C integration, C/C++ aggregate-header compilation, and full-archive symbol scan: PASS. Current-revision ESP32-S3 API validation: **HW NOT VERIFIED**. No per-API current firmware, cycle, flash, RAM or stack measurements were run. Historical project-level hardware records are not evidence for the namespaced revision. The workflow triggered by source commit `676894dbcf222939c1f37fabcf24453d4d4d6dde` created 8 jobs, all blocked before steps by GitHub account payment/spending limits; remote job execution did not occur.
