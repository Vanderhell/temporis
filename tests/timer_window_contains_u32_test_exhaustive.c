#include <temporis/timer_window_contains_u32.h>
#include <assert.h>
#include <stdint.h>
int main(void){uint32_t base=UINT32_MAX-510u;bool got;for(uint32_t s=0;s<256u;++s)for(uint32_t d=0;d<128u;++d)for(uint32_t e=0;e<256u;++e){uint32_t start=base+s,now=start+e;bool expected=e<d;assert(temporis_timer_window_contains_u32(start,d,now,&got)&&got==expected);}return 0;}
