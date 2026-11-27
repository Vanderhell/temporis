#include <temporis/seq_replay_window_u32.h>

temporis_seq_replay_window_u32_result temporis_seq_replay_window_u32_update(
    temporis_seq_replay_window_u32_state *state, uint32_t sequence)
{
    if (state == 0) return TEMPORIS_SEQ_REPLAY_INVALID;
    if (!state->initialized) {
        state->highest=sequence;
        state->bitmap=UINT32_C(1);
        state->initialized=true;
        return TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW;
    }
    if ((state->bitmap&UINT32_C(1))==0u) return TEMPORIS_SEQ_REPLAY_INVALID;

    uint32_t forward=sequence-state->highest;
    if (forward==0u) return TEMPORIS_SEQ_REPLAY_DUPLICATE;
    if (forward==UINT32_C(0x80000000)) return TEMPORIS_SEQ_REPLAY_AMBIGUOUS;
    if (forward<UINT32_C(0x80000000)) {
        state->bitmap=forward>=32u ? UINT32_C(1) : (state->bitmap<<forward)|UINT32_C(1);
        state->highest=sequence;
        return TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW;
    }

    uint32_t behind=0u-forward;
    if (behind>=32u) return TEMPORIS_SEQ_REPLAY_TOO_OLD;
    uint32_t bit=UINT32_C(1)<<behind;
    if ((state->bitmap&bit)!=0u) return TEMPORIS_SEQ_REPLAY_DUPLICATE;
    state->bitmap|=bit;
    return TEMPORIS_SEQ_REPLAY_ACCEPTED_REORDERED;
}
