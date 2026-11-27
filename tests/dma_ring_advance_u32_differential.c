#include <temporis/dma_ring_advance_u32.h>
#include <temporis/ring_distance_forward_u32.h>
#include <stdint.h>
#include <stddef.h>
static uint32_t state=UINT32_C(0x2306C0DE);static uint32_t next(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int check(uint32_t index,uint32_t step,uint32_t cap){uint32_t out=UINT32_C(0xA55AA55A),dist;int valid=cap!=0u&&index<cap;int ok=temporis_dma_ring_advance_u32(index,step,cap,&out);if(ok!=valid)return 1;if(!valid)return out==UINT32_C(0xA55AA55A)?0:2;{uint32_t ref=(uint32_t)(((uint64_t)index+step)%cap);if(out!=ref||out>=cap)return 3;if(!temporis_ring_distance_forward_u32(index,out,cap,&dist)||dist!=step%cap)return 4;}return 0;}
int main(void){uint32_t cap,index,step,i,c=0;static const uint32_t edge[]={0u,1u,2u,UINT32_MAX-1u,UINT32_MAX};for(cap=1;cap<=64;cap++)for(index=0;index<cap;index++)for(step=0;step<=64;step++){if(check(index,step,cap))return 1;++c;}for(i=0;i<125;i++){uint32_t ic=edge[i%5],sc=edge[(i/5)%5],cc=edge[(i/25)%5];if(check(ic,sc,cc))return 2;++c;}for(i=0;i<1000000;i++){index=next();step=next();cap=next();if(check(index,step,cap))return 3;++c;}if(c!=UINT32_C(1135325))return 4;{uint32_t x=99;if(temporis_dma_ring_advance_u32(0,0,0,&x)||x!=99)return 5;if(temporis_dma_ring_advance_u32(2,1,2,&x)||x!=99)return 6;if(temporis_dma_ring_advance_u32(0,0,1,NULL))return 7;}return 0;}
