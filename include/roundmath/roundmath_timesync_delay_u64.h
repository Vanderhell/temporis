#ifndef PRIMITIVECORE_TIMESYNC_DELAY_U64_H
#define PRIMITIVECORE_TIMESYNC_DELAY_U64_H
#include <stdbool.h>
#include <stdint.h>

/* NTP-style corrected round-trip delay from four raw 64-bit timestamp bit
 * patterns. Intervals are modulo 2^64 and must each be below 2^63. Returns
 * false for null output, ambiguous intervals, or negative computed delay;
 * failure leaves *delay unchanged. */
bool pc_timesync_delay_u64(uint64_t t1, uint64_t t2, uint64_t t3, uint64_t t4,
                           uint64_t *delay);
#endif
