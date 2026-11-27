#ifndef RM_ACK_DELAY_U32_H
#define RM_ACK_DELAY_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Decode a QUIC ACK Delay field value in microseconds. The uint32 encoded
 * value is multiplied by 2^exponent; exponent must be <= 20 and the result
 * must fit uint32. False leaves *microseconds unchanged. */
bool pc_ack_delay_u32(uint32_t encoded, uint32_t exponent,
                      uint32_t *microseconds);

#endif
