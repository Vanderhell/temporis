#ifndef PRIMITIVECORE_RTC_IS_LEAP_YEAR_U32_H
#define PRIMITIVECORE_RTC_IS_LEAP_YEAR_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Proleptic Gregorian astronomical year numbering; year 0 is 1 BCE. */
bool pc_rtc_is_leap_year_u32(uint32_t year);

#endif
