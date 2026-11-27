#include <temporis/time_us_from_ms_u64.h>

bool temporis_time_us_from_ms_u64(uint64_t milliseconds, uint64_t *microseconds)
{
    const uint64_t max_milliseconds = UINT64_MAX / UINT64_C(1000);
    if (microseconds == 0 || milliseconds > max_milliseconds) return false;
    *microseconds = milliseconds * UINT64_C(1000);
    return true;
}
