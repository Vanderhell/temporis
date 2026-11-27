#ifndef TEMPORIS_PERIOD_JITTER_I32_H
#define TEMPORIS_PERIOD_JITTER_I32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Signed modular sample delta minus nominal period, checked for int32 range. */
bool temporis_period_jitter_i32(uint32_t previous, uint32_t current,
                          uint32_t nominal_period, int32_t *jitter);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_PERIOD_JITTER_I32_H */
