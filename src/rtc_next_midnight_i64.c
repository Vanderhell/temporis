#include <temporis/rtc_next_midnight_i64.h>
#include <limits.h>

bool temporis_rtc_next_midnight_i64(int64_t unix_seconds, int64_t *next_midnight)
{
    const int64_t day = INT64_C(86400);
    int64_t remainder;
    int64_t advance;
    if (next_midnight == 0) return false;
    remainder = unix_seconds % day;
    if (remainder < 0) remainder += day;
    advance = day - remainder;
    if (unix_seconds > INT64_MAX - advance) return false;
    *next_midnight = unix_seconds + advance;
    return true;
}
