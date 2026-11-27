#ifndef RM_TICK_EXPAND_FORWARD_U32_H
#define RM_TICK_EXPAND_FORWARD_U32_H
#include <stdbool.h>
#include <stdint.h>

/* Expand raw to the earliest uint64 tick at or after reference. */
bool pc_tick_expand_forward_u32(uint64_t reference, uint32_t raw,
                                uint64_t *expanded);
#endif
