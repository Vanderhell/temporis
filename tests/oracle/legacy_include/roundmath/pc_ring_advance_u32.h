#ifndef RM_RING_ADVANCE_U32_H
#define RM_RING_ADVANCE_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Advance a valid ring index by an arbitrary uint32 step count. */
bool pc_ring_advance_u32(uint32_t index,uint32_t steps,uint32_t capacity,uint32_t *result);
#endif
