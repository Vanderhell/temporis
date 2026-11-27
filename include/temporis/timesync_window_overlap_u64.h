#ifndef TEMPORIS_TIMESYNC_WINDOW_OVERLAP_U64_H
#define TEMPORIS_TIMESYNC_WINDOW_OVERLAP_U64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif



/* Overlap of two closed forward arcs on the uint64 ring. Equal endpoints
 * denote a single point. NTP sentinel/era validation is caller-owned. */
bool temporis_timesync_window_overlap_u64(uint64_t a_start, uint64_t a_end,
                                    uint64_t b_start, uint64_t b_end);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TIMESYNC_WINDOW_OVERLAP_U64_H */
