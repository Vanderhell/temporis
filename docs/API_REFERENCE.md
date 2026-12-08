# Temporis API Reference

The public API has **57 callable operations**. Every operation has at least one direct call in a CTest source. This inventory is generated from public headers and current tests. Header comments record the documented contracts; use the cited header and implementation for details beyond those comments.

## `temporis_ack_delay_u32`

- Header: `temporis/ack_delay_u32.h`
- Declaration: `bool temporis_ack_delay_u32(uint32_t encoded, uint32_t exponent, uint32_t *microseconds);`
- Header contract: Decode a QUIC ACK Delay field value in microseconds. The uint32 encoded value is multiplied by 2^exponent; exponent must be <= 20 and the result must fit uint32. False leaves *microseconds unchanged.

## `temporis_ble_supervision_timeout_u32`

- Header: `temporis/ble_supervision_timeout_u32.h`
- Declaration: `bool temporis_ble_supervision_timeout_u32(uint32_t interval_us, uint16_t peripheral_latency, uint16_t subrate_factor, uint32_t *timeout_10ms);`
- Header contract: Return the minimum valid BLE supervision timeout in 10 ms units. interval_us must be a negotiated Core 6.2 connInterval (375 us..4 s, multiple of 125 us) supported by the peer/controller. factor is 1..500 and factor * (latency + 1) must be <= 500. Returns false if the inputs are invalid or no timeout <= 32 s satisfies the strict Core constraint. On failure, leaves *timeout_10ms unchanged.

## `temporis_cadence_bresenham_step_u32`

- Header: `temporis/cadence_bresenham_step_u32.h`
- Declaration: `bool temporis_cadence_bresenham_step_u32(uint32_t numerator, uint32_t denominator, uint32_t *error_accumulator, bool *event_due);`
- Header contract: Advance a caller-owned fractional cadence error by numerator/denominator. One event is reported when the accumulated error crosses the denominator.

## `temporis_calendar_day_mask_match_bool`

- Header: `temporis/calendar_day_mask_match_bool.h`
- Declaration: `bool temporis_calendar_day_mask_match_bool(uint32_t mask,uint8_t day);`
- Header contract: Day-of-month mask: bit 0 selects day 1; invalid day returns false.

## `temporis_calendar_nth_weekday_u32`

- Header: `temporis/calendar_nth_weekday_u32.h`
- Declaration: `uint8_t temporis_calendar_nth_weekday_u32(uint32_t year,uint8_t month,uint8_t weekday,uint8_t nth);`
- Header contract: weekday Monday=0..Sunday=6; nth=1..5; 0 means invalid/nonexistent.

## `temporis_checked_shl_u32`

- Header: `temporis/checked_shl_u32.h`
- Declaration: `bool temporis_checked_shl_u32(uint32_t value, unsigned shift, uint32_t *result);`

## `temporis_clock_ppm_compensate_u32`

- Header: `temporis/clock_ppm_compensate_u32.h`
- Declaration: `bool temporis_clock_ppm_compensate_u32(uint32_t ticks, int32_t error_ppm, uint32_t *corrected_ticks);`

## `temporis_clock_ppm_error_i32`

- Header: `temporis/clock_ppm_error_i32.h`
- Declaration: `bool temporis_clock_ppm_error_i32(uint32_t measured_hz, uint32_t nominal_hz, int32_t *error_ppm);`

## `temporis_deadline_laxity_i32`

- Header: `temporis/deadline_laxity_i32.h`
- Declaration: `bool temporis_deadline_laxity_i32(int32_t deadline, int32_t now, int32_t remaining, int32_t *laxity);`

## `temporis_dma_ring_advance_u32`

- Header: `temporis/dma_ring_advance_u32.h`
- Declaration: `bool temporis_dma_ring_advance_u32(uint32_t index,uint32_t step,uint32_t capacity,uint32_t *out_index);`

## `temporis_earliest_deadline_select_u32`

- Header: `temporis/earliest_deadline_select_u32.h`
- Declaration: `bool temporis_earliest_deadline_select_u32(const uint32_t *deadlines, size_t count, size_t *index);`
- Header contract: Select smallest absolute nonwrapping deadline; ties select first index.

## `temporis_frame_seq_gap`

- Header: `temporis/frame_seq_gap.h`
- Declaration: `bool temporis_frame_seq_gap(uint32_t previous, uint32_t received, uint32_t *missing);`

## `temporis_gnss_week_expand_u32`

- Header: `temporis/gnss_week_expand_u32.h`
- Declaration: `bool temporis_gnss_week_expand_u32(uint32_t truncated_week, uint32_t reference_week, uint32_t *expanded_week);`

## `temporis_lora_airtime_q24_seconds`

- Header: `temporis/lora_airtime_q24_seconds.h`
- Declaration: `bool temporis_lora_airtime_q24_seconds(uint32_t payload_bytes, uint8_t spreading_factor, uint32_t bandwidth_hz, uint8_t coding_rate, bool crc_enabled, bool implicit_header, bool low_data_rate_optimize, uint16_t preamble_symbols, uint64_t *airtime_q24_seconds);`
- Header contract: SX1276 packet airtime, Q24 seconds, nearest-even at final conversion. Bandwidth must be one of the SX1276 values documented in the result. Preamble is the programmed 16-bit symbol count.

## `temporis_mod_compare_window_u32`

- Header: `temporis/mod_compare_window_u32.h`
- Declaration: `bool temporis_mod_compare_window_u32(uint32_t start, uint32_t end, uint32_t point, int *comparison);`
- Header contract: Compare point to forward window [start,end]; 0 means inside.

## `temporis_mod_phase_unwrap_i32`

- Header: `temporis/mod_phase_unwrap_i32.h`
- Declaration: `bool temporis_mod_phase_unwrap_i32(uint32_t previous, uint32_t current, int32_t *delta);`
- Header contract: Return the unique shortest signed delta from `previous` to `current` modulo 2^32, in the range `[-INT32_MAX, INT32_MAX]`. The exactly antipodal difference `2^31` is ambiguous and fails. A NULL output also fails; both failures preserve `*delta`. This represents modular phase/time-counter differences only when the true elapsed interval is within half the ring; it is not a general absolute-deadline comparison.
- Direct validation: `tests/direct_api_gaps.c` checks wrap, antipodal rejection/output preservation and 100,000 deterministic pairs against a widened independent oracle.

## `temporis_occupancy_max_burst_u32`

- Header: `temporis/occupancy_max_burst_u32.h`
- Declaration: `bool temporis_occupancy_max_burst_u32(const bool *samples, uint32_t count, uint32_t *maximum);`
- Header contract: Return the longest run of true samples in a nonempty array. On invalid arguments, return false and leave *maximum unchanged.

## `temporis_period_count_until_u32`

- Header: `temporis/period_count_until_u32.h`
- Declaration: `bool temporis_period_count_until_u32(uint32_t now, uint32_t deadline, uint32_t period, uint32_t *count);`
- Header contract: Ceil future wrap-safe deadline distance / period; zero when already due.

## `temporis_period_jitter_i32`

- Header: `temporis/period_jitter_i32.h`
- Declaration: `bool temporis_period_jitter_i32(uint32_t previous, uint32_t current, uint32_t nominal_period, int32_t *jitter);`
- Header contract: Signed modular sample delta minus nominal period, checked for int32 range.

## `temporis_ratio_ceil_u32`

- Header: `temporis/ratio_ceil_u32.h`
- Declaration: `bool temporis_ratio_ceil_u32(uint32_t numerator, uint32_t denominator, uint32_t *quotient);`

## `temporis_ring_advance_u32`

- Header: `temporis/ring_advance_u32.h`
- Declaration: `bool temporis_ring_advance_u32(uint32_t index,uint32_t steps,uint32_t capacity,uint32_t *result);`
- Header contract: Advance a valid ring index by an arbitrary uint32 step count.

## `temporis_ring_contains_window_u32`

- Header: `temporis/ring_contains_window_u32.h`
- Declaration: `bool temporis_ring_contains_window_u32(uint32_t start,uint32_t index,uint32_t length,uint32_t capacity,bool *contains);`
- Header contract: Test membership in a half-open forward ring window of `length` slots.

## `temporis_ring_contiguous_read_u32`

- Header: `temporis/ring_contiguous_read_u32.h`
- Declaration: `bool temporis_ring_contiguous_read_u32(uint32_t tail,uint32_t used_count,uint32_t capacity,uint32_t *span_length);`
- Header contract: Return maximal readable contiguous span from tail to physical ring end.

## `temporis_ring_distance_forward_u32`

- Header: `temporis/ring_distance_forward_u32.h`
- Declaration: `bool temporis_ring_distance_forward_u32(uint32_t from,uint32_t to,uint32_t capacity,uint32_t *distance);`
- Header contract: Return `(to - from) modulo capacity`; requires `capacity > 0` and `from,to < capacity`. Result is less than capacity. NULL output or invalid arguments fail without modifying the output.

## `temporis_ring_retreat_u32`

- Header: `temporis/ring_retreat_u32.h`
- Declaration: `bool temporis_ring_retreat_u32(uint32_t index,uint32_t steps,uint32_t capacity,uint32_t *result);`
- Header contract: Retreat a valid ring index by an arbitrary uint32 step count.

## `temporis_ring_split_span_u32`

- Header: `temporis/ring_split_span_u32.h`
- Declaration: `bool temporis_ring_split_span_u32(uint32_t index, uint32_t length, uint32_t capacity, uint32_t *first, uint32_t *second);`
- Header contract: Split a valid logical ring span into its physical tail and head lengths.

## `temporis_rtc_day_of_year_u32`

- Header: `temporis/rtc_day_of_year_u32.h`
- Declaration: `uint16_t temporis_rtc_day_of_year_u32(uint32_t year, uint8_t month, uint8_t day);`
- Header contract: Proleptic Gregorian astronomical year; returns 1..365/366, or 0 for invalid date.

## `temporis_rtc_days_in_month_u32`

- Header: `temporis/rtc_days_in_month_u32.h`
- Declaration: `uint8_t temporis_rtc_days_in_month_u32(uint32_t year, uint8_t month);`
- Header contract: Gregorian astronomical year, one-based month; returns 0 for month outside 1..12.

## `temporis_rtc_is_leap_year_u32`

- Header: `temporis/rtc_is_leap_year_u32.h`
- Declaration: `bool temporis_rtc_is_leap_year_u32(uint32_t year);`
- Header contract: Proleptic Gregorian astronomical year numbering; year 0 is 1 BCE.

## `temporis_rtc_next_hour_i64`

- Header: `temporis/rtc_next_hour_i64.h`
- Declaration: `bool temporis_rtc_next_hour_i64(int64_t t, int64_t *next);`
- Header contract: First UTC Unix-second hour boundary strictly after t; failure preserves output.

## `temporis_rtc_next_midnight_i64`

- Header: `temporis/rtc_next_midnight_i64.h`
- Declaration: `bool temporis_rtc_next_midnight_i64(int64_t unix_seconds, int64_t *next_midnight);`
- Header contract: First UTC Unix-second midnight strictly after timestamp; failure leaves output untouched.

## `temporis_rtc_next_minute_i64`

- Header: `temporis/rtc_next_minute_i64.h`
- Declaration: `bool temporis_rtc_next_minute_i64(int64_t t, int64_t *next);`
- Header contract: First UTC Unix-second minute boundary strictly after t; failure preserves output.

## `temporis_rtc_time_valid_bool`

- Header: `temporis/rtc_time_valid_bool.h`
- Declaration: `bool temporis_rtc_time_valid_bool(uint8_t hour, uint8_t minute, uint8_t second);`

## `temporis_rtc_weekday_u32`

- Header: `temporis/rtc_weekday_u32.h`
- Declaration: `uint8_t temporis_rtc_weekday_u32(uint32_t year, uint8_t month, uint8_t day);`
- Header contract: Monday=0..Sunday=6; invalid proleptic Gregorian date returns UINT8_MAX.

## `temporis_rto_estimate_u32`

- Header: `temporis/rto_estimate_u32.h`
- Declaration: `bool temporis_rto_estimate_u32(uint32_t srtt, uint32_t rttvar, uint32_t granularity, uint32_t minimum, uint32_t maximum, uint32_t *rto);`
- Header contract: Compute clamp(SRTT + max(granularity, 4 * RTTVAR), minimum, maximum). All values use one caller-selected tick unit. granularity and minimum must be nonzero, maximum must be >= minimum, and output must be non-null. Invalid input returns false and preserves *rto.

## `temporis_seq_expand_u16_u32`

- Header: `temporis/seq_expand_u16_u32.h`
- Declaration: `bool temporis_seq_expand_u16_u32(uint32_t reference, uint16_t raw, uint32_t *expanded);`
- Header contract: Expand a raw uint16 sequence value to its nearest uint32 epoch.

## `temporis_seq_gap_count_u16`

- Header: `temporis/seq_gap_count_u16.h`
- Declaration: `bool temporis_seq_gap_count_u16(uint16_t previous, uint16_t current, uint16_t *missing);`
- Header contract: Count missing sequence values for a forward sample less than half-range away.

## `temporis_seq_replay_window_u32_update`

- Header: `temporis/seq_replay_window_u32.h`
- Declaration: `temporis_seq_replay_window_u32_result temporis_seq_replay_window_u32_update( temporis_seq_replay_window_u32_state *state, uint32_t sequence);`
- Header contract: Caller zero-initializes state. Bit zero records highest; 32 entries are kept.

## `temporis_sequence_period_detect_u32`

- Header: `temporis/sequence_period_detect_u32.h`
- Declaration: `bool temporis_sequence_period_detect_u32(uint32_t initial, temporis_sequence_next_u32_fn next, void *context, uint32_t max_next_calls, temporis_sequence_period_u32 *result);`
- Header contract: Floyd cycle detection. False means invalid args or max_next_calls exhausted; output unchanged.

## `temporis_sleep_break_even_u32`

- Header: `temporis/sleep_break_even_u32.h`
- Declaration: `bool temporis_sleep_break_even_u32(uint32_t transition_energy_uj, uint32_t saving_power_uw, uint32_t *residency_us);`
- Header contract: Minimum residency in microseconds to recover transition_energy_uj at saving_power_uw, rounded up. saving_power_uw must be positive. False on zero saving, null output, or a result above UINT32_MAX; failure is atomic.

## `temporis_sleep_wakeup_rate_q`

- Header: `temporis/sleep_wakeup_rate_q.h`
- Declaration: `bool temporis_sleep_wakeup_rate_q(uint32_t wake_count, uint32_t elapsed_ms, uint32_t *rate_q16);`
- Header contract: Mean observed wakeups per second in Q16.16, from count over elapsed_ms. Rounds nearest-even. False for zero elapsed time, null output, or result outside uint32; failure leaves *rate_q16 unchanged.

## `temporis_tcpseq_window_free_u32`

- Header: `temporis/tcpseq_window_free_u32.h`
- Declaration: `bool temporis_tcpseq_window_free_u32(uint32_t snd_una, uint32_t snd_nxt, uint32_t snd_wnd, uint32_t *free_window);`
- Header contract: Compute max(SND.WND - flight_size, 0), where flight_size is the unambiguous forward serial distance SND.NXT-SND.UNA. Reject either horizon at or above 2^31; preserve output on failure.

## `temporis_tick_expand_backward_u32`

- Header: `temporis/tick_expand_backward_u32.h`
- Declaration: `bool temporis_tick_expand_backward_u32(uint64_t reference, uint32_t raw, uint64_t *expanded);`
- Header contract: Expand raw to the latest uint64 tick at or before reference.

## `temporis_tick_expand_forward_u32`

- Header: `temporis/tick_expand_forward_u32.h`
- Declaration: `bool temporis_tick_expand_forward_u32(uint64_t reference, uint32_t raw, uint64_t *expanded);`
- Header contract: Expand raw to the earliest uint64 tick at or after reference.

## `temporis_time_ms_from_us_u64`

- Header: `temporis/time_ms_from_us_u64.h`
- Declaration: `uint64_t temporis_time_ms_from_us_u64(uint64_t microseconds);`
- Header contract: Convert microseconds to whole milliseconds, rounding down.

## `temporis_time_ns_from_us_u64`

- Header: `temporis/time_ns_from_us_u64.h`
- Declaration: `bool temporis_time_ns_from_us_u64(uint64_t microseconds, uint64_t *nanoseconds);`
- Header contract: Convert microseconds exactly to nanoseconds. False on null output or uint64 overflow; failure leaves *nanoseconds unchanged.

## `temporis_time_us_from_ms_u64`

- Header: `temporis/time_us_from_ms_u64.h`
- Declaration: `bool temporis_time_us_from_ms_u64(uint64_t milliseconds, uint64_t *microseconds);`
- Header contract: Convert milliseconds exactly to microseconds. False on null output or uint64 overflow; failure leaves *microseconds unchanged.

## `temporis_time_us_from_ns_u64`

- Header: `temporis/time_us_from_ns_u64.h`
- Declaration: `uint64_t temporis_time_us_from_ns_u64(uint64_t nanoseconds);`
- Header contract: Convert nanoseconds to whole microseconds, rounding down.

## `temporis_timer_window_contains_u32`

- Header: `temporis/timer_window_contains_u32.h`
- Declaration: `bool temporis_timer_window_contains_u32(uint32_t start, uint32_t duration, uint32_t now, bool *contains);`
- Header contract: Checked half-open timer window [start,start+duration); duration < 2^31.

## `temporis_timesync_delay_filter_u64_reset`

- Header: `temporis/timesync_delay_filter_u64_reset.h`
- Declaration: `void temporis_timesync_delay_filter_u64_reset(temporis_timesync_delay_filter_u64_state *state);`
- Header contract: Reset the fixed-depth delay filter to its empty initial state. NULL is ignored.

## `temporis_timesync_delay_filter_u64_update`

- Header: `temporis/timesync_delay_filter_u64_update.h`
- Declaration: `bool temporis_timesync_delay_filter_u64_update(temporis_timesync_delay_filter_u64_state *state, uint64_t sample);`
- Header contract: Insert one valid delay sample and update the tracked minimum. Returns false for NULL or invalid state without changing the state.

## `temporis_timesync_delay_u64`

- Header: `temporis/timesync_delay_u64.h`
- Declaration: `bool temporis_timesync_delay_u64(uint64_t t1, uint64_t t2, uint64_t t3, uint64_t t4, uint64_t *delay);`
- Header contract: NTP-style corrected round-trip delay from four raw 64-bit timestamp bit patterns. Intervals are modulo 2^64 and must each be below 2^63. Returns false for null output, ambiguous intervals, or negative computed delay; failure leaves *delay unchanged.

## `temporis_timesync_epoch_compare_u64`

- Header: `temporis/timesync_epoch_compare_u64.h`
- Declaration: `bool temporis_timesync_epoch_compare_u64(uint64_t a, uint64_t b, int8_t *order);`
- Header contract: Compare raw nonzero NTP timestamps when their true instants are less than half a timestamp cycle apart. Store -1/0/+1 for before/equal/after. Reject the NTP unknown sentinel (zero), the half-cycle antipode, or null output.

## `temporis_timesync_offset_i64`

- Header: `temporis/timesync_offset_i64.h`
- Declaration: `bool temporis_timesync_offset_i64(int64_t t1, int64_t t2, int64_t t3, int64_t t4, int64_t *offset);`
- Header contract: Experimental NTP-style offset for four unwrapped timestamps in one integer unit. Computes trunc_toward_zero(((t2-t1)+(t3-t4))/2). Returns false for a null result or if either signed timestamp difference overflows; on failure leaves *offset unchanged.

## `temporis_timesync_roundtrip_u64`

- Header: `temporis/timesync_roundtrip_u64.h`
- Declaration: `bool temporis_timesync_roundtrip_u64(uint64_t t1, uint64_t t4, uint64_t *roundtrip);`
- Header contract: Raw forward elapsed time from T1 to T4 modulo 2^64. Reject intervals at or beyond half range as ambiguous; on failure leave *roundtrip unchanged.

## `temporis_timesync_window_overlap_u64`

- Header: `temporis/timesync_window_overlap_u64.h`
- Declaration: `bool temporis_timesync_window_overlap_u64(uint64_t a_start, uint64_t a_end, uint64_t b_start, uint64_t b_end);`
- Header contract: Overlap of two closed forward arcs on the uint64 ring. Equal endpoints denote a single point. NTP sentinel/era validation is caller-owned.

## `temporis_uart_fifo_time_to_full_q`

- Header: `temporis/uart_fifo_time_to_full_q.h`
- Declaration: `bool temporis_uart_fifo_time_to_full_q(uint32_t free_slots, uint32_t baud_bps, uint32_t bits_per_character, uint32_t *time_q16);`
