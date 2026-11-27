#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <temporis/ring_retreat_u32.h>
int main(void){for(uint32_t n=1;n<=64;n++)for(uint32_t i=0;i<n;i++)for(uint32_t s=0;s<=128;s++){uint32_t out=UINT32_MAX;int64_t x=(int64_t)i-(int64_t)s;uint32_t expected=(uint32_t)((x%(int64_t)n+(int64_t)n)%(int64_t)n);if(!temporis_ring_retreat_u32(i,s,n,&out)||out!=expected)return 1;}uint32_t out=77;if(!temporis_ring_retreat_u32(0,UINT32_MAX,1,&out)||out!=0)return 2;if(!temporis_ring_retreat_u32(0,0,UINT32_MAX,&out)||out!=0)return 3;out=91;if(temporis_ring_retreat_u32(0,1,0,&out)||out!=91||temporis_ring_retreat_u32(4,0,4,&out)||out!=91||temporis_ring_retreat_u32(0,0,1,NULL))return 4;puts("capacity 1..64 exhaustive; max steps/capacity and invalid preservation PASS");return 0;}
