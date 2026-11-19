#ifndef PRIMITIVECORE_CALENDAR_DAY_MASK_MATCH_BOOL_H
#define PRIMITIVECORE_CALENDAR_DAY_MASK_MATCH_BOOL_H
#include <stdbool.h>
#include <stdint.h>
/* Day-of-month mask: bit 0 selects day 1; invalid day returns false. */
bool pc_calendar_day_mask_match_bool(uint32_t mask,uint8_t day);
#endif
