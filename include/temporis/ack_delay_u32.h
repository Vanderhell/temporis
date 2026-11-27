#ifndef TEMPORIS_ACK_DELAY_U32_H
#define TEMPORIS_ACK_DELAY_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif



/* Decode a QUIC ACK Delay field value in microseconds. The uint32 encoded
 * value is multiplied by 2^exponent; exponent must be <= 20 and the result
 * must fit uint32. False leaves *microseconds unchanged. */
bool temporis_ack_delay_u32(uint32_t encoded, uint32_t exponent,
                      uint32_t *microseconds);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_ACK_DELAY_U32_H */
