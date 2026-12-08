#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>
#include <temporis/frame_seq_gap.h>
#ifdef ESP_PLATFORM
/* Keep the host oracle-vector emitter out of the serial hardware run. */
int main(void) {
    static const uint32_t previous[] = {
        10u, 10u, UINT32_MAX, UINT32_MAX - 1u, 0u, 1u, 0u, 0u, 0u, 0u
    };
    static const uint32_t received[] = {
        13u, 11u, 0u, 1u, 0u, 0u, UINT32_C(0x7fffffff),
        UINT32_C(0x80000000), UINT32_C(0x80000001), UINT32_MAX
    };
    static const bool expected_ok[] = {
        true, true, true, true, false, false, true, false, false, false
    };
    static const uint32_t expected_missing[] = {2u, 0u, 0u, 2u, 0u, 0u, 2147483646u};
    for (unsigned i = 0u; i < sizeof(previous) / sizeof(previous[0]); ++i) {
        uint32_t missing = UINT32_C(0xdeadbeef);
        const bool ok = temporis_frame_seq_gap(previous[i], received[i], &missing);
        if (ok != expected_ok[i]) return (int)i + 1;
        if (ok && missing != expected_missing[i]) return (int)i + 20;
        if (!ok && missing != UINT32_C(0xdeadbeef)) return (int)i + 40;
    }
    return 0;
}
#else
static uint32_t state=0xB16B00B5u;static uint32_t next(void){state^=state<<13;state^=state>>17;state^=state<<5;return state;}
static void emit(uint32_t a,uint32_t b){uint32_t q=0;int ok=temporis_frame_seq_gap(a,b,&q);printf("%" PRIu32 " %" PRIu32 " %d %" PRIu32 "\n",a,b,ok?1:0,q);}
int main(void){emit(10,13);emit(10,11);emit(UINT32_MAX,0);emit(UINT32_MAX-1u,1);emit(0,0);emit(1,0);emit(0,UINT32_C(0x7fffffff));emit(0,UINT32_C(0x80000000));emit(0,UINT32_C(0x80000001));emit(0,UINT32_MAX);for(unsigned i=0;i<10000u;++i)emit(next(),next());return 0;}
#endif
