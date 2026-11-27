#include <temporis/rtc_days_in_month_u32.h>

int main(void)
{
    return temporis_rtc_days_in_month_u32(2000u, 2u) == 29u &&
           temporis_rtc_days_in_month_u32(1900u, 2u) == 28u &&
           temporis_rtc_days_in_month_u32(2024u, 13u) == 0u ? 0 : 1;
}
