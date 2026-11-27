#ifndef TEMPORIS_CALENDAR_DAY_MASK_MATCH_BOOL_H
#define TEMPORIS_CALENDAR_DAY_MASK_MATCH_BOOL_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Day-of-month mask: bit 0 selects day 1; invalid day returns false. */
bool temporis_calendar_day_mask_match_bool(uint32_t mask,uint8_t day);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_CALENDAR_DAY_MASK_MATCH_BOOL_H */
