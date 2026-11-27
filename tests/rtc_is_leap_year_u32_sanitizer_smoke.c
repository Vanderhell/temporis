#include <temporis/rtc_is_leap_year_u32.h>

#include <assert.h>
#include <stdint.h>

int main(void)
{
    assert(temporis_rtc_is_leap_year_u32(0u));
    assert(temporis_rtc_is_leap_year_u32(2000u));
    assert(!temporis_rtc_is_leap_year_u32(1900u));
    assert(!temporis_rtc_is_leap_year_u32(2100u));
    assert(temporis_rtc_is_leap_year_u32(UINT32_MAX - 95u));
    return 0;
}
