#ifndef RM_RING_CONTIGUOUS_READ_U32_H
#define RM_RING_CONTIGUOUS_READ_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Return maximal readable contiguous span from tail to physical ring end. */
bool pc_ring_contiguous_read_u32(uint32_t tail,uint32_t used_count,uint32_t capacity,uint32_t *span_length);
#endif
