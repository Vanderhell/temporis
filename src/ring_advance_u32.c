#include <temporis/ring_advance_u32.h>
bool temporis_ring_advance_u32(uint32_t index,uint32_t steps,uint32_t capacity,uint32_t*out){if(!out||capacity==0u||index>=capacity)return false;uint32_t offset=steps%capacity,to_end=capacity-index,result=offset>=to_end?offset-to_end:index+offset;*out=result;return true;}
