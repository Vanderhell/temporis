# Temporis architecture

- `include/temporis/` contains self-contained public C99 headers using the library-specific namespace.
- `src/` contains explicitly listed production translation units. Private helpers use internal linkage.
- `tests/` contains enabled CTest programs and direct API tests.
- `tests/oracle/` preserves hash-verified original headers, sources, module packages, catalogs and tests for provenance and oracle comparison; these files are excluded from the production target and package.
- `cmake/` contains package configuration for installed `Temporis::Temporis` consumers.

The library has no required operating-system, heap or third-party runtime dependency. Selected-file integration requires compiling the chosen source unit and its explicitly included internal dependencies.
