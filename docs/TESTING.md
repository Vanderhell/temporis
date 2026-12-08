# Testing

## Build and run

The library test suite is registered with CTest. A strict Release build can be configured and run with:

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release -DTEMPORIS_BUILD_TESTS=ON -DTEMPORIS_STRICT_WARNINGS=ON
cmake --build build --config Release --parallel
ctest --test-dir build --config Release --output-on-failure
```

Use a separate build directory for Debug builds. With a single-configuration generator, set CMAKE_BUILD_TYPE to Debug or Release at configure time. With a multi-configuration generator, select the configuration with --config for build and -C for CTest.

Test cases are maintained in the tests directory. Optional extended or compiler-specific test targets are controlled by the CMake options documented in the root CMakeLists.txt.

## ESP32-S3 validation — 2026-12-08

A dedicated ESP-IDF harness built with ESP-IDF 5.5.1 and Xtensa GCC 14.2.0 at `-O3` ran on an ESP32-S3 revision v0.2 at 240 MHz. The serial result was `TEMPORIS_HW_ALL_PASS|passed=48/48|first_failed=0`. The 48 entries are the test programs listed in `tests/hardware_esp32s3/main/CMakeLists.txt`; this count is not a claim that each public API has a separate hardware test entry.

The host vector emitter for `temporis_frame_seq_gap` retains its seeded vector output on host. On ESP-IDF it instead runs compact deterministic boundary checks to keep the serial test run readable; the separate differential test also ran as one of the hardware entries. The application image was written only to offset `0x10000`. No bootloader, partition table, or NVS region was written.

## Direct-call coverage and sanitizer validation ? 2026-12-08

- Direct API call scan: 57/57 public callable functions are called from test source compiled into a CTest-registered executable. This records direct call coverage; it is not branch or exhaustive correctness coverage.
- Sanitizers: MSYS2 Clang 22.1.7, Debug, `-fsanitize=address,undefined` ? configure, build and all registered CTest tests passed.
- Host matrix: GCC 16.1.0 and Clang 22.1.8 (Windows GNU target), Debug and Release; MSVC 19.42.34444.0, Debug and Release ? configure, build and CTest passed.
