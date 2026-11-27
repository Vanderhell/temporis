#ifndef TEMPORIS_TIME_MS_FROM_US_U64_H
#define TEMPORIS_TIME_MS_FROM_US_U64_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Convert microseconds to whole milliseconds, rounding down. */
uint64_t temporis_time_ms_from_us_u64(uint64_t microseconds);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TIME_MS_FROM_US_U64_H */
