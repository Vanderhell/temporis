#ifndef TEMPORIS_SEQ_GAP_COUNT_U16_H
#define TEMPORIS_SEQ_GAP_COUNT_U16_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Count missing sequence values for a forward sample less than half-range away. */
bool temporis_seq_gap_count_u16(uint16_t previous, uint16_t current,
                          uint16_t *missing);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_SEQ_GAP_COUNT_U16_H */
