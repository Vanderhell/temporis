#include <temporis/rtc_is_leap_year_u32.h>

bool temporis_rtc_is_leap_year_u32(uint32_t year)
{
    return (year % 4u) == 0u &&
           (((year % 100u) != 0u) || ((year % 400u) == 0u));
}
