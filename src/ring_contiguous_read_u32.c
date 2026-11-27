#include <temporis/ring_contiguous_read_u32.h>
bool temporis_ring_contiguous_read_u32(uint32_t tail,uint32_t used,uint32_t capacity,uint32_t*out){if(!out||capacity==0u||tail>=capacity||used>capacity)return false;uint32_t to_end=capacity-tail;*out=used<to_end?used:to_end;return true;}
