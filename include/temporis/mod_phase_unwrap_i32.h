#ifndef TEMPORIS_MOD_PHASE_UNWRAP_I32_H
#define TEMPORIS_MOD_PHASE_UNWRAP_I32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return the unique shortest signed delta from previous to current modulo
 * 2^32. The exactly antipodal difference (2^31) is ambiguous and fails;
 * NULL output also fails. Failure leaves *delta unchanged. */
bool temporis_mod_phase_unwrap_i32(uint32_t previous, uint32_t current,
                             int32_t *delta);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_MOD_PHASE_UNWRAP_I32_H */

