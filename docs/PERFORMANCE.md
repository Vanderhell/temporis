# Performance and footprint

## ESP32-S3 validation build — 2026-12-08

The validation harness was built with ESP-IDF 5.5.1 and Xtensa GCC 14.2.0 using `-O3` for an ESP32-S3 revision v0.2 running at 240 MHz. The resulting `HwValidation.bin` application image was 218,256 bytes. This is the complete validation application, including ESP-IDF runtime and the test harness; it is not an isolated Temporis library size.

API cycle observations and linked production-source flash/static RAM contributions are reported in the profile section below. Stack usage was not measured. The harness configuration sets the ESP-IDF main task stack to 24,576 bytes; this is a configured stack allocation, not a measurement of stack consumption or a stack bound.

## ESP32-S3 API profiling - 2026-12-09

Measured on the ESP32-S3 revision v0.2 at 240 MHz using ESP-IDF 5.5.1 and Xtensa GCC 14.2.0 (`-O3`). Profiling is opt-in in the hardware project (`-D HW_PROFILE_MODE=ON`); the normal hardware test build does not compile profiler hooks or skip test cases. The profile build applied `-finstrument-functions` to library translation units. Values are observed cycles per call (mean, minimum and maximum) for calls reached by those tests. The instrumentation excludes each function's own entry/exit hook work from its local interval, but nested library calls are included and their profiler hook work can affect the caller interval. Maximum values are observations, not worst-case execution-time bounds. A call count of zero means the profile test set did not reach that API.

The uninstrumented validation link map attributes **6439 bytes of linked flash sections** and **0 bytes of linked static RAM sections** to `56` production source objects. These are source-object contributions from the test-linked build, not a universal full-library package size. Runtime, test harness and profiler sections are excluded. Stack usage was not measured.

| Public API | Calls | Mean cycles | Minimum | Maximum |
|---|---:|---:|---:|---:|
| `temporis_ack_delay_u32` | 5 | 792 | 38 | 3174 |
| `temporis_ble_supervision_timeout_u32` | 1000006 | 75 | 47 | 1538 |
| `temporis_cadence_bresenham_step_u32` | 2091524 | 67 | 45 | 1530 |
| `temporis_calendar_day_mask_match_bool` | 4 | 135 | 41 | 418 |
| `temporis_calendar_nth_weekday_u32` | 4 | 1364 | 47 | 4473 |
| `temporis_checked_shl_u32` | 100008 | 51 | 43 | 1466 |
| `temporis_clock_ppm_compensate_u32` | 11 | 269 | 36 | 1274 |
| `temporis_clock_ppm_error_i32` | 10 | 376 | 45 | 1827 |
| `temporis_deadline_laxity_i32` | 4 | 221 | 36 | 748 |
| `temporis_dma_ring_advance_u32` | 1135328 | 46 | 38 | 1487 |
| `temporis_earliest_deadline_select_u32` | 4 | 230 | 43 | 792 |
| `temporis_frame_seq_gap` | 1000028 | 45 | 39 | 1481 |
| `temporis_gnss_week_expand_u32` | 4 | 1283 | 40 | 3452 |
| `temporis_lora_airtime_q24_seconds` | 100002 | 960 | 254 | 7186 |
| `temporis_mod_compare_window_u32` | 9 | 104 | 37 | 554 |
| `temporis_mod_phase_unwrap_i32` | 100014 | 42 | 36 | 1420 |
| `temporis_occupancy_max_burst_u32` | 6 | 178 | 41 | 793 |
| `temporis_period_count_until_u32` | 8 | 457 | 41 | 1019 |
| `temporis_period_jitter_i32` | 6 | 281 | 42 | 823 |
| `temporis_ratio_ceil_u32` | 100007 | 50 | 38 | 481 |
| `temporis_ring_advance_u32` | 268327 | 52 | 36 | 1487 |
| `temporis_ring_contains_window_u32` | 94906 | 270 | 42 | 1774 |
| `temporis_ring_contiguous_read_u32` | 715524 | 53 | 43 | 1487 |
| `temporis_ring_distance_forward_u32` | 830003 | 51 | 43 | 1539 |
| `temporis_ring_retreat_u32` | 268325 | 52 | 36 | 1487 |
| `temporis_ring_split_span_u32` | 2 | 485 | 59 | 911 |
| `temporis_rtc_day_of_year_u32` | 2 | 600 | 283 | 917 |
| `temporis_rtc_days_in_month_u32` | 11 | 223 | 41 | 1086 |
| `temporis_rtc_is_leap_year_u32` | 5 | 152 | 52 | 551 |
| `temporis_rtc_next_hour_i64` | 5 | 434 | 37 | 1634 |
| `temporis_rtc_next_midnight_i64` | 5 | 327 | 37 | 1102 |
| `temporis_rtc_next_minute_i64` | 5 | 531 | 35 | 2284 |
| `temporis_rtc_time_valid_bool` | 16777216 | 32 | 32 | 1467 |
| `temporis_rtc_weekday_u32` | 3 | 800 | 270 | 1826 |
| `temporis_rto_estimate_u32` | 8 | 130 | 44 | 676 |
| `temporis_seq_expand_u16_u32` | 7 | 179 | 38 | 958 |
| `temporis_seq_gap_count_u16` | 7 | 111 | 37 | 520 |
| `temporis_seq_replay_window_u32_update` | 19 | 138 | 45 | 575 |
| `temporis_sequence_period_detect_u32` | 16743 | 1975 | 46 | 5916 |
| `temporis_sleep_break_even_u32` | 6 | 320 | 45 | 1074 |
| `temporis_sleep_wakeup_rate_q` | 6 | 336 | 44 | 1174 |
| `temporis_tcpseq_window_free_u32` | 9388612 | 48 | 41 | 1517 |
| `temporis_tick_expand_backward_u32` | 1000001 | 46 | 37 | 1515 |
| `temporis_tick_expand_forward_u32` | 1000001 | 47 | 37 | 1516 |
| `temporis_time_ms_from_us_u64` | 5 | 80 | 34 | 267 |
| `temporis_time_ns_from_us_u64` | 5 | 161 | 36 | 623 |
| `temporis_time_us_from_ms_u64` | 5 | 154 | 35 | 588 |
| `temporis_time_us_from_ns_u64` | 6 | 92 | 32 | 395 |
| `temporis_timer_window_contains_u32` | 8388616 | 41 | 37 | 1510 |
| `temporis_timesync_delay_filter_u64_reset` | 2 | 512 | 36 | 989 |
| `temporis_timesync_delay_filter_u64_update` | 4 | 914 | 40 | 2403 |
| `temporis_timesync_delay_u64` | 3 | 321 | 39 | 872 |
| `temporis_timesync_epoch_compare_u64` | 5 | 215 | 49 | 865 |
| `temporis_timesync_offset_i64` | 100004 | 504 | 43 | 3913 |
| `temporis_timesync_roundtrip_u64` | 3 | 176 | 40 | 447 |
| `temporis_timesync_window_overlap_u64` | 4 | 1043 | 237 | 2397 |
| `temporis_uart_fifo_time_to_full_q` | 1016644 | 225 | 43 | 1717 |
