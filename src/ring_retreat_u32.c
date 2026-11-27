#include <temporis/ring_retreat_u32.h>
bool temporis_ring_retreat_u32(uint32_t index,uint32_t steps,uint32_t capacity,uint32_t*out){if(!out||capacity==0u||index>=capacity)return false;uint32_t offset=steps%capacity,result=offset<=index?index-offset:capacity-(offset-index);*out=result;return true;}
