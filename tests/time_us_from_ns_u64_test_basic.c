#include <assert.h>
#include <stdint.h>
#include <temporis/time_us_from_ns_u64.h>
int main(void)
{
    assert(temporis_time_us_from_ns_u64(0) == 0);
    assert(temporis_time_us_from_ns_u64(1) == 0);
    assert(temporis_time_us_from_ns_u64(999) == 0);
    assert(temporis_time_us_from_ns_u64(1000) == 1);
    assert(temporis_time_us_from_ns_u64(1001) == 1);
    assert(temporis_time_us_from_ns_u64(UINT64_MAX) == UINT64_MAX / 1000);
    return 0;
}
