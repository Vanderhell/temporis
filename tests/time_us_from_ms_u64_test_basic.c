#include <assert.h>
#include <stdint.h>
#include <temporis/time_us_from_ms_u64.h>

int main(void)
{
    uint64_t out = UINT64_C(77);
    const uint64_t max_ms = UINT64_MAX / UINT64_C(1000);
    assert(temporis_time_us_from_ms_u64(UINT64_C(0), &out) && out == 0);
    assert(temporis_time_us_from_ms_u64(UINT64_C(1), &out) && out == 1000);
    assert(temporis_time_us_from_ms_u64(max_ms, &out));
    assert(out == max_ms * UINT64_C(1000));
    out = UINT64_C(77);
    assert(!temporis_time_us_from_ms_u64(max_ms + UINT64_C(1), &out));
    assert(out == UINT64_C(77));
    assert(!temporis_time_us_from_ms_u64(UINT64_C(0), 0));
    return 0;
}
