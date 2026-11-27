#include <temporis/gnss_week_expand_u32.h>
#define GPS_WEEK_MODULUS UINT64_C(1024)
#define U32_MAX_WIDE UINT64_C(4294967295)

bool temporis_gnss_week_expand_u32(uint32_t truncated_week, uint32_t reference_week,
                             uint32_t *expanded_week)
{
    uint64_t base, best, best_distance, candidate;
    unsigned int offset;
    if (expanded_week == 0 || truncated_week >= GPS_WEEK_MODULUS) return false;
    base = ((uint64_t)reference_week / GPS_WEEK_MODULUS) * GPS_WEEK_MODULUS
         + truncated_week;
    best = base;
    best_distance = best >= reference_week ? best - reference_week
                                           : (uint64_t)reference_week - best;
    for (offset = 1; offset <= 2; ++offset) {
        const uint64_t delta = (uint64_t)offset * GPS_WEEK_MODULUS;
        if (base >= delta) {
            candidate = base - delta;
            {
                const uint64_t distance = candidate >= reference_week
                    ? candidate - reference_week : (uint64_t)reference_week - candidate;
                if (distance < best_distance || (distance == best_distance && candidate > best)) {
                    best = candidate;
                    best_distance = distance;
                }
            }
        }
        candidate = base + delta;
        if (candidate <= U32_MAX_WIDE) {
            const uint64_t distance = candidate >= reference_week
                ? candidate - reference_week : (uint64_t)reference_week - candidate;
            if (distance < best_distance || (distance == best_distance && candidate > best)) {
                best = candidate;
                best_distance = distance;
            }
        }
    }
    *expanded_week = (uint32_t)best;
    return true;
}
