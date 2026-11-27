#ifndef RM_RING_DISTANCE_FORWARD_U32_H
#define RM_RING_DISTANCE_FORWARD_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Forward distance from `from` to `to` in a bounded ring. */
bool pc_ring_distance_forward_u32(uint32_t from,uint32_t to,uint32_t capacity,uint32_t *distance);
#endif
