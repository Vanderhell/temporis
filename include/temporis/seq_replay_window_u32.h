#ifndef TEMPORIS_SEQ_REPLAY_WINDOW_U32_H
#define TEMPORIS_SEQ_REPLAY_WINDOW_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    uint32_t highest;
    uint32_t bitmap;
    bool initialized;
} temporis_seq_replay_window_u32_state;

typedef enum {
    TEMPORIS_SEQ_REPLAY_INVALID = 0,
    TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW = 1,
    TEMPORIS_SEQ_REPLAY_ACCEPTED_REORDERED = 2,
    TEMPORIS_SEQ_REPLAY_DUPLICATE = 3,
    TEMPORIS_SEQ_REPLAY_TOO_OLD = 4,
    TEMPORIS_SEQ_REPLAY_AMBIGUOUS = 5
} temporis_seq_replay_window_u32_result;

/* Caller zero-initializes state. Bit zero records highest; 32 entries are kept. */
temporis_seq_replay_window_u32_result temporis_seq_replay_window_u32_update(
    temporis_seq_replay_window_u32_state *state, uint32_t sequence);

#ifdef __cplusplus
}
#endif
#endif /* TEMPORIS_SEQ_REPLAY_WINDOW_U32_H */
