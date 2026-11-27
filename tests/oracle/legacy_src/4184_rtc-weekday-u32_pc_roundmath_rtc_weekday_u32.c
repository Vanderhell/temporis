#include "pc_roundmath_rtc_weekday_u32.h"
#include "roundmath/pc_roundmath_rtc_days_in_month_u32.h"

uint8_t pc_rtc_weekday_u32(uint32_t year, uint8_t month, uint8_t day)
{
    static const uint8_t month_offset[12] = {
        0u, 3u, 2u, 5u, 0u, 3u, 5u, 1u, 4u, 6u, 2u, 4u
    };
    uint32_t y = year % 400u;
    uint8_t sunday0;
    if (month < 1u || month > 12u || day < 1u ||
        day > pc_rtc_days_in_month_u32(year, month)) return UINT8_MAX;
    if (y == 0u) y = 400u;
    if (month < 3u) --y;
    sunday0 = (uint8_t)((y + y / 4u - y / 100u + y / 400u +
                         month_offset[month - 1u] + day) % 7u);
    return (uint8_t)((sunday0 + 6u) % 7u);
}
