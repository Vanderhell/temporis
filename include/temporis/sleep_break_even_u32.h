#ifndef TEMPORIS_SLEEP_BREAK_EVEN_U32_H
#define TEMPORIS_SLEEP_BREAK_EVEN_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Minimum residency in microseconds to recover transition_energy_uj at
 * saving_power_uw, rounded up. saving_power_uw must be positive. False on
 * zero saving, null output, or a result above UINT32_MAX; failure is atomic. */
bool temporis_sleep_break_even_u32(uint32_t transition_energy_uj,
                             uint32_t saving_power_uw,
                             uint32_t *residency_us);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_SLEEP_BREAK_EVEN_U32_H */
