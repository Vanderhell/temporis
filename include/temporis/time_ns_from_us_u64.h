#ifndef TEMPORIS_TIME_NS_FROM_US_U64_H
#define TEMPORIS_TIME_NS_FROM_US_U64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Convert microseconds exactly to nanoseconds. False on null output or
 * uint64 overflow; failure leaves *nanoseconds unchanged. */
bool temporis_time_ns_from_us_u64(uint64_t microseconds, uint64_t *nanoseconds);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TIME_NS_FROM_US_U64_H */
