#ifndef RM_TIME_MS_FROM_US_U64_H
#define RM_TIME_MS_FROM_US_U64_H
#include <stdint.h>
/* Convert microseconds to whole milliseconds, rounding down. */
uint64_t pc_time_ms_from_us_u64(uint64_t microseconds);
#endif
