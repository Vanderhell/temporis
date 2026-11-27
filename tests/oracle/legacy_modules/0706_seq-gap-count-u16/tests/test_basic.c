#include <assert.h>
#include <stdbool.h>
#include <stdint.h>
#include "../include/pc_seq_gap_count_u16.h"
int main(void){uint16_t n=99;
 assert(pc_seq_gap_count_u16(10,10,&n)&&n==0);
 assert(pc_seq_gap_count_u16(10,11,&n)&&n==0);
 assert(pc_seq_gap_count_u16(10,13,&n)&&n==2);
 assert(pc_seq_gap_count_u16(0xfffe,1,&n)&&n==2);
 n=99; assert(!pc_seq_gap_count_u16(0,0x8000,&n)&&n==99);
 assert(!pc_seq_gap_count_u16(12,11,&n)&&n==99);
 assert(!pc_seq_gap_count_u16(0,0,0)); return 0; }
