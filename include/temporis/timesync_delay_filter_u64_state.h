#ifndef TEMPORIS_TIMESYNC_DELAY_FILTER_U64_STATE_H
#define TEMPORIS_TIMESYNC_DELAY_FILTER_U64_STATE_H
#include <stdint.h>

#define TEMPORIS_TIMESYNC_DELAY_FILTER_U64_DEPTH 8u

typedef struct {
    /* Initialize with reset; callers must not edit the fields directly. */
    uint64_t samples[TEMPORIS_TIMESYNC_DELAY_FILTER_U64_DEPTH];
    /* Valid iff valid_mask is nonzero. */
    uint64_t minimum;
    uint8_t next;
    uint8_t valid_mask;
} temporis_timesync_delay_filter_u64_state;

#endif /* TEMPORIS_TIMESYNC_DELAY_FILTER_U64_STATE_H */
