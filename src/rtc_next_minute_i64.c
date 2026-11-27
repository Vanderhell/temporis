#include <temporis/rtc_next_minute_i64.h>
#include <limits.h>
bool temporis_rtc_next_minute_i64(int64_t t, int64_t *next)
{
    const int64_t period=60;
    int64_t rem, advance;
    if(next==0)return false;
    rem=t%period;
    if(rem<0)rem+=period;
    advance=period-rem;
    if(t>INT64_MAX-advance)return false;
    *next=t+advance;
    return true;
}
