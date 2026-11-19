# ESP32-S3 validation: `rm_clock_ppm_error_i32`

## Target and setup

- Board: ESP32-S3 USB Serial/JTAG, MAC `3c:0f:02:d9:76:f0`, CPU 240 MHz.
- Build/upload: Arduino CLI 1.4.1, ESP32 core 3.3.10.
- Harness footprint: 280,667 bytes flash; 21,508 bytes globals.
- Firmware executes the isolated C implementation. Python computes exact `Fraction` ratios and ties-to-even results, then matches a digest over each status/output pair.

## Results

| Workload | Calls | Rejected (unrepresentable/zero ref) | Mean cycles/call | Mean time/call | Maximum observed |
|---|---:|---:|---:|---:|---:|
| Exhaustive measured/nominal U8 rates, nominal 1–255 | 65,280 | 0 | 235.07 | 0.979 us | 1,656 cycles |
| Endpoint/tie vectors plus seeded full-U32 frequency pairs | 100,006 | 21 | 229.57 | 0.957 us | 1,640 cycles |

All 165,286 status/output pairs matched the independent Fraction oracle, including transactional output preservation for failures. Fixed vectors include ties-to-even with even/odd quotients, equality, zero reference, and full U32 endpoints. Observed maxima are not WCET bounds. Stateless scalar conversion; cumulative long-run testing does not apply.

## Embedded use and cost

Useful for low-rate crystal/oscillator calibration, RTC verification, timer frequency diagnostics, and choosing correction direction. The signed ppm result makes whether the clock is fast or slow explicit. It is specialized; absolute tolerance can use the existing unsigned ppm helper plus a comparison. At 240 MHz, measured cost was about 0.96–0.98 us per call; host GCC object is 256 bytes with 8-byte reported stack. GCC strict contract, 65,280 exhaustive plus 100,000 seeded Fraction host cases, Clang strict, clang-cl `/W4 /WX`, and Arduino/Xtensa validations passed. Sanitizers unavailable.
