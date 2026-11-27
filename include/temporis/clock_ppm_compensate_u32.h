#ifndef TEMPORIS_CLOCK_PPM_COMPENSATE_U32_H
#define TEMPORIS_CLOCK_PPM_COMPENSATE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool temporis_clock_ppm_compensate_u32(uint32_t ticks, int32_t error_ppm,
                                 uint32_t *corrected_ticks);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_CLOCK_PPM_COMPENSATE_U32_H */
