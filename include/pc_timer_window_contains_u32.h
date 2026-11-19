#ifndef RM_TIMER_WINDOW_CONTAINS_U32_H
#define RM_TIMER_WINDOW_CONTAINS_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Checked half-open timer window [start,start+duration); duration < 2^31. */
bool pc_timer_window_contains_u32(uint32_t start, uint32_t duration,
                                  uint32_t now, bool *contains);
#endif
