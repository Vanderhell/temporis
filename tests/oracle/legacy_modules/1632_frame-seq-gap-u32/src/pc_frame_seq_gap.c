#include "pc_frame_seq_gap.h"
#include <stddef.h>
bool pc_frame_seq_gap_experiment(uint32_t previous,uint32_t received,uint32_t *missing){uint32_t distance=received-previous;if(missing==NULL||distance==0u||distance>=UINT32_C(0x80000000))return false;*missing=distance-1u;return true;}
