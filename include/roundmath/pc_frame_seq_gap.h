#ifndef RM_FRAME_SEQ_GAP_EXPERIMENT_H
#define RM_FRAME_SEQ_GAP_EXPERIMENT_H
#include <stdbool.h>
#include <stdint.h>
bool pc_frame_seq_gap_experiment(uint32_t previous, uint32_t received, uint32_t *missing);
#endif
