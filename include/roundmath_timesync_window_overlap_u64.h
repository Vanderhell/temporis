#ifndef PRIMITIVECORE_TIMESYNC_WINDOW_OVERLAP_U64_H
#define PRIMITIVECORE_TIMESYNC_WINDOW_OVERLAP_U64_H

#include <stdbool.h>
#include <stdint.h>

/* Overlap of two closed forward arcs on the uint64 ring. Equal endpoints
 * denote a single point. NTP sentinel/era validation is caller-owned. */
bool pc_timesync_window_overlap_u64(uint64_t a_start, uint64_t a_end,
                                    uint64_t b_start, uint64_t b_end);

#endif
