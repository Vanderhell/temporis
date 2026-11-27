#include <temporis/timesync_delay_u64.h>
#include <limits.h>

bool temporis_timesync_delay_u64(uint64_t t1, uint64_t t2, uint64_t t3, uint64_t t4,
                           uint64_t *delay)
{
    const uint64_t client_elapsed = t4 - t1;
    const uint64_t server_processing = t3 - t2;

    if (delay == 0 || client_elapsed > (uint64_t)INT64_MAX ||
        server_processing > (uint64_t)INT64_MAX ||
        client_elapsed < server_processing) return false;

    *delay = client_elapsed - server_processing;
    return true;
}
