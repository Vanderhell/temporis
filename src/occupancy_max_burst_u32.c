#include <temporis/occupancy_max_burst_u32.h>

#include <stddef.h>

bool temporis_occupancy_max_burst_u32(const bool *samples, uint32_t count,
                                uint32_t *maximum)
{
    uint32_t i;
    uint32_t current = 0u;
    uint32_t best = 0u;

    if (samples == NULL || count == 0u || maximum == NULL) return false;
    for (i = 0u; i < count; ++i) {
        if (samples[i]) {
            ++current;
            if (current > best) best = current;
        } else {
            current = 0u;
        }
    }
    *maximum = best;
    return true;
}
