# ESP32-S3 validation: `rm_clock_ppm_compensate_u32`

## Target and setup

- Board: ESP32-S3 USB Serial/JTAG, MAC `3c:0f:02:d9:76:f0`, CPU 240 MHz.
- Build/upload: Arduino CLI 1.4.1, ESP32 core 3.3.10.
- Harness footprint: 280,607 bytes flash; 21,508 bytes globals.
- Firmware invokes the isolated C implementation. Python uses exact `Fraction` nearest-even rounding, checks output range, then compares a digest across every status/output pair.

## Results

| Workload | Calls | Rejected | Mean cycles/call | Mean time/call | Maximum observed |
|---|---:|---:|---:|---:|---:|
| Exhaustive ticks 0–511 × ppm -512…512 | 524,800 | 0 | 210.49 | 0.877 us | 1,357 cycles |
| Endpoint/denominator/rounding vectors + seeded full-width ticks and signed ppm | 100,048 | 50,416 | 125.79 | 0.524 us | 1,372 cycles |

All 624,848 status/output results matched the independent exact oracle. The random full-width workload frequently rejects nonpositive denominators or corrected values above U32; failures preserved the sentinel. Timing is observed latency, not a WCET guarantee. Stateless conversion; long-run state testing does not apply.

## Embedded use and cost

Useful to correct RTC/timer deltas after clock calibration when signed integer ppm is known. It can fail near a singular denominator or when corrected ticks exceed U32; callers must propagate that failure. This specialized function performs 64-bit division, so it is best in a low-rate diagnostics/calibration path rather than a tight ISR. Observed successful-small-domain calls averaged 0.877 us on a 240 MHz ESP32-S3. Host GCC `-Os` object is 176 bytes with 8-byte reported stack. GCC strict contract, 724,848 exact Fraction host cases plus 100,000 monotonicity checks, Clang strict, clang-cl `/W4 /WX`, and Arduino/Xtensa validations passed. Sanitizers unavailable.
