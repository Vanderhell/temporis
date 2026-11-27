#ifndef RM_DMA_RING_ADVANCE_U32_H
#define RM_DMA_RING_ADVANCE_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_dma_ring_advance_u32(uint32_t index,uint32_t step,uint32_t capacity,uint32_t *out_index);
#endif
