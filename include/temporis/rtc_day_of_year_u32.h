#ifndef TEMPORIS_RTC_DAY_OF_YEAR_U32_H
#define TEMPORIS_RTC_DAY_OF_YEAR_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Proleptic Gregorian astronomical year; returns 1..365/366, or 0 for invalid date. */
uint16_t temporis_rtc_day_of_year_u32(uint32_t year, uint8_t month, uint8_t day);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RTC_DAY_OF_YEAR_U32_H */
