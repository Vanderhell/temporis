#include <temporis/calendar_day_mask_match_bool.h>
bool temporis_calendar_day_mask_match_bool(uint32_t mask,uint8_t day)
{
    if(day<1u||day>31u)return false;
    return (mask&(UINT32_C(1)<<(day-1u)))!=0u;
}
