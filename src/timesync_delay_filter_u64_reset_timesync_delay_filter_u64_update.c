#include <temporis/timesync_delay_filter_u64_update.h>
#include <stddef.h>

void temporis_timesync_delay_filter_u64_reset(temporis_timesync_delay_filter_u64_state *state)
{
    if (state == NULL) return;
    for (uint8_t i = 0u; i < TEMPORIS_TIMESYNC_DELAY_FILTER_U64_DEPTH; ++i)
        state->samples[i] = 0u;
    state->next = 0u;
    state->valid_mask = 0u;
}

bool temporis_timesync_delay_filter_u64_update(temporis_timesync_delay_filter_u64_state *state,
                                         uint64_t sample)
{
    uint64_t best = UINT64_MAX;
    bool found = false;

    if (state == NULL || state->next >= TEMPORIS_TIMESYNC_DELAY_FILTER_U64_DEPTH) return false;

    state->samples[state->next] = sample;
    state->valid_mask = (uint8_t)(state->valid_mask | (uint8_t)(1u << state->next));
    state->next = (uint8_t)((state->next + 1u) % TEMPORIS_TIMESYNC_DELAY_FILTER_U64_DEPTH);

    for (uint8_t i = 0u; i < TEMPORIS_TIMESYNC_DELAY_FILTER_U64_DEPTH; ++i) {
        if ((state->valid_mask & (uint8_t)(1u << i)) != 0u) {
            if (!found || state->samples[i] < best) best = state->samples[i];
            found = true;
        }
    }
    state->minimum = best;
    return found;
}
