#ifndef TEMPORIS_RTC_NEXT_MINUTE_I64_H
#define TEMPORIS_RTC_NEXT_MINUTE_I64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* First UTC Unix-second minute boundary strictly after t; failure preserves output. */
bool temporis_rtc_next_minute_i64(int64_t t, int64_t *next);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RTC_NEXT_MINUTE_I64_H */
