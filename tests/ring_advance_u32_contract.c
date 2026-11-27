#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <temporis/ring_advance_u32.h>
int main(void){for(uint32_t n=1;n<=64;n++)for(uint32_t i=0;i<n;i++)for(uint32_t s=0;s<=128;s++){uint32_t out=UINT32_MAX;if(!temporis_ring_advance_u32(i,s,n,&out)||out!=(uint64_t)(i+s)%n)return 1;}uint32_t out=77;const uint32_t steps[]={0,1,UINT32_MAX};for(unsigned k=0;k<3;k++){if(!temporis_ring_advance_u32(0,steps[k],1,&out)||out!=0)return 2;}if(!temporis_ring_advance_u32(UINT32_MAX-2u,UINT32_MAX,UINT32_MAX,&out)||out!=(uint64_t)((UINT32_MAX-2u)+(uint64_t)UINT32_MAX)%UINT32_MAX)return 3;out=91;if(temporis_ring_advance_u32(0,1,0,&out)||out!=91||temporis_ring_advance_u32(4,0,4,&out)||out!=91||temporis_ring_advance_u32(0,0,1,NULL))return 4;puts("capacity 1..64, all indices and steps 0..128; max steps/capacity and invalid preservation PASS");return 0;}
