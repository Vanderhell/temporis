#ifndef TEMPORIS_CALENDAR_NTH_WEEKDAY_U32_H
#define TEMPORIS_CALENDAR_NTH_WEEKDAY_U32_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* weekday Monday=0..Sunday=6; nth=1..5; 0 means invalid/nonexistent. */
uint8_t temporis_calendar_nth_weekday_u32(uint32_t year,uint8_t month,uint8_t weekday,uint8_t nth);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_CALENDAR_NTH_WEEKDAY_U32_H */
