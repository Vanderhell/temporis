#include "pc_period_jitter_i32.h"
#include "roundmath/mod_phase_unwrap_i32.h"
#include <stddef.h>
bool pc_period_jitter_i32(uint32_t previous, uint32_t current,
                          uint32_t nominal_period, int32_t *jitter)
{
    int32_t delta;
    int64_t value;
    if (jitter == NULL || nominal_period == 0u ||
        !pc_mod_phase_unwrap_i32(previous,current,&delta)) return false;
    value = (int64_t)delta - (int64_t)nominal_period;
    if (value < INT32_MIN || value > INT32_MAX) return false;
    *jitter=(int32_t)value;
    return true;
}
