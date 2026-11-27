#include <assert.h>
#include <stdbool.h>
#include <stdint.h>
#include <temporis/seq_expand_u16_u32.h>
int main(void){uint32_t out=77;
 assert(temporis_seq_expand_u16_u32(0x10000u,0u,&out)&&out==0x10000u);
 assert(temporis_seq_expand_u16_u32(0x10000u,0xffffu,&out)&&out==0xffffu);
 assert(temporis_seq_expand_u16_u32(0x10000u,0x8001u,&out)&&out==0x8001u);
 out=77; assert(!temporis_seq_expand_u16_u32(0x10000u,0x8000u,&out)&&out==77);
 out=77; assert(!temporis_seq_expand_u16_u32(0u,0xffffu,&out)&&out==77);
 out=77; assert(!temporis_seq_expand_u16_u32(UINT32_MAX,0u,&out)&&out==77);
 assert(!temporis_seq_expand_u16_u32(0,0,0)); return 0; }
