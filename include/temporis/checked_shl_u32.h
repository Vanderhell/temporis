#ifndef TEMPORIS_CHECKED_SHL_U32_H
#define TEMPORIS_CHECKED_SHL_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool temporis_checked_shl_u32(uint32_t value, unsigned shift, uint32_t *result);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_CHECKED_SHL_U32_H */
