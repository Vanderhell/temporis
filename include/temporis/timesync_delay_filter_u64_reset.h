#ifndef TEMPORIS_TIMESYNC_DELAY_FILTER_U64_RESET_H
#define TEMPORIS_TIMESYNC_DELAY_FILTER_U64_RESET_H
#include <stdbool.h>
#include <stdint.h>
#include <temporis/timesync_delay_filter_u64_state.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Reset the fixed-depth delay filter to its empty initial state. NULL is ignored. */
void temporis_timesync_delay_filter_u64_reset(temporis_timesync_delay_filter_u64_state *state);

#ifdef __cplusplus
}
#endif
#endif /* TEMPORIS_TIMESYNC_DELAY_FILTER_U64_RESET_H */
