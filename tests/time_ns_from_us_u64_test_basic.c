#include <assert.h>
#include <stdint.h>
#include <temporis/time_ns_from_us_u64.h>
int main(void)
{
    uint64_t out = 42;
    const uint64_t max_us = UINT64_MAX / UINT64_C(1000);
    assert(temporis_time_ns_from_us_u64(0, &out) && out == 0);
    assert(temporis_time_ns_from_us_u64(1, &out) && out == 1000);
    assert(temporis_time_ns_from_us_u64(max_us, &out));
    assert(out == max_us * UINT64_C(1000));
    out = 42;
    assert(!temporis_time_ns_from_us_u64(max_us + UINT64_C(1), &out));
    assert(out == 42);
    assert(!temporis_time_ns_from_us_u64(0, 0));
    return 0;
}
