#ifndef TEMPORIS_EARLIEST_DEADLINE_SELECT_U32_H
#define TEMPORIS_EARLIEST_DEADLINE_SELECT_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Select smallest absolute nonwrapping deadline; ties select first index. */
bool temporis_earliest_deadline_select_u32(const uint32_t *deadlines, size_t count,
                                     size_t *index);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_EARLIEST_DEADLINE_SELECT_U32_H */
