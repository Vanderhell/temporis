#ifndef TEMPORIS_RTC_IS_LEAP_YEAR_U32_H
#define TEMPORIS_RTC_IS_LEAP_YEAR_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif



/* Proleptic Gregorian astronomical year numbering; year 0 is 1 BCE. */
bool temporis_rtc_is_leap_year_u32(uint32_t year);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RTC_IS_LEAP_YEAR_U32_H */
