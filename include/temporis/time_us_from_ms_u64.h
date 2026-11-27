#ifndef TEMPORIS_TIME_US_FROM_MS_U64_H
#define TEMPORIS_TIME_US_FROM_MS_U64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Convert milliseconds exactly to microseconds. False on null output or
 * uint64 overflow; failure leaves *microseconds unchanged. */
bool temporis_time_us_from_ms_u64(uint64_t milliseconds, uint64_t *microseconds);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TIME_US_FROM_MS_U64_H */
