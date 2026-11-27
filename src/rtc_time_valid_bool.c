#include <temporis/rtc_time_valid_bool.h>
bool temporis_rtc_time_valid_bool(uint8_t hour, uint8_t minute, uint8_t second)
{
    return hour < 24u && minute < 60u && second < 60u;
}
