#ifndef TEMPORIS_TIMER_WINDOW_CONTAINS_U32_H
#define TEMPORIS_TIMER_WINDOW_CONTAINS_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Checked half-open timer window [start,start+duration); duration < 2^31. */
bool temporis_timer_window_contains_u32(uint32_t start, uint32_t duration,
                                  uint32_t now, bool *contains);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TIMER_WINDOW_CONTAINS_U32_H */
