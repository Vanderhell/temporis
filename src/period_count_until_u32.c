#include <temporis/period_count_until_u32.h>
#include <temporis/mod_phase_unwrap_i32.h>
#include <temporis/ratio_ceil_u32.h>
#include <stddef.h>
bool temporis_period_count_until_u32(uint32_t now, uint32_t deadline, uint32_t period,
                               uint32_t *count)
{
    int32_t delta;
    uint32_t result;
    if (count == NULL || period == 0u) return false;
    if (!temporis_mod_phase_unwrap_i32(now,deadline,&delta) || delta < 0) return false;
    if (delta == 0) result = 0u;
    else if (!temporis_ratio_ceil_u32((uint32_t)delta,period,&result)) return false;
    *count=result;
    return true;
}
