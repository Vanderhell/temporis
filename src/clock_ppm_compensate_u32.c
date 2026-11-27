#include <temporis/clock_ppm_compensate_u32.h>
#include <stddef.h>

bool temporis_clock_ppm_compensate_u32(uint32_t ticks, int32_t error_ppm,
                                 uint32_t *corrected_ticks)
{
    int64_t denominator_signed;
    uint64_t numerator, denominator, quotient, remainder;
    if (corrected_ticks == NULL) return false;
    denominator_signed = INT64_C(1000000) + error_ppm;
    if (denominator_signed <= 0) return false;
    denominator = (uint64_t)denominator_signed;
    numerator = (uint64_t)ticks * UINT64_C(1000000);
    quotient = numerator / denominator;
    remainder = numerator % denominator;
    if (remainder > denominator - remainder ||
        (remainder == denominator - remainder && (quotient & 1u) != 0u))
        ++quotient;
    if (quotient > UINT32_MAX) return false;
    *corrected_ticks = (uint32_t)quotient;
    return true;
}
