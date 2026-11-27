#ifndef TEMPORIS_TIMESYNC_EPOCH_COMPARE_U64_H
#define TEMPORIS_TIMESYNC_EPOCH_COMPARE_U64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif



/* Compare raw nonzero NTP timestamps when their true instants are less than
 * half a timestamp cycle apart. Store -1/0/+1 for before/equal/after. Reject
 * the NTP unknown sentinel (zero), the half-cycle antipode, or null output. */
bool temporis_timesync_epoch_compare_u64(uint64_t a, uint64_t b, int8_t *order);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TIMESYNC_EPOCH_COMPARE_U64_H */
