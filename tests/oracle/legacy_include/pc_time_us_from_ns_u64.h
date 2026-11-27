#ifndef RM_TIME_US_FROM_NS_U64_H
#define RM_TIME_US_FROM_NS_U64_H
#include <stdint.h>
/* Convert nanoseconds to whole microseconds, rounding down. */
uint64_t pc_time_us_from_ns_u64(uint64_t nanoseconds);
#endif
