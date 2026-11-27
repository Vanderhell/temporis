#ifndef TEMPORIS_RTC_NEXT_MIDNIGHT_I64_H
#define TEMPORIS_RTC_NEXT_MIDNIGHT_I64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* First UTC Unix-second midnight strictly after timestamp; failure leaves output untouched. */
bool temporis_rtc_next_midnight_i64(int64_t unix_seconds, int64_t *next_midnight);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RTC_NEXT_MIDNIGHT_I64_H */
