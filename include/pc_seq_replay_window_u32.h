#ifndef RM_SEQ_REPLAY_WINDOW_U32_H
#define RM_SEQ_REPLAY_WINDOW_U32_H
#include <stdbool.h>
#include <stdint.h>

typedef struct {
    uint32_t highest;
    uint32_t bitmap;
    bool initialized;
} pc_seq_replay_window_u32_state;

typedef enum {
    RM_SEQ_REPLAY_INVALID = 0,
    RM_SEQ_REPLAY_ACCEPTED_NEW = 1,
    RM_SEQ_REPLAY_ACCEPTED_REORDERED = 2,
    RM_SEQ_REPLAY_DUPLICATE = 3,
    RM_SEQ_REPLAY_TOO_OLD = 4,
    RM_SEQ_REPLAY_AMBIGUOUS = 5
} pc_seq_replay_window_u32_result;

/* Caller zero-initializes state. Bit zero records `highest`; 32 entries are kept. */
pc_seq_replay_window_u32_result pc_seq_replay_window_u32_update(
    pc_seq_replay_window_u32_state *state, uint32_t sequence);
#endif
