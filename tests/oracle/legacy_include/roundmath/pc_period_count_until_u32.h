#ifndef RM_PERIOD_COUNT_UNTIL_U32_H
#define RM_PERIOD_COUNT_UNTIL_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Ceil future wrap-safe deadline distance / period; zero when already due. */
bool pc_period_count_until_u32(uint32_t now, uint32_t deadline, uint32_t period,
                               uint32_t *count);
#endif
