#include <temporis/timesync_window_overlap_u64.h>

static bool contains(uint64_t start, uint64_t end, uint64_t point)
{
    return point - start <= end - start;
}

bool temporis_timesync_window_overlap_u64(uint64_t a_start, uint64_t a_end,
                                    uint64_t b_start, uint64_t b_end)
{
    return contains(a_start, a_end, b_start) ||
           contains(a_start, a_end, b_end) ||
           contains(b_start, b_end, a_start) ||
           contains(b_start, b_end, a_end);
}
