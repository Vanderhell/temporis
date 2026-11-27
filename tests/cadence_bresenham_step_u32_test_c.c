#include <temporis/cadence_bresenham_step_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t state = 0x2054a5a5u;
static uint32_t rng(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static int check(uint32_t n,uint32_t d,uint32_t e){uint32_t s=e;bool due=false;uint64_t t=(uint64_t)e+n;return temporis_cadence_bresenham_step_u32(n,d,&s,&due)&&(s==(uint32_t)(t%d))&&(due==(t>=d));}
int main(void){uint32_t d,n,e,i;for(d=1u;d<=64u;++d)for(n=0u;n<=d;++n)for(e=0u;e<d;++e)if(!check(n,d,e))return 1;for(i=0u;i<1000000u;++i){d=rng()|1u;n=(uint32_t)((uint64_t)rng()%((uint64_t)d+1u));e=rng()%d;if(!check(n,d,e))return 2;}{uint32_t x=271u;uint64_t total=(uint64_t)x+(uint64_t)1000000u*333u;uint32_t count=0u;bool due=false;for(i=0u;i<1000000u;++i){if(!temporis_cadence_bresenham_step_u32(333u,1000u,&x,&due))return 3;count+=(uint32_t)due;}if(count!=total/1000u||x!=total%1000u)return 4;}{uint32_t x=0u;bool due=true;if(temporis_cadence_bresenham_step_u32(2u,1u,&x,&due)||x!=0u||!due)return 5;if(temporis_cadence_bresenham_step_u32(0u,0u,&x,&due)||x!=0u||!due)return 6;if(temporis_cadence_bresenham_step_u32(1u,2u,0, &due)||temporis_cadence_bresenham_step_u32(1u,2u,&x,0))return 7;}puts("PASS exhaustive small state space, 1M seeded steps, 1M-step exact cadence, transactional invalids");return 0;}
