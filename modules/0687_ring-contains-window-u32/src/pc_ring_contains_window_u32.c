#include "pc_ring_contains_window_u32.h"
#include "roundmath/ring_distance_forward_u32.h"
#include "roundmath/ring_distance_forward_u32.h"
bool pc_ring_contains_window_u32(uint32_t start,uint32_t index,uint32_t length,uint32_t capacity,bool*out){if(!out||capacity==0u||start>=capacity||index>=capacity||length>capacity)return false;uint32_t d;if(!pc_ring_distance_forward_u32(start,index,capacity,&d))return false;*out=d<length;return true;}
