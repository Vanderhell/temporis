#ifndef TEMPORIS_RTC_DAYS_IN_MONTH_U32_H
#define TEMPORIS_RTC_DAYS_IN_MONTH_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif



/* Gregorian astronomical year, one-based month; returns 0 for month outside 1..12. */
uint8_t temporis_rtc_days_in_month_u32(uint32_t year, uint8_t month);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RTC_DAYS_IN_MONTH_U32_H */
