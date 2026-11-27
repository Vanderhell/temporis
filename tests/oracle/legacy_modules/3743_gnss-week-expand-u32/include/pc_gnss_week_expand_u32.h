#ifndef RM_GNSS_WEEK_EXPAND_U32_H
#define RM_GNSS_WEEK_EXPAND_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_gnss_week_expand_u32(uint32_t truncated_week, uint32_t reference_week,
                             uint32_t *expanded_week);
#endif
