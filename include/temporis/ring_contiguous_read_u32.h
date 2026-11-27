#ifndef TEMPORIS_RING_CONTIGUOUS_READ_U32_H
#define TEMPORIS_RING_CONTIGUOUS_READ_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return maximal readable contiguous span from tail to physical ring end. */
bool temporis_ring_contiguous_read_u32(uint32_t tail,uint32_t used_count,uint32_t capacity,uint32_t *span_length);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RING_CONTIGUOUS_READ_U32_H */
