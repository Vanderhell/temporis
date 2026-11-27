#ifndef TEMPORIS_RTC_TIME_VALID_BOOL_H
#define TEMPORIS_RTC_TIME_VALID_BOOL_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool temporis_rtc_time_valid_bool(uint8_t hour, uint8_t minute, uint8_t second);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RTC_TIME_VALID_BOOL_H */
