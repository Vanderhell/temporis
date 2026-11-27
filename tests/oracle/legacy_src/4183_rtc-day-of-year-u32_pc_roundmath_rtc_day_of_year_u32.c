#include "pc_roundmath_rtc_day_of_year_u32.h"
#include "roundmath/pc_roundmath_rtc_days_in_month_u32.h"

uint16_t pc_rtc_day_of_year_u32(uint32_t year, uint8_t month, uint8_t day)
{
    static const uint16_t preceding_days[12] = {
        0u, 31u, 59u, 90u, 120u, 151u,
        181u, 212u, 243u, 273u, 304u, 334u
    };
    uint16_t result;
    if (month < 1u || month > 12u || day < 1u ||
        day > pc_rtc_days_in_month_u32(year, month)) {
        return 0u;
    }
    result = (uint16_t)(preceding_days[month - 1u] + day);
    if (month > 2u && year % 4u == 0u &&
        (year % 100u != 0u || year % 400u == 0u)) {
        ++result;
    }
    return result;
}
