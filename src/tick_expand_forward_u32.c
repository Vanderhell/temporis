#include <temporis/tick_expand_forward_u32.h>
#include <stddef.h>

bool temporis_tick_expand_forward_u32(uint64_t reference, uint32_t raw,
                                uint64_t *expanded)
{
    uint32_t delta;
    if (expanded == NULL) return false;
    delta = raw - (uint32_t)reference;
    if (UINT64_MAX - reference < (uint64_t)delta) return false;
    *expanded = reference + (uint64_t)delta;
    return true;
}
