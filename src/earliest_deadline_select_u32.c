#include <temporis/earliest_deadline_select_u32.h>
#include <stddef.h>

bool temporis_earliest_deadline_select_u32(const uint32_t *deadlines, size_t count,
                                     size_t *index)
{
    size_t i, best;
    if (deadlines == NULL || index == NULL || count == 0u) return false;
    best = 0u;
    for (i = 1u; i < count; ++i) {
        if (deadlines[i] < deadlines[best]) best = i;
    }
    *index = best;
    return true;
}
