set(ROOT "${CMAKE_CURRENT_LIST_DIR}/../../..")
set(HW_TEST_SOURCES
"${ROOT}/tests/ack_delay_u32_composition_test.c"
"${ROOT}/tests/ble_supervision_timeout_u32_test_timeout_differential.c"
"${ROOT}/tests/cadence_bresenham_step_u32_test_c.c"
"${ROOT}/tests/clock_ppm_compensate_u32_contract.c"
"${ROOT}/tests/clock_ppm_error_i32_contract.c"
"${ROOT}/tests/deadline_laxity_i32_test_c.c"
"${ROOT}/tests/direct_api_gaps.c"
"${ROOT}/tests/dma_ring_advance_u32_differential.c"
"${ROOT}/tests/earliest_deadline_select_u32_test_c.c"
"${ROOT}/tests/frame_seq_gap_u32_emit_vectors.c"
"${ROOT}/tests/frame_seq_gap_u32_test_frame_seq_gap.c"
"${ROOT}/tests/mod_compare_window_u32_test_basic.c"
"${ROOT}/tests/occupancy_max_burst_u32_test_contract.c"
"${ROOT}/tests/period_count_until_u32_test_basic.c"
"${ROOT}/tests/period_jitter_i32_test_basic.c"
"${ROOT}/tests/public_headers.c"
"${ROOT}/tests/ring_advance_u32_contract.c"
"${ROOT}/tests/ring_contains_window_u32_contract.c"
"${ROOT}/tests/ring_contiguous_read_u32_contract.c"
"${ROOT}/tests/ring_distance_forward_u32_differential.c"
"${ROOT}/tests/ring_retreat_u32_contract.c"
"${ROOT}/tests/rtc_days_in_month_u32_sanitizer_smoke.c"
"${ROOT}/tests/rtc_day_of_year_u32_sanitizer_smoke.c"
"${ROOT}/tests/rtc_is_leap_year_u32_sanitizer_smoke.c"
"${ROOT}/tests/rtc_next_hour_i64_test_c.c"
"${ROOT}/tests/rtc_next_midnight_i64_test_c.c"
"${ROOT}/tests/rtc_next_minute_i64_test_c.c"
"${ROOT}/tests/rtc_time_valid_bool_exhaustive.c"
"${ROOT}/tests/rto_estimate_u32_test_rto.c"
"${ROOT}/tests/sequence_period_detect_u32_test_exhaustive.c"
"${ROOT}/tests/seq_expand_u16_u32_test_basic.c"
"${ROOT}/tests/seq_gap_count_u16_test_basic.c"
"${ROOT}/tests/seq_replay_window_u32_test_basic.c"
"${ROOT}/tests/sleep_break_even_u32_test_c.c"
"${ROOT}/tests/sleep_wakeup_rate_q_test_c.c"
"${ROOT}/tests/tcpseq_window_free_u32_test_composition.c"
"${ROOT}/tests/tcpseq_window_free_u32_test_tcp_window.c"
"${ROOT}/tests/tick_expand_backward_u32_test_sanitizer.c"
"${ROOT}/tests/tick_expand_forward_u32_test_sanitizer.c"
"${ROOT}/tests/timer_window_contains_u32_test_basic.c"
"${ROOT}/tests/timer_window_contains_u32_test_exhaustive.c"
"${ROOT}/tests/timesync_epoch_compare_u64_sanitizer_smoke.c"
"${ROOT}/tests/timesync_window_overlap_u64_sanitizer_smoke.c"
"${ROOT}/tests/time_ms_from_us_u64_test_basic.c"
"${ROOT}/tests/time_ns_from_us_u64_test_basic.c"
"${ROOT}/tests/time_us_from_ms_u64_test_basic.c"
"${ROOT}/tests/time_us_from_ns_u64_test_basic.c"
"${ROOT}/tests/uart_fifo_time_to_full_q_test_fifo.c"
)
set(HW_LIBRARY_SOURCES
"${ROOT}/src/ack_delay_u32.c"
"${ROOT}/src/ble_supervision_timeout_u32.c"
"${ROOT}/src/cadence_bresenham_step_u32.c"
"${ROOT}/src/calendar_day_mask_match_bool.c"
"${ROOT}/src/calendar_nth_weekday_u32.c"
"${ROOT}/src/clock_ppm_compensate_u32.c"
"${ROOT}/src/clock_ppm_error_i32.c"
"${ROOT}/src/deadline_laxity_i32.c"
"${ROOT}/src/dma_ring_advance_u32.c"
"${ROOT}/src/earliest_deadline_select_u32.c"
"${ROOT}/src/frame_seq_gap.c"
"${ROOT}/src/gnss_week_expand_u32.c"
"${ROOT}/src/checked_shl_u32.c"
"${ROOT}/src/lora_airtime_q24_seconds.c"
"${ROOT}/src/mod_compare_window_u32.c"
"${ROOT}/src/mod_phase_unwrap_i32.c"
"${ROOT}/src/occupancy_max_burst_u32.c"
"${ROOT}/src/period_count_until_u32.c"
"${ROOT}/src/period_jitter_i32.c"
"${ROOT}/src/ratio_ceil_u32.c"
"${ROOT}/src/ring_advance_u32.c"
"${ROOT}/src/ring_contains_window_u32.c"
"${ROOT}/src/ring_contiguous_read_u32.c"
"${ROOT}/src/ring_distance_forward_u32.c"
"${ROOT}/src/ring_retreat_u32.c"
"${ROOT}/src/ring_split_span_u32.c"
"${ROOT}/src/rtc_day_of_year_u32.c"
"${ROOT}/src/rtc_days_in_month_u32.c"
"${ROOT}/src/rtc_is_leap_year_u32.c"
"${ROOT}/src/rtc_next_hour_i64.c"
"${ROOT}/src/rtc_next_midnight_i64.c"
"${ROOT}/src/rtc_next_minute_i64.c"
"${ROOT}/src/rtc_time_valid_bool.c"
"${ROOT}/src/rtc_weekday_u32.c"
"${ROOT}/src/rto_estimate_u32.c"
"${ROOT}/src/seq_expand_u16_u32.c"
"${ROOT}/src/seq_gap_count_u16.c"
"${ROOT}/src/seq_replay_window_u32.c"
"${ROOT}/src/sequence_period_detect_u32.c"
"${ROOT}/src/sleep_break_even_u32.c"
"${ROOT}/src/sleep_wakeup_rate_q.c"
"${ROOT}/src/tcpseq_window_free_u32.c"
"${ROOT}/src/tick_expand_backward_u32.c"
"${ROOT}/src/tick_expand_forward_u32.c"
"${ROOT}/src/time_ms_from_us_u64.c"
"${ROOT}/src/time_ns_from_us_u64.c"
"${ROOT}/src/time_us_from_ms_u64.c"
"${ROOT}/src/time_us_from_ns_u64.c"
"${ROOT}/src/timer_window_contains_u32.c"
"${ROOT}/src/timesync_delay_filter_u64_reset_timesync_delay_filter_u64_update.c"
"${ROOT}/src/timesync_delay_u64.c"
"${ROOT}/src/timesync_epoch_compare_u64.c"
"${ROOT}/src/timesync_offset_i64.c"
"${ROOT}/src/timesync_roundtrip_u64.c"
"${ROOT}/src/timesync_window_overlap_u64.c"
"${ROOT}/src/uart_fifo_time_to_full_q.c"
)
option(HW_PROFILE_MODE "Enable library cycle profiling" OFF)
set(HW_PROFILE_SOURCES)
if(HW_PROFILE_MODE)
  list(APPEND HW_PROFILE_SOURCES "hw_trace.c")
endif()
idf_component_register(SRCS "runner.c" ${HW_PROFILE_SOURCES} ${HW_TEST_SOURCES} ${HW_LIBRARY_SOURCES}
  INCLUDE_DIRS "${ROOT}/include" "${ROOT}/src" "${ROOT}/tests")
if(HW_PROFILE_MODE)
  set_source_files_properties("runner.c" PROPERTIES COMPILE_DEFINITIONS "HW_PROFILE_MODE")
endif()
set_source_files_properties("runner.c" ${HW_TEST_SOURCES} ${HW_LIBRARY_SOURCES}
  PROPERTIES COMPILE_OPTIONS "-std=gnu99;-O3;-UNDEBUG")
if(HW_PROFILE_MODE)
  set_source_files_properties(${HW_LIBRARY_SOURCES}
    PROPERTIES COMPILE_OPTIONS "-std=gnu99;-O3;-UNDEBUG;-finstrument-functions")
endif()
set_source_files_properties("${ROOT}/tests/ack_delay_u32_composition_test.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_0)
set_source_files_properties("${ROOT}/tests/ble_supervision_timeout_u32_test_timeout_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_1)
set_source_files_properties("${ROOT}/tests/cadence_bresenham_step_u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_2)
set_source_files_properties("${ROOT}/tests/clock_ppm_compensate_u32_contract.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_3)
set_source_files_properties("${ROOT}/tests/clock_ppm_error_i32_contract.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_4)
set_source_files_properties("${ROOT}/tests/deadline_laxity_i32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_5)
set_source_files_properties("${ROOT}/tests/direct_api_gaps.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_6)
set_source_files_properties("${ROOT}/tests/dma_ring_advance_u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_7)
set_source_files_properties("${ROOT}/tests/earliest_deadline_select_u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_8)
set_source_files_properties("${ROOT}/tests/frame_seq_gap_u32_emit_vectors.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_9)
set_source_files_properties("${ROOT}/tests/frame_seq_gap_u32_test_frame_seq_gap.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_10)
set_source_files_properties("${ROOT}/tests/mod_compare_window_u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_11)
set_source_files_properties("${ROOT}/tests/occupancy_max_burst_u32_test_contract.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_12)
set_source_files_properties("${ROOT}/tests/period_count_until_u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_13)
set_source_files_properties("${ROOT}/tests/period_jitter_i32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_14)
set_source_files_properties("${ROOT}/tests/public_headers.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_15)
set_source_files_properties("${ROOT}/tests/ring_advance_u32_contract.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_16)
set_source_files_properties("${ROOT}/tests/ring_contains_window_u32_contract.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_17)
set_source_files_properties("${ROOT}/tests/ring_contiguous_read_u32_contract.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_18)
set_source_files_properties("${ROOT}/tests/ring_distance_forward_u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_19)
set_source_files_properties("${ROOT}/tests/ring_retreat_u32_contract.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_20)
set_source_files_properties("${ROOT}/tests/rtc_days_in_month_u32_sanitizer_smoke.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_21)
set_source_files_properties("${ROOT}/tests/rtc_day_of_year_u32_sanitizer_smoke.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_22)
set_source_files_properties("${ROOT}/tests/rtc_is_leap_year_u32_sanitizer_smoke.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_23)
set_source_files_properties("${ROOT}/tests/rtc_next_hour_i64_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_24)
set_source_files_properties("${ROOT}/tests/rtc_next_midnight_i64_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_25)
set_source_files_properties("${ROOT}/tests/rtc_next_minute_i64_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_26)
set_source_files_properties("${ROOT}/tests/rtc_time_valid_bool_exhaustive.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_27)
set_source_files_properties("${ROOT}/tests/rto_estimate_u32_test_rto.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_28)
set_source_files_properties("${ROOT}/tests/sequence_period_detect_u32_test_exhaustive.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_29)
set_source_files_properties("${ROOT}/tests/seq_expand_u16_u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_30)
set_source_files_properties("${ROOT}/tests/seq_gap_count_u16_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_31)
set_source_files_properties("${ROOT}/tests/seq_replay_window_u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_32)
set_source_files_properties("${ROOT}/tests/sleep_break_even_u32_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_33)
set_source_files_properties("${ROOT}/tests/sleep_wakeup_rate_q_test_c.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_34)
set_source_files_properties("${ROOT}/tests/tcpseq_window_free_u32_test_composition.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_35)
set_source_files_properties("${ROOT}/tests/tcpseq_window_free_u32_test_tcp_window.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_36)
set_source_files_properties("${ROOT}/tests/tick_expand_backward_u32_test_sanitizer.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_37)
set_source_files_properties("${ROOT}/tests/tick_expand_forward_u32_test_sanitizer.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_38)
set_source_files_properties("${ROOT}/tests/timer_window_contains_u32_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_39)
set_source_files_properties("${ROOT}/tests/timer_window_contains_u32_test_exhaustive.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_40)
set_source_files_properties("${ROOT}/tests/timesync_epoch_compare_u64_sanitizer_smoke.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_41)
set_source_files_properties("${ROOT}/tests/timesync_window_overlap_u64_sanitizer_smoke.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_42)
set_source_files_properties("${ROOT}/tests/time_ms_from_us_u64_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_43)
set_source_files_properties("${ROOT}/tests/time_ns_from_us_u64_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_44)
set_source_files_properties("${ROOT}/tests/time_us_from_ms_u64_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_45)
set_source_files_properties("${ROOT}/tests/time_us_from_ns_u64_test_basic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_46)
set_source_files_properties("${ROOT}/tests/uart_fifo_time_to_full_q_test_fifo.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_47)
