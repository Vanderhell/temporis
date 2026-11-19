#ifndef PRIMITIVECORE_RTC_NEXT_HOUR_I64_H
#define PRIMITIVECORE_RTC_NEXT_HOUR_I64_H
#include <stdbool.h>
#include <stdint.h>
/* First UTC Unix-second hour boundary strictly after t; failure preserves output. */
bool pc_rtc_next_hour_i64(int64_t t, int64_t *next);
#endif
