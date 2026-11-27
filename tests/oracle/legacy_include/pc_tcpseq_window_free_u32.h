#ifndef RM_TCPSEQ_WINDOW_FREE_U32_H
#define RM_TCPSEQ_WINDOW_FREE_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Compute max(SND.WND - flight_size, 0), where flight_size is the
 * unambiguous forward serial distance SND.NXT-SND.UNA. Reject either
 * horizon at or above 2^31; preserve output on failure. */
bool pc_tcpseq_window_free_u32(uint32_t snd_una, uint32_t snd_nxt,
                               uint32_t snd_wnd, uint32_t *free_window);
#endif
