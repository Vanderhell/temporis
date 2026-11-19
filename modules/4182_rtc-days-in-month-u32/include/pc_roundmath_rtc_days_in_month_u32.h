#ifndef PRIMITIVECORE_RTC_DAYS_IN_MONTH_U32_H
#define PRIMITIVECORE_RTC_DAYS_IN_MONTH_U32_H

#include <stdint.h>

/* Gregorian astronomical year, one-based month; returns 0 for month outside 1..12. */
uint8_t pc_rtc_days_in_month_u32(uint32_t year, uint8_t month);

#endif
