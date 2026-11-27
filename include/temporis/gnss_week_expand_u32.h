#ifndef TEMPORIS_GNSS_WEEK_EXPAND_U32_H
#define TEMPORIS_GNSS_WEEK_EXPAND_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool temporis_gnss_week_expand_u32(uint32_t truncated_week, uint32_t reference_week,
                             uint32_t *expanded_week);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_GNSS_WEEK_EXPAND_U32_H */
