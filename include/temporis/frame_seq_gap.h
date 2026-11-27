#ifndef TEMPORIS_FRAME_SEQ_GAP_H
#define TEMPORIS_FRAME_SEQ_GAP_H
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
bool temporis_frame_seq_gap(uint32_t previous, uint32_t received, uint32_t *missing);
#ifdef __cplusplus
}
#endif
#endif
