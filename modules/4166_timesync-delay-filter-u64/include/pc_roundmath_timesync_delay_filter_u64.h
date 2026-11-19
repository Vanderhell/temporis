#ifndef PRIMITIVECORE_TIMESYNC_DELAY_FILTER_U64_H
#define PRIMITIVECORE_TIMESYNC_DELAY_FILTER_U64_H
#include <stdbool.h>
#include <stdint.h>

#define RM_TIMESYNC_DELAY_FILTER_U64_DEPTH 8u

typedef struct {
    /* Initialize with reset; callers must not edit the fields directly. */
    uint64_t samples[RM_TIMESYNC_DELAY_FILTER_U64_DEPTH];
    /* Valid iff valid_mask is nonzero. */
    uint64_t minimum;
    uint8_t next;
    uint8_t valid_mask;
} pc_timesync_delay_filter_u64_state;

/* Fixed-depth NTP-style minimum filter over the latest eight valid delay
 * samples. Reset starts empty. Each update inserts a valid sample and replaces
 * the oldest after the window fills. Returns false for null/invalid state and
 * leaves state unchanged then. */
void pc_timesync_delay_filter_u64_reset(pc_timesync_delay_filter_u64_state *state);
bool pc_timesync_delay_filter_u64_update(pc_timesync_delay_filter_u64_state *state,
                                         uint64_t sample);
#endif
