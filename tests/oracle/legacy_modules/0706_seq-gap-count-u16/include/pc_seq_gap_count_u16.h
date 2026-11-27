#ifndef RM_SEQ_GAP_COUNT_U16_H
#define RM_SEQ_GAP_COUNT_U16_H
#include <stdbool.h>
#include <stdint.h>

/* Count missing sequence values for a forward sample less than half-range away. */
bool pc_seq_gap_count_u16(uint16_t previous, uint16_t current,
                          uint16_t *missing);
#endif
