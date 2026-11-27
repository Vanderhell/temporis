#include <temporis/cadence_bresenham_step_u32.h>

bool temporis_cadence_bresenham_step_u32(uint32_t numerator, uint32_t denominator,
                                  uint32_t *error_accumulator, bool *event_due)
{
    uint64_t total;
    bool due;
    if (denominator == 0u || numerator > denominator ||
        error_accumulator == 0 || event_due == 0 || *error_accumulator >= denominator) {
        return false;
    }
    total = (uint64_t)*error_accumulator + numerator;
    due = total >= denominator;
    if (due) total -= denominator;
    *error_accumulator = (uint32_t)total;
    *event_due = due;
    return true;
}
