#ifndef TEMPORIS_RING_CONTAINS_WINDOW_U32_H
#define TEMPORIS_RING_CONTAINS_WINDOW_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Test membership in a half-open forward ring window of `length` slots. */
bool temporis_ring_contains_window_u32(uint32_t start,uint32_t index,uint32_t length,uint32_t capacity,bool *contains);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RING_CONTAINS_WINDOW_U32_H */
