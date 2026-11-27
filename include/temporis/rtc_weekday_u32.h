#ifndef TEMPORIS_RTC_WEEKDAY_U32_H
#define TEMPORIS_RTC_WEEKDAY_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Monday=0..Sunday=6; invalid proleptic Gregorian date returns UINT8_MAX. */
uint8_t temporis_rtc_weekday_u32(uint32_t year, uint8_t month, uint8_t day);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RTC_WEEKDAY_U32_H */
