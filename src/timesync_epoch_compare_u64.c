#include <temporis/timesync_epoch_compare_u64.h>

#include <stddef.h>

bool temporis_timesync_epoch_compare_u64(uint64_t a, uint64_t b, int8_t *order)
{
    uint64_t distance;
    int8_t result;

    if (order == NULL || a == 0u || b == 0u) {
        return false;
    }

    distance = a - b;
    if (distance == (UINT64_C(1) << 63)) {
        return false;
    }
    if (distance == 0u) {
        result = 0;
    } else if (distance < (UINT64_C(1) << 63)) {
        result = 1;
    } else {
        result = -1;
    }

    *order = result;
    return true;
}
