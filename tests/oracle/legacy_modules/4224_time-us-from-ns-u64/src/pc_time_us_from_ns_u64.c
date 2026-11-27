#include "pc_time_us_from_ns_u64.h"

uint64_t pc_time_us_from_ns_u64(uint64_t nanoseconds)
{
    return nanoseconds / UINT64_C(1000);
}
