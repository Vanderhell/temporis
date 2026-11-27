#ifndef TEMPORIS_RING_ADVANCE_U32_H
#define TEMPORIS_RING_ADVANCE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Advance a valid ring index by an arbitrary uint32 step count. */
bool temporis_ring_advance_u32(uint32_t index,uint32_t steps,uint32_t capacity,uint32_t *result);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RING_ADVANCE_U32_H */
