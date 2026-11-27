#include <temporis/time_ns_from_us_u64.h>

bool temporis_time_ns_from_us_u64(uint64_t microseconds, uint64_t *nanoseconds)
{
    const uint64_t max_microseconds = UINT64_MAX / UINT64_C(1000);
    if (nanoseconds == 0 || microseconds > max_microseconds) return false;
    *nanoseconds = microseconds * UINT64_C(1000);
    return true;
}
