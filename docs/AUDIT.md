# Audit summary

## Public API

- 57 callable C99 functions are declared under include/temporis/.
- All 57 public functions have direct calls in enabled test sources.
- Public symbols and types use the temporis_ namespace.
- CMake supports static linking, installation, and find_package consumption.

## Verified behavior and host evidence

The frame sequence gap operation uses modulo-2^32 subtraction and rejects the exact half-range ambiguity. This modular behavior does not provide recovery after multiple full counter cycles and is not an absolute timestamp comparison.

GCC 13.3.0, Clang 18.1.3, and MSVC 19.42 Debug/Release each passed 48/48 CTest tests on the recorded full-suite revision. GCC ASan and UBSan each passed 48/48 on that revision. The current direct-gap differential test adds 100,000 deterministic cases for three operations; GCC 16.1.0 Release passed the 49/49 current CTest suite. The targeted MSVC Release test for ring distance passed 1/1.

Installed package consumption, add_subdirectory integration, selected-source C integration, aggregate C/C++ header checks, and whole-archive linking passed in local checks.

## Remaining limits

Current ESP32-S3 API validation: HW NOT VERIFIED. Per-operation cycles and isolated flash, static RAM, and stack: NOT MEASURED. The 100,000-case target does not apply to every API, and finite tests do not prove complete mathematical correctness.