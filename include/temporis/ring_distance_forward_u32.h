#ifndef TEMPORIS_RING_DISTANCE_FORWARD_U32_H
#define TEMPORIS_RING_DISTANCE_FORWARD_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Forward distance from `from` to `to` in a bounded ring. */
bool temporis_ring_distance_forward_u32(uint32_t from,uint32_t to,uint32_t capacity,uint32_t *distance);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RING_DISTANCE_FORWARD_U32_H */
