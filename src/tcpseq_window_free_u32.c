#include <temporis/tcpseq_window_free_u32.h>

#include <stddef.h>

bool temporis_tcpseq_window_free_u32(uint32_t snd_una, uint32_t snd_nxt,
                               uint32_t snd_wnd, uint32_t *free_window)
{
    uint32_t flight_size;
    if (free_window == NULL || snd_wnd >= UINT32_C(0x80000000)) {
        return false;
    }
    flight_size = snd_nxt - snd_una;
    if (flight_size >= UINT32_C(0x80000000)) {
        return false;
    }
    *free_window = snd_wnd > flight_size ? snd_wnd - flight_size : 0u;
    return true;
}
