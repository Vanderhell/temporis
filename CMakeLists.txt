cmake_minimum_required(VERSION 3.20)
project(Temporis VERSION 0.1.0 LANGUAGES C)

if(CMAKE_SOURCE_DIR STREQUAL PROJECT_SOURCE_DIR)
  set(_temporis_tests_default ON)
else()
  set(_temporis_tests_default OFF)
endif()
option(TEMPORIS_BUILD_TESTS "Build Temporis tests" ${_temporis_tests_default})
option(TEMPORIS_STRICT_WARNINGS "Enable strict warnings for Temporis targets" ON)
option(TEMPORIS_BUILD_EXAMPLES "Build Temporis examples" OFF)

include(GNUInstallDirs)

set(TEMPORIS_SOURCES
  src/ack_delay_u32.c
  src/ble_supervision_timeout_u32.c
  src/cadence_bresenham_step_u32.c
  src/calendar_day_mask_match_bool.c
  src/calendar_nth_weekday_u32.c
  src/checked_shl_u32.c
  src/clock_ppm_compensate_u32.c
  src/clock_ppm_error_i32.c
  src/deadline_laxity_i32.c
  src/dma_ring_advance_u32.c
  src/earliest_deadline_select_u32.c
  src/frame_seq_gap.c
  src/gnss_week_expand_u32.c
  src/lora_airtime_q24_seconds.c
  src/mod_compare_window_u32.c
  src/mod_phase_unwrap_i32.c
  src/occupancy_max_burst_u32.c
  src/period_count_until_u32.c
  src/period_jitter_i32.c
  src/ratio_ceil_u32.c
  src/ring_advance_u32.c
  src/ring_contains_window_u32.c
  src/ring_contiguous_read_u32.c
  src/ring_distance_forward_u32.c
  src/ring_retreat_u32.c
  src/ring_split_span_u32.c
  src/rtc_day_of_year_u32.c
  src/rtc_days_in_month_u32.c
  src/rtc_is_leap_year_u32.c
  src/rtc_next_hour_i64.c
  src/rtc_next_midnight_i64.c
  src/rtc_next_minute_i64.c
  src/rtc_time_valid_bool.c
  src/rtc_weekday_u32.c
  src/rto_estimate_u32.c
  src/seq_expand_u16_u32.c
  src/seq_gap_count_u16.c
  src/seq_replay_window_u32.c
  src/sequence_period_detect_u32.c
  src/seq_replay_window_u32.c
  src/sleep_break_even_u32.c
  src/sleep_wakeup_rate_q.c
  src/tcpseq_window_free_u32.c
  src/tick_expand_backward_u32.c
  src/tick_expand_forward_u32.c
  src/time_ms_from_us_u64.c
  src/time_ns_from_us_u64.c
  src/time_us_from_ms_u64.c
  src/time_us_from_ns_u64.c
  src/timer_window_contains_u32.c
  src/timesync_delay_filter_u64_reset_timesync_delay_filter_u64_update.c
  src/timesync_delay_u64.c
  src/timesync_epoch_compare_u64.c
  src/timesync_offset_i64.c
  src/timesync_roundtrip_u64.c
  src/timesync_window_overlap_u64.c
  src/uart_fifo_time_to_full_q.c
)

add_library(temporis STATIC ${TEMPORIS_SOURCES})
add_library(Temporis::Temporis ALIAS temporis)
set_target_properties(temporis PROPERTIES EXPORT_NAME Temporis C_STANDARD 99 C_STANDARD_REQUIRED YES C_EXTENSIONS NO POSITION_INDEPENDENT_CODE YES)
target_include_directories(temporis PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>)
target_compile_features(temporis PUBLIC c_std_99)
if(TEMPORIS_STRICT_WARNINGS)
  if(MSVC)
    target_compile_options(temporis PRIVATE /W4 /WX)
  else()
    target_compile_options(temporis PRIVATE -Wall -Wextra -Wpedantic -Werror)
  endif()
endif()

if(TEMPORIS_BUILD_TESTS)
  enable_testing()
  file(GLOB TEMPORIS_TEST_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.c")
  foreach(test_source IN LISTS TEMPORIS_TEST_SOURCES)
    get_filename_component(test_stem "${test_source}" NAME_WE)
    string(REGEX REPLACE "[^A-Za-z0-9_]" "_" test_stem "${test_stem}")
    set(test_target "temporis_test_${test_stem}")
    add_executable("${test_target}" "${test_source}")
    target_link_libraries("${test_target}" PRIVATE Temporis::Temporis)
    if(TEMPORIS_STRICT_WARNINGS)
      if(MSVC)
        target_compile_options("${test_target}" PRIVATE /W4 /WX /UNDEBUG /wd9025)
      else()
        target_compile_options("${test_target}" PRIVATE -Wall -Wextra -Wpedantic -Werror -UNDEBUG)
      endif()
    endif()
    add_test(NAME "temporis_${test_stem}" COMMAND "${test_target}")
  endforeach()
  include(CheckLanguage)
  check_language(CXX)
  if(CMAKE_CXX_COMPILER)
    enable_language(CXX)
    add_executable(temporis_test_public_headers_cpp tests/public_headers.cpp)
    target_link_libraries(temporis_test_public_headers_cpp PRIVATE Temporis::Temporis)
    set_target_properties(temporis_test_public_headers_cpp PROPERTIES CXX_STANDARD 11 CXX_STANDARD_REQUIRED YES CXX_EXTENSIONS NO)
    if(TEMPORIS_STRICT_WARNINGS)
      if(MSVC)
        target_compile_options(temporis_test_public_headers_cpp PRIVATE /W4 /WX)
      else()
        target_compile_options(temporis_test_public_headers_cpp PRIVATE -Wall -Wextra -Wpedantic -Werror)
      endif()
    endif()
    add_test(NAME temporis_public_headers_cpp COMMAND temporis_test_public_headers_cpp)
  endif()
endif()

if(TEMPORIS_BUILD_EXAMPLES)
  add_executable(temporis_example_time_conversion examples/time_conversion.c)
  target_link_libraries(temporis_example_time_conversion PRIVATE Temporis::Temporis)
  if(TEMPORIS_STRICT_WARNINGS)
    if(MSVC)
      target_compile_options(temporis_example_time_conversion PRIVATE /W4 /WX)
    else()
      target_compile_options(temporis_example_time_conversion PRIVATE -Wall -Wextra -Wpedantic -Werror)
    endif()
  endif()
endif()

install(TARGETS temporis EXPORT TemporisTargets
  ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
  INCLUDES DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})
install(DIRECTORY include/temporis DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})
install(EXPORT TemporisTargets NAMESPACE Temporis:: DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Temporis)

include(CMakePackageConfigHelpers)
configure_package_config_file(cmake/TemporisConfig.cmake.in
  "${CMAKE_CURRENT_BINARY_DIR}/TemporisConfig.cmake"
  INSTALL_DESTINATION "${CMAKE_INSTALL_LIBDIR}/cmake/Temporis")
write_basic_package_version_file("${CMAKE_CURRENT_BINARY_DIR}/TemporisConfigVersion.cmake"
  VERSION ${PROJECT_VERSION} COMPATIBILITY SameMajorVersion)
install(FILES "${CMAKE_CURRENT_BINARY_DIR}/TemporisConfig.cmake"
              "${CMAKE_CURRENT_BINARY_DIR}/TemporisConfigVersion.cmake"
  DESTINATION "${CMAKE_INSTALL_LIBDIR}/cmake/Temporis")
