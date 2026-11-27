#ifndef RM_PERIOD_JITTER_I32_H
#define RM_PERIOD_JITTER_I32_H
#include <stdbool.h>
#include <stdint.h>
/* Signed modular sample delta minus nominal period, checked for int32 range. */
bool pc_period_jitter_i32(uint32_t previous, uint32_t current,
                          uint32_t nominal_period, int32_t *jitter);
#endif
