#ifndef RM_EARLIEST_DEADLINE_SELECT_U32_H
#define RM_EARLIEST_DEADLINE_SELECT_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
/* Select smallest absolute nonwrapping deadline; ties select first index. */
bool pc_earliest_deadline_select_u32(const uint32_t *deadlines, size_t count,
                                     size_t *index);
#endif
