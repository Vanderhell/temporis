#include <temporis/period_count_until_u32.h>
#include <assert.h>
#include <stdint.h>
int main(void){uint32_t out=77;assert(temporis_period_count_until_u32(10,10,4,&out)&&out==0);assert(temporis_period_count_until_u32(10,11,4,&out)&&out==1);assert(temporis_period_count_until_u32(10,18,4,&out)&&out==2);assert(temporis_period_count_until_u32(UINT32_MAX-2u,2u,2u,&out)&&out==3);out=77;assert(!temporis_period_count_until_u32(10,9,4,&out)&&out==77);assert(!temporis_period_count_until_u32(0,0x80000000u,4,&out)&&out==77);assert(!temporis_period_count_until_u32(0,1,0,&out)&&out==77);assert(!temporis_period_count_until_u32(0,1,1,0));return 0;}
