#ifndef TEMPORIS_RATIO_CEIL_U32_H
#define TEMPORIS_RATIO_CEIL_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool temporis_ratio_ceil_u32(uint32_t numerator, uint32_t denominator,
                       uint32_t *quotient);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_RATIO_CEIL_U32_H */
