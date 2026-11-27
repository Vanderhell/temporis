#include <temporis/timer_window_contains_u32.h>
#include <stddef.h>
bool temporis_timer_window_contains_u32(uint32_t start, uint32_t duration,
                                  uint32_t now, bool *contains)
{
    uint32_t elapsed;
    if (contains == NULL || duration >= UINT32_C(0x80000000)) return false;
    elapsed = now - start;
    *contains = elapsed < duration;
    return true;
}
