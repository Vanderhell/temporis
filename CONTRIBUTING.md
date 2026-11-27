# Contributing

Keep the public C99 API deterministic and dependency-free. Preserve documented units, overflow handling, rounding and failure behavior. Add a direct test for each changed operation and run the strict Debug and Release CTest configurations before proposing changes.

```sh
cmake -S . -B build -DTEMPORIS_BUILD_TESTS=ON -DTEMPORIS_STRICT_WARNINGS=ON
cmake --build build
ctest --test-dir build --output-on-failure
```
