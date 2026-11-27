#include "pc_time_ms_from_us_u64.h"

uint64_t pc_time_ms_from_us_u64(uint64_t microseconds)
{
    return microseconds / UINT64_C(1000);
}
