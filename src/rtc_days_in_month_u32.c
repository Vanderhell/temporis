#include <temporis/rtc_days_in_month_u32.h>

uint8_t temporis_rtc_days_in_month_u32(uint32_t year, uint8_t month)
{
    static const uint8_t common_year_days[12] = {
        31u, 28u, 31u, 30u, 31u, 30u,
        31u, 31u, 30u, 31u, 30u, 31u
    };

    if (month < 1u || month > 12u) {
        return 0u;
    }
    if (month == 2u && (year % 4u) == 0u &&
        (((year % 100u) != 0u) || ((year % 400u) == 0u))) {
        return 29u;
    }
    return common_year_days[(uint8_t)(month - 1u)];
}
