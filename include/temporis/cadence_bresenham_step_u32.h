#ifndef TEMPORIS_CADENCE_BRESENHAM_STEP_U32_H
#define TEMPORIS_CADENCE_BRESENHAM_STEP_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Advance a caller-owned fractional cadence error by numerator/denominator.
 * One event is reported when the accumulated error crosses the denominator. */
bool temporis_cadence_bresenham_step_u32(uint32_t numerator, uint32_t denominator,
                                  uint32_t *error_accumulator, bool *event_due);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_CADENCE_BRESENHAM_STEP_U32_H */
