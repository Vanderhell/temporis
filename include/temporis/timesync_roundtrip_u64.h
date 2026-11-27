#ifndef TEMPORIS_TIMESYNC_ROUNDTRIP_U64_H
#define TEMPORIS_TIMESYNC_ROUNDTRIP_U64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Raw forward elapsed time from T1 to T4 modulo 2^64. Reject intervals at or
 * beyond half range as ambiguous; on failure leave *roundtrip unchanged. */
bool temporis_timesync_roundtrip_u64(uint64_t t1, uint64_t t4, uint64_t *roundtrip);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TIMESYNC_ROUNDTRIP_U64_H */
