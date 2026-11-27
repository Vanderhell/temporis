#ifndef RM_TICK_EXPAND_BACKWARD_U32_H
#define RM_TICK_EXPAND_BACKWARD_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Expand raw to the latest uint64 tick at or before reference. */
bool pc_tick_expand_backward_u32(uint64_t reference, uint32_t raw,
                                 uint64_t *expanded);
#endif
