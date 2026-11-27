#ifndef RM_RTO_ESTIMATE_U32_H
#define RM_RTO_ESTIMATE_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Compute clamp(SRTT + max(granularity, 4 * RTTVAR), minimum, maximum).
 * All values use one caller-selected tick unit. granularity and minimum must
 * be nonzero, maximum must be >= minimum, and output must be non-null.
 * Invalid input returns false and preserves *rto. */
bool pc_rto_estimate_u32(uint32_t srtt, uint32_t rttvar,
                         uint32_t granularity, uint32_t minimum,
                         uint32_t maximum, uint32_t *rto);

#endif
