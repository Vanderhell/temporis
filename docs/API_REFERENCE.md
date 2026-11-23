# Temporis API Reference

## Scope and source of truth

This inventory is extracted from the public `include/` headers. It repeats the declaration and adjacent header description so consumers can locate each primitive. This generated reference does **not** invent range, rounding, aliasing, or failure guarantees absent from the header. A missing contract detail is a review item, not an implied guarantee.

Implemented public declarations in this tree: **57**. Candidate source packages assigned: **54**; candidate count is not API count.

An included declaration without a matching implementation in this project is not counted as an implemented public API. Such declarations are listed separately as dependencies or ownership gaps below.

## Declarations

### `pc_ack_delay_u32`

- Header: `include/pc_ack_delay_u32.h`
- Declaration: `bool pc_ack_delay_u32(uint32_t encoded, uint32_t exponent, uint32_t *microseconds);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1646_ack-delay-u32_pc_ack_delay_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ble_supervision_timeout_u32`

- Header: `include/pc_ble_supervision_timeout_u32.h`
- Declaration: `bool pc_ble_supervision_timeout_u32(uint32_t interval_us, uint16_t peripheral_latency, uint16_t subrate_factor, uint32_t *timeout_10ms);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3142_ble-supervision-timeout-u32_pc_ble_supervision_timeout_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_cadence_bresenham_step_u32`

- Header: `include/pc_cadence_bresenham_step_u32.h`
- Declaration: `bool pc_cadence_bresenham_step_u32(uint32_t numerator, uint32_t denominator, uint32_t *error_accumulator, bool *event_due);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2054_cadence-bresenham-step-u32_pc_cadence_bresenham_step_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_calendar_day_mask_match_bool`

- Header: `include/pc_roundmath_calendar_day_mask_match_bool.h`
- Declaration: `bool pc_calendar_day_mask_match_bool(uint32_t mask,uint8_t day);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4211_calendar-day-mask-match-bool_pc_roundmath_calendar_day_mask_match_bool.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_calendar_nth_weekday_u32`

- Header: `include/pc_roundmath_calendar_nth_weekday_u32.h`
- Declaration: `uint8_t pc_calendar_nth_weekday_u32(uint32_t year,uint8_t month,uint8_t weekday,uint8_t nth);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4201_calendar-nth-weekday-u32_pc_roundmath_calendar_nth_weekday_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_checked_shl_u32`

- Header: `include/roundmath/checked_shl_u32.h`
- Declaration: `bool pc_checked_shl_u32(uint32_t value, unsigned shift, uint32_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/support_pc_checked_shl_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_clock_ppm_compensate_u32`

- Header: `include/pc_clock_ppm_compensate_u32.h`
- Declaration: `bool pc_clock_ppm_compensate_u32(uint32_t ticks, int32_t error_ppm, uint32_t *corrected_ticks);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1262_clock-ppm-compensate-u32_pc_clock_ppm_compensate_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_clock_ppm_error_i32`

- Header: `include/pc_clock_ppm_error_i32.h`
- Declaration: `bool pc_clock_ppm_error_i32(uint32_t measured_hz, uint32_t nominal_hz, int32_t *error_ppm);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1261_clock-ppm-error-i32_pc_clock_ppm_error_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_deadline_laxity_i32`

- Header: `include/pc_deadline_laxity_i32.h`
- Declaration: `bool pc_deadline_laxity_i32(int32_t deadline, int32_t now, int32_t remaining, int32_t *laxity);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1768_deadline-laxity-i32_pc_deadline_laxity_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_dma_ring_advance_u32`

- Header: `include/pc_dma_ring_advance_u32.h`
- Declaration: `bool pc_dma_ring_advance_u32(uint32_t index,uint32_t step,uint32_t capacity,uint32_t *out_index);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2306_dma-ring-advance-u32_pc_dma_ring_advance_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_earliest_deadline_select_u32`

- Header: `include/pc_earliest_deadline_select_u32.h`
- Declaration: `bool pc_earliest_deadline_select_u32(const uint32_t *deadlines, size_t count, size_t *index);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1770_earliest-deadline-select-u32_pc_earliest_deadline_select_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_frame_seq_gap_experiment`

- Header: `include/frame_seq_gap.h`
- Declaration: `bool pc_frame_seq_gap_experiment(uint32_t previous, uint32_t received, uint32_t *missing);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1632_frame-seq-gap-u32_pc_frame_seq_gap.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_gnss_week_expand_u32`

- Header: `include/pc_gnss_week_expand_u32.h`
- Declaration: `bool pc_gnss_week_expand_u32(uint32_t truncated_week, uint32_t reference_week, uint32_t *expanded_week);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3743_gnss-week-expand-u32_pc_gnss_week_expand_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lora_airtime_q24_seconds`

- Header: `include/pc_lora_airtime_q.h`
- Declaration: `bool pc_lora_airtime_q24_seconds(uint32_t payload_bytes, uint8_t spreading_factor, uint32_t bandwidth_hz, uint8_t coding_rate, bool crc_enabled, bool implicit_header, bool low_data_rate_optimize, uint16_t preamble_symbols, uint64_t *airtime_q24_seconds);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3183_lora-airtime-q_pc_lora_airtime_q.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mod_compare_window_u32`

- Header: `include/pc_mod_compare_window_u32.h`
- Declaration: `bool pc_mod_compare_window_u32(uint32_t start, uint32_t end, uint32_t point, int *comparison);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0048_mod-compare-window-u32_pc_mod_compare_window_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mod_phase_unwrap_i32`

- Header: `include/roundmath/mod_phase_unwrap_i32.h`
- Declaration: `bool pc_mod_phase_unwrap_i32(uint32_t previous, uint32_t current, int32_t *delta);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/support_pc_mod_phase_unwrap_i32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_occupancy_max_burst_u32`

- Header: `include/pc_occupancy_max_burst_u32.h`
- Declaration: `bool pc_occupancy_max_burst_u32(const bool *samples, uint32_t count, uint32_t *maximum);`
- Header description: Return the longest run of true samples in a nonempty array. On invalid arguments, return false and leave *maximum unchanged.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2968_occupancy-max-burst-u32_pc_occupancy_max_burst_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_period_count_until_u32`

- Header: `include/pc_period_count_until_u32.h`
- Declaration: `bool pc_period_count_until_u32(uint32_t now, uint32_t deadline, uint32_t period, uint32_t *count);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0167_period-count-until-u32_pc_period_count_until_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_period_jitter_i32`

- Header: `include/pc_period_jitter_i32.h`
- Declaration: `bool pc_period_jitter_i32(uint32_t previous, uint32_t current, uint32_t nominal_period, int32_t *jitter);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0168_period-jitter-i32_pc_period_jitter_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ratio_ceil_u32`

- Header: `include/roundmath/ratio_ceil_u32.h`
- Declaration: `bool pc_ratio_ceil_u32(uint32_t numerator, uint32_t denominator, uint32_t *quotient);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/support_pc_ratio_ceil_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ring_advance_u32`

- Header: `include/pc_ring_advance_u32.h`
- Declaration: `bool pc_ring_advance_u32(uint32_t index,uint32_t steps,uint32_t capacity,uint32_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0683_ring-advance-u32_pc_ring_advance_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ring_contains_window_u32`

- Header: `include/pc_ring_contains_window_u32.h`
- Declaration: `bool pc_ring_contains_window_u32(uint32_t start,uint32_t index,uint32_t length,uint32_t capacity,bool *contains);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0687_ring-contains-window-u32_pc_ring_contains_window_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ring_contiguous_read_u32`

- Header: `include/pc_ring_contiguous_read_u32.h`
- Declaration: `bool pc_ring_contiguous_read_u32(uint32_t tail,uint32_t used_count,uint32_t capacity,uint32_t *span_length);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0693_ring-contiguous-read-u32_pc_ring_contiguous_read_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ring_distance_forward_u32`

- Header: `include/roundmath/ring_distance_forward_u32.h`
- Declaration: `bool pc_ring_distance_forward_u32(uint32_t from,uint32_t to,uint32_t capacity,uint32_t *distance);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/support_pc_ring_distance_forward_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ring_retreat_u32`

- Header: `include/pc_ring_retreat_u32.h`
- Declaration: `bool pc_ring_retreat_u32(uint32_t index,uint32_t steps,uint32_t capacity,uint32_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0684_ring-retreat-u32_pc_ring_retreat_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ring_split_span_u32`

- Header: `include/pc_ring_split_span_u32.h`
- Declaration: `bool pc_ring_split_span_u32(uint32_t index, uint32_t length, uint32_t capacity, uint32_t *first, uint32_t *second);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0695_ring-split-span-u32_pc_ring_split_span_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rtc_day_of_year_u32`

- Header: `include/pc_roundmath_rtc_day_of_year_u32.h`
- Declaration: `uint16_t pc_rtc_day_of_year_u32(uint32_t year, uint8_t month, uint8_t day);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4183_rtc-day-of-year-u32_pc_roundmath_rtc_day_of_year_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rtc_days_in_month_u32`

- Header: `include/pc_roundmath_rtc_days_in_month_u32.h`
- Declaration: `uint8_t pc_rtc_days_in_month_u32(uint32_t year, uint8_t month);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4182_rtc-days-in-month-u32_pc_roundmath_rtc_days_in_month_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rtc_is_leap_year_u32`

- Header: `include/pc_roundmath_rtc_is_leap_year_u32.h`
- Declaration: `bool pc_rtc_is_leap_year_u32(uint32_t year);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4181_rtc-is-leap-year-u32_pc_roundmath_rtc_is_leap_year_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rtc_next_hour_i64`

- Header: `include/pc_roundmath_rtc_next_hour_i64.h`
- Declaration: `bool pc_rtc_next_hour_i64(int64_t t, int64_t *next);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4199_rtc-next-hour-i64_pc_roundmath_rtc_next_hour_i64.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rtc_next_midnight_i64`

- Header: `include/pc_roundmath_rtc_next_midnight_i64.h`
- Declaration: `bool pc_rtc_next_midnight_i64(int64_t unix_seconds, int64_t *next_midnight);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4197_rtc-next-midnight-i64_pc_roundmath_rtc_next_midnight_i64.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rtc_next_minute_i64`

- Header: `include/pc_roundmath_rtc_next_minute_i64.h`
- Declaration: `bool pc_rtc_next_minute_i64(int64_t t, int64_t *next);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4198_rtc-next-minute-i64_pc_roundmath_rtc_next_minute_i64.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rtc_time_valid_bool`

- Header: `include/pc_roundmath_rtc_time_valid_bool.h`
- Declaration: `bool pc_rtc_time_valid_bool(uint8_t hour, uint8_t minute, uint8_t second);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4186_rtc-time-valid-bool_pc_roundmath_rtc_time_valid_bool.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rtc_weekday_u32`

- Header: `include/pc_roundmath_rtc_weekday_u32.h`
- Declaration: `uint8_t pc_rtc_weekday_u32(uint32_t year, uint8_t month, uint8_t day);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4184_rtc-weekday-u32_pc_roundmath_rtc_weekday_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rto_estimate_u32`

- Header: `include/pc_rto_estimate_u32.h`
- Declaration: `bool pc_rto_estimate_u32(uint32_t srtt, uint32_t rttvar, uint32_t granularity, uint32_t minimum, uint32_t maximum, uint32_t *rto);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1644_rto-estimate-u32_pc_rto_estimate_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_seq_expand_u16_u32`

- Header: `include/pc_seq_expand_u16_u32.h`
- Declaration: `bool pc_seq_expand_u16_u32(uint32_t reference, uint16_t raw, uint32_t *expanded);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0709_seq-expand-u16-u32_pc_seq_expand_u16_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_seq_gap_count_u16`

- Header: `include/pc_seq_gap_count_u16.h`
- Declaration: `bool pc_seq_gap_count_u16(uint16_t previous, uint16_t current, uint16_t *missing);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0706_seq-gap-count-u16_pc_seq_gap_count_u16.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_seq_replay_window_u32_update`

- Header: `include/pc_seq_replay_window_u32.h`
- Declaration: `pc_seq_replay_window_u32_result pc_seq_replay_window_u32_update( pc_seq_replay_window_u32_state *state, uint32_t sequence);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0719_seq-replay-window-u32_pc_seq_replay_window_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_sequence_period_detect_u32`

- Header: `include/pc_sequence_period_detect_u32.h`
- Declaration: `bool pc_sequence_period_detect_u32(uint32_t initial, pc_sequence_next_u32_fn next, void *context, uint32_t max_next_calls, pc_sequence_period_u32 *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0160_sequence-period-detect-u32_pc_sequence_period_detect_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_sleep_break_even_u32`

- Header: `include/pc_sleep_break_even_u32.h`
- Declaration: `bool pc_sleep_break_even_u32(uint32_t transition_energy_uj, uint32_t saving_power_uw, uint32_t *residency_us);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4683_sleep-break-even-u32_pc_sleep_break_even_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_sleep_wakeup_rate_q`

- Header: `include/pc_sleep_wakeup_rate_q.h`
- Declaration: `bool pc_sleep_wakeup_rate_q(uint32_t wake_count, uint32_t elapsed_ms, uint32_t *rate_q16);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4697_sleep-wakeup-rate-q_pc_sleep_wakeup_rate_q.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_tcpseq_window_free_u32`

- Header: `include/pc_tcpseq_window_free_u32.h`
- Declaration: `bool pc_tcpseq_window_free_u32(uint32_t snd_una, uint32_t snd_nxt, uint32_t snd_wnd, uint32_t *free_window);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4110_tcpseq-window-free-u32_pc_tcpseq_window_free_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_tick_expand_backward_u32`

- Header: `include/pc_tick_expand_backward_u32.h`
- Declaration: `bool pc_tick_expand_backward_u32(uint64_t reference, uint32_t raw, uint64_t *expanded);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2350_tick-expand-backward-u32_pc_tick_expand_backward_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_tick_expand_forward_u32`

- Header: `include/pc_tick_expand_forward_u32.h`
- Declaration: `bool pc_tick_expand_forward_u32(uint64_t reference, uint32_t raw, uint64_t *expanded);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2349_tick-expand-forward-u32_pc_tick_expand_forward_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_time_ms_from_us_u64`

- Header: `include/pc_time_ms_from_us_u64.h`
- Declaration: `uint64_t pc_time_ms_from_us_u64(uint64_t microseconds);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4221_time-ms-from-us-u64_pc_time_ms_from_us_u64.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_time_ns_from_us_u64`

- Header: `include/pc_time_ns_from_us_u64.h`
- Declaration: `bool pc_time_ns_from_us_u64(uint64_t microseconds, uint64_t *nanoseconds);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4223_time-ns-from-us-u64_pc_time_ns_from_us_u64.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_time_us_from_ms_u64`

- Header: `include/pc_time_us_from_ms_u64.h`
- Declaration: `bool pc_time_us_from_ms_u64(uint64_t milliseconds, uint64_t *microseconds);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4222_time-us-from-ms-u64_pc_time_us_from_ms_u64.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_time_us_from_ns_u64`

- Header: `include/pc_time_us_from_ns_u64.h`
- Declaration: `uint64_t pc_time_us_from_ns_u64(uint64_t nanoseconds);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4224_time-us-from-ns-u64_pc_time_us_from_ns_u64.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_timer_window_contains_u32`

- Header: `include/pc_timer_window_contains_u32.h`
- Declaration: `bool pc_timer_window_contains_u32(uint32_t start, uint32_t duration, uint32_t now, bool *contains);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0171_timer-window-contains-u32_pc_timer_window_contains_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_timesync_delay_filter_u64_reset`

- Header: `include/pc_roundmath_timesync_delay_filter_u64.h`
- Declaration: `void pc_timesync_delay_filter_u64_reset(pc_timesync_delay_filter_u64_state *state);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4166_timesync-delay-filter-u64_pc_roundmath_timesync_delay_filter_u64.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_timesync_delay_filter_u64_update`

- Header: `include/pc_roundmath_timesync_delay_filter_u64.h`
- Declaration: `bool pc_timesync_delay_filter_u64_update(pc_timesync_delay_filter_u64_state *state, uint64_t sample);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4166_timesync-delay-filter-u64_pc_roundmath_timesync_delay_filter_u64.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_timesync_delay_u64`

- Header: `include/pc_roundmath_timesync_delay_u64.h`
- Declaration: `bool pc_timesync_delay_u64(uint64_t t1, uint64_t t2, uint64_t t3, uint64_t t4, uint64_t *delay);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4162_timesync-delay-u64_pc_roundmath_timesync_delay_u64.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_timesync_epoch_compare_u64`

- Header: `include/pc_roundmath_timesync_epoch_compare_u64.h`
- Declaration: `bool pc_timesync_epoch_compare_u64(uint64_t a, uint64_t b, int8_t *order);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4176_timesync-epoch-compare-u64_pc_roundmath_timesync_epoch_compare_u64.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_timesync_offset_i64`

- Header: `include/pc_roundmath_timesync_offset_i64.h`
- Declaration: `bool pc_timesync_offset_i64(int64_t t1, int64_t t2, int64_t t3, int64_t t4, int64_t *offset);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4161_timesync-offset-i64_pc_roundmath_timesync_offset_i64.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_timesync_roundtrip_u64`

- Header: `include/pc_roundmath_timesync_roundtrip_u64.h`
- Declaration: `bool pc_timesync_roundtrip_u64(uint64_t t1, uint64_t t4, uint64_t *roundtrip);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4163_timesync-roundtrip-u64_pc_roundmath_timesync_roundtrip_u64.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_timesync_window_overlap_u64`

- Header: `include/pc_roundmath_timesync_window_overlap_u64.h`
- Declaration: `bool pc_timesync_window_overlap_u64(uint64_t a_start, uint64_t a_end, uint64_t b_start, uint64_t b_end);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4179_timesync-window-overlap-u64_pc_roundmath_timesync_window_overlap_u64.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_uart_fifo_time_to_full_q`

- Header: `include/pc_uart_fifo_time_to_full_q.h`
- Declaration: `bool pc_uart_fifo_time_to_full_q(uint32_t free_slots, uint32_t baud_bps, uint32_t bits_per_character, uint32_t *time_q16);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3054_uart-fifo-time-to-full-q_pc_uart_fifo_time_to_full_q.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

## Declarations not implemented in this project

These headers are retained as dependency or provenance artifacts. They are not counted as this project's callable API until a corresponding implementation is included and linked.

- `pc_checked_sub_i64` — `include/roundmath/checked_sub_i64.h`; no definition found under this project's `src/`.
