#ifndef TEMPORIS_TIMESYNC_DELAY_FILTER_U64_UPDATE_H
#define TEMPORIS_TIMESYNC_DELAY_FILTER_U64_UPDATE_H
#include <stdbool.h>
#include <stdint.h>
#include <temporis/timesync_delay_filter_u64_state.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Insert one valid delay sample and update the tracked minimum. Returns false for
 * NULL or invalid state without changing the state. */
bool temporis_timesync_delay_filter_u64_update(temporis_timesync_delay_filter_u64_state *state,
                                                uint64_t sample);

#ifdef __cplusplus
}
#endif
#endif /* TEMPORIS_TIMESYNC_DELAY_FILTER_U64_UPDATE_H */
