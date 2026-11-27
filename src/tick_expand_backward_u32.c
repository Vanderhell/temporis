#include <temporis/tick_expand_backward_u32.h>
#include <stddef.h>

bool temporis_tick_expand_backward_u32(uint64_t reference, uint32_t raw,
                                 uint64_t *expanded)
{
    uint32_t delta;
    if (expanded == NULL) return false;
    delta = (uint32_t)reference - raw;
    if (reference < (uint64_t)delta) return false;
    *expanded = reference - (uint64_t)delta;
    return true;
}
