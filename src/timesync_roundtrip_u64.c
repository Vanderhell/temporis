#include <temporis/timesync_roundtrip_u64.h>
#include <limits.h>

bool temporis_timesync_roundtrip_u64(uint64_t t1, uint64_t t4, uint64_t *roundtrip)
{
    const uint64_t elapsed = t4 - t1;
    if (roundtrip == 0 || elapsed > (uint64_t)INT64_MAX) return false;
    *roundtrip = elapsed;
    return true;
}
