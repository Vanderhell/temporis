# Temporis Audit register

## Scope and current evidence

- Project scope: Time, deadlines, periodic windows and sequence timing.
- Implemented public declarations inventoried from `include/` and matched to `src/`: 57.
- Candidate package assignments: 54; assignments are provisional and do not establish API equivalence.
- Root CTest C sources: 45.
- Direct-call scan: 43 root-test source, 43 preserved module-test source, 14 without a located direct call.
- Overall readiness: imported for review; not release-ready.

## Remaining audit work

- Independently review every implementation and the complete API contract; this inventory is not a correctness proof.
- Add and enable direct deterministic, boundary, failure-contract, and independent-reference tests for missing or weakly tested APIs.
- Complete build and execution of all preserved module tests; direct-call scans alone do not prove passing behavior.
- Add an individually identifiable hardware check for each API before claiming per-primitive hardware coverage.
- Run the full sanitizer/toolchain matrix on the exact final source revision and collect isolated performance/memory measurements before release.
