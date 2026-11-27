#include "pc_roundmath_calendar_nth_weekday_u32.h"
#include "roundmath/pc_roundmath_rtc_days_in_month_u32.h"

uint8_t pc_calendar_nth_weekday_u32(uint32_t year,uint8_t month,uint8_t weekday,uint8_t nth)
{
    static const uint8_t offset[12]={0u,3u,2u,5u,0u,3u,5u,1u,4u,6u,2u,4u};
    uint32_t y=year%400u;
    uint8_t sunday0,first,day,month_days;
    if(month<1u||month>12u||weekday>6u||nth<1u||nth>5u)return 0u;
    month_days=pc_rtc_days_in_month_u32(year,month);
    if(y==0u)y=400u;
    if(month<3u)--y;
    sunday0=(uint8_t)((y+y/4u-y/100u+y/400u+offset[month-1u]+1u)%7u);
    first=(uint8_t)((sunday0+6u)%7u);
    day=(uint8_t)(1u+(uint8_t)((weekday+7u-first)%7u)+(uint8_t)(7u*(nth-1u)));
    return day<=month_days?day:0u;
}
