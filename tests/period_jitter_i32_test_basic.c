#include <temporis/period_jitter_i32.h>
#include <assert.h>
#include <stdint.h>
int main(void){int32_t j=77;assert(temporis_period_jitter_i32(100,111,10,&j)&&j==1);assert(temporis_period_jitter_i32(UINT32_MAX-2u,2u,5u,&j)&&j==0);j=77;assert(!temporis_period_jitter_i32(100,100,0,&j)&&j==77);j=77;assert(!temporis_period_jitter_i32(0,0x80000000u,1,&j)&&j==77);assert(!temporis_period_jitter_i32(0,0,UINT32_MAX,&j)&&j==77);assert(!temporis_period_jitter_i32(0,1,1,0));return 0;}

