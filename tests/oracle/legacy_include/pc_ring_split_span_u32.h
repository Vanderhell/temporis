#ifndef RM_RING_SPLIT_SPAN_U32_H
#define RM_RING_SPLIT_SPAN_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Split a valid logical ring span into its physical tail and head lengths. */
bool pc_ring_split_span_u32(uint32_t index, uint32_t length,
                            uint32_t capacity, uint32_t *first,
                            uint32_t *second);
#endif
