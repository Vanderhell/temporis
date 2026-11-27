#ifndef TEMPORIS_PERIOD_COUNT_UNTIL_U32_H
#define TEMPORIS_PERIOD_COUNT_UNTIL_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Ceil future wrap-safe deadline distance / period; zero when already due. */
bool temporis_period_count_until_u32(uint32_t now, uint32_t deadline, uint32_t period,
                               uint32_t *count);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_PERIOD_COUNT_UNTIL_U32_H */
