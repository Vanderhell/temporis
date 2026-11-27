#ifndef TEMPORIS_TICK_EXPAND_BACKWARD_U32_H
#define TEMPORIS_TICK_EXPAND_BACKWARD_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Expand raw to the latest uint64 tick at or before reference. */
bool temporis_tick_expand_backward_u32(uint64_t reference, uint32_t raw,
                                 uint64_t *expanded);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TICK_EXPAND_BACKWARD_U32_H */
