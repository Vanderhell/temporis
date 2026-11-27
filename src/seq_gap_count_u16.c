#include <stdbool.h>
#include <stdint.h>

bool temporis_seq_gap_count_u16(uint16_t previous, uint16_t current,
                          uint16_t *missing)
{
    if (missing == 0) {
        return false;
    }
    uint16_t distance = (uint16_t)(current - previous);
    if (distance >= UINT16_C(0x8000)) {
        return false;
    }
    uint16_t count = distance == 0u ? 0u : (uint16_t)(distance - 1u);
    *missing = count;
    return true;
}
