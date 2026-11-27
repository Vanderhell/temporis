#ifndef TEMPORIS_CLOCK_PPM_ERROR_I32_H
#define TEMPORIS_CLOCK_PPM_ERROR_I32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool temporis_clock_ppm_error_i32(uint32_t measured_hz, uint32_t nominal_hz,
                            int32_t *error_ppm);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_CLOCK_PPM_ERROR_I32_H */
