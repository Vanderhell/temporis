#ifndef TEMPORIS_SEQUENCE_PERIOD_DETECT_U32_H
#define TEMPORIS_SEQUENCE_PERIOD_DETECT_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef uint32_t (*temporis_sequence_next_u32_fn)(uint32_t state, void *context);
typedef struct { uint64_t preperiod; uint64_t period; } temporis_sequence_period_u32;
/* Floyd cycle detection. False means invalid args or max_next_calls exhausted; output unchanged. */
bool temporis_sequence_period_detect_u32(uint32_t initial, temporis_sequence_next_u32_fn next,
                                  void *context, uint32_t max_next_calls,
                                  temporis_sequence_period_u32 *result);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_SEQUENCE_PERIOD_DETECT_U32_H */
