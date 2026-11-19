#ifndef RM_CADENCE_BRESENHAM_STEP_U32_H
#define RM_CADENCE_BRESENHAM_STEP_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Advance a caller-owned fractional cadence error by numerator/denominator.
 * One event is reported when the accumulated error crosses the denominator. */
bool pc_cadence_bresenham_step_u32(uint32_t numerator, uint32_t denominator,
                                  uint32_t *error_accumulator, bool *event_due);
#endif
