#ifndef RM_OCCUPANCY_MAX_BURST_U32_H
#define RM_OCCUPANCY_MAX_BURST_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Return the longest run of true samples in a nonempty array.
 * On invalid arguments, return false and leave *maximum unchanged.
 */
bool pc_occupancy_max_burst_u32(const bool *samples, uint32_t count,
                                uint32_t *maximum);

#endif
