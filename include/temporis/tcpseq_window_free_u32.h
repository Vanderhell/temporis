#ifndef TEMPORIS_TCPSEQ_WINDOW_FREE_U32_H
#define TEMPORIS_TCPSEQ_WINDOW_FREE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Compute max(SND.WND - flight_size, 0), where flight_size is the
 * unambiguous forward serial distance SND.NXT-SND.UNA. Reject either
 * horizon at or above 2^31; preserve output on failure. */
bool temporis_tcpseq_window_free_u32(uint32_t snd_una, uint32_t snd_nxt,
                               uint32_t snd_wnd, uint32_t *free_window);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TCPSEQ_WINDOW_FREE_U32_H */
