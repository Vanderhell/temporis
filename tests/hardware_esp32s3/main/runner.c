#include <stdio.h>
#include <stddef.h>
#ifdef HW_PROFILE_MODE
void hw_trace_dump(void);
#endif
typedef int (*hw_test_fn)(void);
typedef struct { const char *name; hw_test_fn run; } hw_test_case;
int hw_test_0(void);
static int invoke_0(void) { return hw_test_0(); }
int hw_test_1(void);
static int invoke_1(void) { return hw_test_1(); }
int hw_test_2(void);
static int invoke_2(void) { return hw_test_2(); }
int hw_test_3(void);
static int invoke_3(void) { return hw_test_3(); }
int hw_test_4(void);
static int invoke_4(void) { return hw_test_4(); }
int hw_test_5(void);
static int invoke_5(void) { return hw_test_5(); }
int hw_test_6(void);
static int invoke_6(void) { return hw_test_6(); }
int hw_test_7(void);
static int invoke_7(void) { return hw_test_7(); }
int hw_test_8(void);
static int invoke_8(void) { return hw_test_8(); }
int hw_test_9(void);
static int invoke_9(void) { return hw_test_9(); }
int hw_test_10(void);
static int invoke_10(void) { return hw_test_10(); }
int hw_test_11(void);
static int invoke_11(void) { return hw_test_11(); }
int hw_test_12(void);
static int invoke_12(void) { return hw_test_12(); }
int hw_test_13(void);
static int invoke_13(void) { return hw_test_13(); }
int hw_test_14(void);
static int invoke_14(void) { return hw_test_14(); }
int hw_test_15(void);
static int invoke_15(void) { return hw_test_15(); }
int hw_test_16(void);
static int invoke_16(void) { return hw_test_16(); }
int hw_test_17(void);
static int invoke_17(void) { return hw_test_17(); }
int hw_test_18(void);
static int invoke_18(void) { return hw_test_18(); }
int hw_test_19(void);
static int invoke_19(void) { return hw_test_19(); }
int hw_test_20(void);
static int invoke_20(void) { return hw_test_20(); }
int hw_test_21(void);
static int invoke_21(void) { return hw_test_21(); }
int hw_test_22(void);
static int invoke_22(void) { return hw_test_22(); }
int hw_test_23(void);
static int invoke_23(void) { return hw_test_23(); }
int hw_test_24(void);
static int invoke_24(void) { return hw_test_24(); }
int hw_test_25(void);
static int invoke_25(void) { return hw_test_25(); }
int hw_test_26(void);
static int invoke_26(void) { return hw_test_26(); }
int hw_test_27(void);
static int invoke_27(void) { return hw_test_27(); }
int hw_test_28(void);
static int invoke_28(void) { return hw_test_28(); }
int hw_test_29(void);
static int invoke_29(void) { return hw_test_29(); }
int hw_test_30(void);
static int invoke_30(void) { return hw_test_30(); }
int hw_test_31(void);
static int invoke_31(void) { return hw_test_31(); }
int hw_test_32(void);
static int invoke_32(void) { return hw_test_32(); }
int hw_test_33(void);
static int invoke_33(void) { return hw_test_33(); }
int hw_test_34(void);
static int invoke_34(void) { return hw_test_34(); }
int hw_test_35(void);
static int invoke_35(void) { return hw_test_35(); }
int hw_test_36(void);
static int invoke_36(void) { return hw_test_36(); }
int hw_test_37(void);
static int invoke_37(void) { return hw_test_37(); }
int hw_test_38(void);
static int invoke_38(void) { return hw_test_38(); }
int hw_test_39(void);
static int invoke_39(void) { return hw_test_39(); }
int hw_test_40(void);
static int invoke_40(void) { return hw_test_40(); }
int hw_test_41(void);
static int invoke_41(void) { return hw_test_41(); }
int hw_test_42(void);
static int invoke_42(void) { return hw_test_42(); }
int hw_test_43(void);
static int invoke_43(void) { return hw_test_43(); }
int hw_test_44(void);
static int invoke_44(void) { return hw_test_44(); }
int hw_test_45(void);
static int invoke_45(void) { return hw_test_45(); }
int hw_test_46(void);
static int invoke_46(void) { return hw_test_46(); }
int hw_test_47(void);
static int invoke_47(void) { return hw_test_47(); }
static const hw_test_case tests[] = {
  { "ack_delay_u32_composition_test", invoke_0 },
  { "ble_supervision_timeout_u32_test_timeout_differential", invoke_1 },
  { "cadence_bresenham_step_u32_test_c", invoke_2 },
  { "clock_ppm_compensate_u32_contract", invoke_3 },
  { "clock_ppm_error_i32_contract", invoke_4 },
  { "deadline_laxity_i32_test_c", invoke_5 },
  { "direct_api_gaps", invoke_6 },
  { "dma_ring_advance_u32_differential", invoke_7 },
  { "earliest_deadline_select_u32_test_c", invoke_8 },
  { "frame_seq_gap_u32_emit_vectors", invoke_9 },
  { "frame_seq_gap_u32_test_frame_seq_gap", invoke_10 },
  { "mod_compare_window_u32_test_basic", invoke_11 },
  { "occupancy_max_burst_u32_test_contract", invoke_12 },
  { "period_count_until_u32_test_basic", invoke_13 },
  { "period_jitter_i32_test_basic", invoke_14 },
  { "public_headers", invoke_15 },
  { "ring_advance_u32_contract", invoke_16 },
  { "ring_contains_window_u32_contract", invoke_17 },
  { "ring_contiguous_read_u32_contract", invoke_18 },
  { "ring_distance_forward_u32_differential", invoke_19 },
  { "ring_retreat_u32_contract", invoke_20 },
  { "rtc_days_in_month_u32_sanitizer_smoke", invoke_21 },
  { "rtc_day_of_year_u32_sanitizer_smoke", invoke_22 },
  { "rtc_is_leap_year_u32_sanitizer_smoke", invoke_23 },
  { "rtc_next_hour_i64_test_c", invoke_24 },
  { "rtc_next_midnight_i64_test_c", invoke_25 },
  { "rtc_next_minute_i64_test_c", invoke_26 },
  { "rtc_time_valid_bool_exhaustive", invoke_27 },
  { "rto_estimate_u32_test_rto", invoke_28 },
  { "sequence_period_detect_u32_test_exhaustive", invoke_29 },
  { "seq_expand_u16_u32_test_basic", invoke_30 },
  { "seq_gap_count_u16_test_basic", invoke_31 },
  { "seq_replay_window_u32_test_basic", invoke_32 },
  { "sleep_break_even_u32_test_c", invoke_33 },
  { "sleep_wakeup_rate_q_test_c", invoke_34 },
  { "tcpseq_window_free_u32_test_composition", invoke_35 },
  { "tcpseq_window_free_u32_test_tcp_window", invoke_36 },
  { "tick_expand_backward_u32_test_sanitizer", invoke_37 },
  { "tick_expand_forward_u32_test_sanitizer", invoke_38 },
  { "timer_window_contains_u32_test_basic", invoke_39 },
  { "timer_window_contains_u32_test_exhaustive", invoke_40 },
  { "timesync_epoch_compare_u64_sanitizer_smoke", invoke_41 },
  { "timesync_window_overlap_u64_sanitizer_smoke", invoke_42 },
  { "time_ms_from_us_u64_test_basic", invoke_43 },
  { "time_ns_from_us_u64_test_basic", invoke_44 },
  { "time_us_from_ms_u64_test_basic", invoke_45 },
  { "time_us_from_ns_u64_test_basic", invoke_46 },
  { "uart_fifo_time_to_full_q_test_fifo", invoke_47 },
};
void app_main(void) {
  unsigned passed=0u, first_failed=0u;
  const unsigned total=(unsigned)(sizeof(tests)/sizeof(tests[0]));
  printf("HW_RUNNING|total=%u\n",total);
  for (unsigned i=0u; i<total; ++i) {
    const int rc=tests[i].run();
    if (rc==0) { ++passed; printf("HW_TEST_PASS|index=%u|test=%s\n",i+1u,tests[i].name); }
    else { if(first_failed==0u) first_failed=i+1u; printf("HW_FAIL|index=%u|test=%s|rc=%d\n",i+1u,tests[i].name,rc); }
  }
  if (passed==total) printf("TEMPORIS_HW_ALL_PASS|passed=%u/%u|first_failed=0\n",passed,total);
  else printf("TEMPORIS_HW_FAIL|passed=%u/%u|first_failed=%u\n",passed,total,first_failed);
#ifdef HW_PROFILE_MODE
  hw_trace_dump();
#endif
}
