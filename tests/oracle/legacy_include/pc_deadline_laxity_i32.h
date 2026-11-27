#ifndef RM_DEADLINE_LAXITY_I32_H
#define RM_DEADLINE_LAXITY_I32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_deadline_laxity_i32(int32_t deadline, int32_t now,
                            int32_t remaining, int32_t *laxity);
#endif
