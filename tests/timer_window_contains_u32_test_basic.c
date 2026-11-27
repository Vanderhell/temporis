#include <temporis/timer_window_contains_u32.h>
#include <assert.h>
#include <stdint.h>
int main(void){bool in=true;assert(temporis_timer_window_contains_u32(10,5,10,&in)&&in);assert(temporis_timer_window_contains_u32(10,5,14,&in)&&in);assert(temporis_timer_window_contains_u32(10,5,15,&in)&&!in);assert(temporis_timer_window_contains_u32(10,0,10,&in)&&!in);assert(temporis_timer_window_contains_u32(UINT32_MAX-2u,5u,1u,&in)&&in);assert(temporis_timer_window_contains_u32(0,0x7fffffffu,0x7ffffffeu,&in)&&in);in=true;assert(!temporis_timer_window_contains_u32(0,0x80000000u,0,&in)&&in);assert(!temporis_timer_window_contains_u32(0,1,0,0));return 0;}
