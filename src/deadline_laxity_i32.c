#include <temporis/deadline_laxity_i32.h>
#include <stddef.h>

bool temporis_deadline_laxity_i32(int32_t deadline, int32_t now,
                            int32_t remaining, int32_t *laxity)
{
    int64_t value;
    if (laxity == NULL) return false;
    value = (int64_t)deadline - (int64_t)now - (int64_t)remaining;
    if (value < INT32_MIN || value > INT32_MAX) return false;
    *laxity = (int32_t)value;
    return true;
}
