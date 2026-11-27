<p align="center"><img src="assets/banner.svg" alt="Temporis"></p>

# Temporis

Time conversion, intervals, counters, scheduling arithmetic, calendar utilities and protocol deadlines for C99 systems and embedded software.

## Capabilities

The library provides 57 small operations in category-focused headers:

- Clock drift and time-unit conversion
- Periodic scheduling, deadlines and wake-up estimates
- Modular counters, ring spans and sequence replay windows
- Calendar, time synchronization and protocol timing helpers

Operations accept caller-owned inputs, outputs and state. The implementation requires no OS services, heap allocation or third-party runtime dependencies. Each public symbol uses the `temporis_` namespace.

## Quick start

```c
#include <inttypes.h>
#include <stdio.h>
#include <temporis/time_ms_from_us_u64.h>

int main(void)
{
    uint64_t elapsed_ms = temporis_time_ms_from_us_u64(UINT64_C(1234567));
    printf("%" PRIu64 " ms\n", elapsed_ms); /* 1234 ms; conversion floors */
    return 0;
}
```

## Build and test

```sh
cmake -S . -B build -DTEMPORIS_BUILD_TESTS=ON -DTEMPORIS_STRICT_WARNINGS=ON
cmake --build build
ctest --test-dir build --output-on-failure
```

CMake exports the `Temporis::Temporis` target and supports installation and `find_package(Temporis CONFIG REQUIRED)`. For direct source integration, include the selected header under `include/temporis/` and compile its matching source file from `src/`, reviewing any explicit includes for shared operation dependencies.

## Validation status

The current host matrix passes 48/48 checks with GCC, Clang and MSVC in Debug and Release. GCC ASan and UBSan each pass 48/48. All 57 callable public operations have direct test calls; differential depth varies by operation. The last GitHub Actions run was blocked before job steps by an account payment/spending-limit restriction; see [testing](docs/TESTING.md). Current-revision ESP32-S3 validation: **HW NOT VERIFIED**. Per-operation cycles and isolated flash, static RAM and stack: **NOT MEASURED**. See [testing](docs/TESTING.md), [audit](docs/AUDIT.md) and [performance](docs/PERFORMANCE.md) for scope and limits.

## Documentation

- [API reference](docs/API_REFERENCE.md)
- [Functional guide](docs/FAMILY_GUIDE.md)
- [Architecture](docs/ARCHITECTURE.md)
- [Testing](docs/TESTING.md)
- [Performance](docs/PERFORMANCE.md)

## License

Apache License 2.0. See [LICENSE](LICENSE) and [NOTICE](NOTICE).
