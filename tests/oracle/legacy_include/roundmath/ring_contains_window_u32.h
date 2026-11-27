#ifndef RM_RING_CONTAINS_WINDOW_U32_H
#define RM_RING_CONTAINS_WINDOW_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Test membership in a half-open forward ring window of `length` slots. */
bool pc_ring_contains_window_u32(uint32_t start,uint32_t index,uint32_t length,uint32_t capacity,bool *contains);
#endif
