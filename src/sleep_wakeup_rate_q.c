#include <temporis/sleep_wakeup_rate_q.h>
#include <stddef.h>
#include <stdint.h>
#include <limits.h>

bool temporis_sleep_wakeup_rate_q(uint32_t wake_count, uint32_t elapsed_ms,
                            uint32_t *rate_q16)
{
    uint64_t numerator, quotient, remainder, twice_remainder;
    if ((rate_q16 == NULL) || (elapsed_ms == 0u)) return false;
    numerator = (uint64_t)wake_count * UINT64_C(65536000);
    quotient = numerator / elapsed_ms;
    remainder = numerator % elapsed_ms;
    twice_remainder = remainder * UINT64_C(2);
    if ((twice_remainder > elapsed_ms) ||
        ((twice_remainder == elapsed_ms) && ((quotient & UINT64_C(1)) != 0u))) {
        ++quotient;
    }
    if (quotient > UINT32_MAX) return false;
    *rate_q16 = (uint32_t)quotient;
    return true;
}
