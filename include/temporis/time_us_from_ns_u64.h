#ifndef TEMPORIS_TIME_US_FROM_NS_U64_H
#define TEMPORIS_TIME_US_FROM_NS_U64_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Convert nanoseconds to whole microseconds, rounding down. */
uint64_t temporis_time_us_from_ns_u64(uint64_t nanoseconds);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TIME_US_FROM_NS_U64_H */
