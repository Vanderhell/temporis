#ifndef TEMPORIS_MOD_COMPARE_WINDOW_U32_H
#define TEMPORIS_MOD_COMPARE_WINDOW_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Compare point to forward window [start,end]; 0 means inside. */
bool temporis_mod_compare_window_u32(uint32_t start, uint32_t end, uint32_t point,
                               int *comparison);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_MOD_COMPARE_WINDOW_U32_H */
