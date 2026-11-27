#ifndef RM_SEQ_EXPAND_U16_U32_H
#define RM_SEQ_EXPAND_U16_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Expand a raw uint16 sequence value to its nearest uint32 epoch. */
bool pc_seq_expand_u16_u32(uint32_t reference, uint16_t raw,
                           uint32_t *expanded);
#endif
