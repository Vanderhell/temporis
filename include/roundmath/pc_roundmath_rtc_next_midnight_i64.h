#ifndef PRIMITIVECORE_RTC_NEXT_MIDNIGHT_I64_H
#define PRIMITIVECORE_RTC_NEXT_MIDNIGHT_I64_H
#include <stdbool.h>
#include <stdint.h>
/* First UTC Unix-second midnight strictly after timestamp; failure leaves output untouched. */
bool pc_rtc_next_midnight_i64(int64_t unix_seconds, int64_t *next_midnight);
#endif
