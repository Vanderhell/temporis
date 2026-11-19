/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_CLOCK_PPM_ERROR_I32_H
#define PC_COLLECTION2_CLOCK_PPM_ERROR_I32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_clock_ppm_error_i32(uint32_t measured_hz, uint32_t nominal_hz,
                            int32_t *error_ppm);
#endif
