#ifndef TEMPORIS_SEQ_EXPAND_U16_U32_H
#define TEMPORIS_SEQ_EXPAND_U16_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Expand a raw uint16 sequence value to its nearest uint32 epoch. */
bool temporis_seq_expand_u16_u32(uint32_t reference, uint16_t raw,
                           uint32_t *expanded);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_SEQ_EXPAND_U16_U32_H */
