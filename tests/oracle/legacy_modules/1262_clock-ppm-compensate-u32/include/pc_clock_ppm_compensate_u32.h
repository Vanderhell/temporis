/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_CLOCK_PPM_COMPENSATE_U32_H
#define PC_COLLECTION2_CLOCK_PPM_COMPENSATE_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_clock_ppm_compensate_u32(uint32_t ticks, int32_t error_ppm,
                                 uint32_t *corrected_ticks);
#endif
