#include <temporis/rto_estimate_u32.h>

#include <stddef.h>

bool temporis_rto_estimate_u32(uint32_t srtt, uint32_t rttvar,
                         uint32_t granularity, uint32_t minimum,
                         uint32_t maximum, uint32_t *rto)
{
    uint64_t variation, estimate;

    if (rto == NULL || granularity == 0u || minimum == 0u ||
        maximum < minimum) {
        return false;
    }

    variation = (uint64_t)rttvar * UINT64_C(4);
    if (variation < granularity) {
        variation = granularity;
    }
    estimate = (uint64_t)srtt + variation;
    if (estimate < minimum) {
        estimate = minimum;
    } else if (estimate > maximum) {
        estimate = maximum;
    }

    *rto = (uint32_t)estimate;
    return true;
}
