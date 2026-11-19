#ifndef PRIMITIVECORE_RTC_WEEKDAY_U32_H
#define PRIMITIVECORE_RTC_WEEKDAY_U32_H
#include <stdint.h>
/* Monday=0..Sunday=6; invalid proleptic Gregorian date returns UINT8_MAX. */
uint8_t pc_rtc_weekday_u32(uint32_t year, uint8_t month, uint8_t day);
#endif
