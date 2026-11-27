#ifndef TEMPORIS_DEADLINE_LAXITY_I32_H
#define TEMPORIS_DEADLINE_LAXITY_I32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool temporis_deadline_laxity_i32(int32_t deadline, int32_t now,
                            int32_t remaining, int32_t *laxity);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_DEADLINE_LAXITY_I32_H */
