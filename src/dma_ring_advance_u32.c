#include <temporis/dma_ring_advance_u32.h>
#include <stddef.h>
bool temporis_dma_ring_advance_u32(uint32_t index,uint32_t step,uint32_t capacity,uint32_t *out_index){uint32_t delta,result;if(out_index==NULL||capacity==0u||index>=capacity)return false;delta=step%capacity;if(delta>=capacity-index)result=delta-(capacity-index);else result=index+delta;*out_index=result;return true;}
