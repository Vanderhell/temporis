# Testing

## Run the test suite

```sh
cmake -S . -B build -DTEMPORIS_BUILD_TESTS=ON -DTEMPORIS_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --config Debug
ctest --test-dir build -C Debug --output-on-failure
```

Use a separate build directory and CMAKE_BUILD_TYPE=Release. Checks remain active in Release.

## Recorded results

- GCC 13.3.0 Debug and Release: 48/48 CTest PASS each.
- Clang 18.1.3 Debug and Release: 48/48 PASS each.
- MSVC 19.42 Debug and Release: 48/48 PASS each.
- GCC ASan and UBSan: 48/48 PASS each on the same recorded revision.
- GCC 16.1.0 Release: current suite 49/49 PASS, including a 100,000-case ring-distance differential test.
- MSVC 19.42 Release: targeted ring-distance differential test 1/1 PASS.

The test suite includes direct calls for all 57 APIs. The direct-gap test exercises ratio ceiling, checked left shift, and modular phase difference with 100,000 fixed-seed cases per applicable operation. A separate ring-distance test checks varied capacities, 100,000 deterministic index pairs, inverse identities, invalid inputs, and output preservation.

## Hardware and performance

Current ESP32-S3 API-level validation: HW NOT VERIFIED. Per-API cycles and isolated flash, static RAM, and stack: NOT MEASURED. Recorded host timings are not hardware performance measurements.