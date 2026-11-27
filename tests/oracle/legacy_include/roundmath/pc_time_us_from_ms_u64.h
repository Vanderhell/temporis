#ifndef RM_TIME_US_FROM_MS_U64_H
#define RM_TIME_US_FROM_MS_U64_H
#include <stdbool.h>
#include <stdint.h>
/* Convert milliseconds exactly to microseconds. False on null output or
 * uint64 overflow; failure leaves *microseconds unchanged. */
bool pc_time_us_from_ms_u64(uint64_t milliseconds, uint64_t *microseconds);
#endif
