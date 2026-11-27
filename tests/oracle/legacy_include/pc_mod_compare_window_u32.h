#ifndef RM_MOD_COMPARE_WINDOW_U32_H
#define RM_MOD_COMPARE_WINDOW_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Compare point to forward window [start,end]; 0 means inside. */
bool pc_mod_compare_window_u32(uint32_t start, uint32_t end, uint32_t point,
                               int *comparison);
#endif
