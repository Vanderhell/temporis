#include <assert.h>
#include <stdint.h>
#include <temporis/seq_replay_window_u32.h>
int main(void){temporis_seq_replay_window_u32_state s={0};
 assert(temporis_seq_replay_window_u32_update(&s,10)==TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW);
 assert(temporis_seq_replay_window_u32_update(&s,10)==TEMPORIS_SEQ_REPLAY_DUPLICATE);
 assert(temporis_seq_replay_window_u32_update(&s,12)==TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW);
 assert(temporis_seq_replay_window_u32_update(&s,11)==TEMPORIS_SEQ_REPLAY_ACCEPTED_REORDERED);
 assert(temporis_seq_replay_window_u32_update(&s,11)==TEMPORIS_SEQ_REPLAY_DUPLICATE);
 assert(temporis_seq_replay_window_u32_update(&s,0)==TEMPORIS_SEQ_REPLAY_ACCEPTED_REORDERED);
 assert(temporis_seq_replay_window_u32_update(&s,s.highest+UINT32_C(0x80000000))==TEMPORIS_SEQ_REPLAY_AMBIGUOUS);
 temporis_seq_replay_window_u32_state w={0};
 assert(temporis_seq_replay_window_u32_update(&w,100)==TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW);
 assert(temporis_seq_replay_window_u32_update(&w,99)==TEMPORIS_SEQ_REPLAY_ACCEPTED_REORDERED);
 assert(w.bitmap==UINT32_C(3));
 assert(temporis_seq_replay_window_u32_update(&w,130)==TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW);
 assert(w.bitmap==UINT32_C(0xC0000001));
 assert(temporis_seq_replay_window_u32_update(&w,161)==TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW);
 assert(w.bitmap==UINT32_C(0x80000001));
 assert(temporis_seq_replay_window_u32_update(&w,193)==TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW);
 assert(w.bitmap==UINT32_C(1));
 assert(temporis_seq_replay_window_u32_update(&w,161)==TEMPORIS_SEQ_REPLAY_TOO_OLD);
 assert(temporis_seq_replay_window_u32_update(&w,UINT32_MAX)==TEMPORIS_SEQ_REPLAY_TOO_OLD);
 temporis_seq_replay_window_u32_state wrap={0};
 assert(temporis_seq_replay_window_u32_update(&wrap,UINT32_MAX-1u)==TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW);
 assert(temporis_seq_replay_window_u32_update(&wrap,0u)==TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW);
 assert(wrap.highest==0u&&wrap.bitmap==UINT32_C(5));
 return 0;}
