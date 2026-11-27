#include <inttypes.h>
#include <stdio.h>
#include <temporis/time_ms_from_us_u64.h>

int main(void)
{
    const uint64_t elapsed_us = UINT64_C(1234567);
    const uint64_t elapsed_ms = temporis_time_ms_from_us_u64(elapsed_us);
    printf("%" PRIu64 " us = %" PRIu64 " whole ms\n", elapsed_us, elapsed_ms);
    return 0;
}
