#include <assert.h>
#include <stdint.h>
#include "../include/pc_time_ms_from_us_u64.h"

int main(void)
{
    assert(pc_time_ms_from_us_u64(UINT64_C(0)) == UINT64_C(0));
    assert(pc_time_ms_from_us_u64(UINT64_C(999)) == UINT64_C(0));
    assert(pc_time_ms_from_us_u64(UINT64_C(1000)) == UINT64_C(1));
    assert(pc_time_ms_from_us_u64(UINT64_C(1001)) == UINT64_C(1));
    assert(pc_time_ms_from_us_u64(UINT64_MAX) == UINT64_MAX / UINT64_C(1000));
    return 0;
}
