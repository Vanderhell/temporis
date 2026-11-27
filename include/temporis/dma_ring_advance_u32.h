#ifndef TEMPORIS_DMA_RING_ADVANCE_U32_H
#define TEMPORIS_DMA_RING_ADVANCE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool temporis_dma_ring_advance_u32(uint32_t index,uint32_t step,uint32_t capacity,uint32_t *out_index);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_DMA_RING_ADVANCE_U32_H */
