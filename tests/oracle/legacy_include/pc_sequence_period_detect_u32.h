#ifndef RM_SEQUENCE_PERIOD_DETECT_U32_H
#define RM_SEQUENCE_PERIOD_DETECT_U32_H
#include <stdbool.h>
#include <stdint.h>
typedef uint32_t (*pc_sequence_next_u32_fn)(uint32_t state, void *context);
typedef struct { uint64_t preperiod; uint64_t period; } pc_sequence_period_u32;
/* Floyd cycle detection. False means invalid args or max_next_calls exhausted; output unchanged. */
bool pc_sequence_period_detect_u32(uint32_t initial, pc_sequence_next_u32_fn next,
                                  void *context, uint32_t max_next_calls,
                                  pc_sequence_period_u32 *result);
#endif
