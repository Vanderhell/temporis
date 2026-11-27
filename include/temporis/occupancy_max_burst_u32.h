#ifndef TEMPORIS_OCCUPANCY_MAX_BURST_U32_H
#define TEMPORIS_OCCUPANCY_MAX_BURST_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif



/* Return the longest run of true samples in a nonempty array.
 * On invalid arguments, return false and leave *maximum unchanged.
 */
bool temporis_occupancy_max_burst_u32(const bool *samples, uint32_t count,
                                uint32_t *maximum);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_OCCUPANCY_MAX_BURST_U32_H */
