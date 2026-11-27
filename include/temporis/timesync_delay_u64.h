#ifndef TEMPORIS_TIMESYNC_DELAY_U64_H
#define TEMPORIS_TIMESYNC_DELAY_U64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* NTP-style corrected round-trip delay from four raw 64-bit timestamp bit
 * patterns. Intervals are modulo 2^64 and must each be below 2^63. Returns
 * false for null output, ambiguous intervals, or negative computed delay;
 * failure leaves *delay unchanged. */
bool temporis_timesync_delay_u64(uint64_t t1, uint64_t t2, uint64_t t3, uint64_t t4,
                           uint64_t *delay);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TIMESYNC_DELAY_U64_H */
