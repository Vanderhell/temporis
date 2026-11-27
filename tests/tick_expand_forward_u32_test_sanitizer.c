#include <assert.h>
#include <stdint.h>
#include <temporis/tick_expand_forward_u32.h>

int main(void)
{
    uint64_t state = UINT64_C(0x2349F04D12345678);
    for (uint32_t i = 0; i < UINT32_C(1000000); ++i) {
        state ^= state << 13;
        state ^= state >> 7;
        state ^= state << 17;
        uint64_t reference = state;
        uint32_t raw = (uint32_t)(state >> 19);
        uint32_t delta = raw - (uint32_t)reference;
        uint64_t out = UINT64_C(0xA55AA55AA55AA55A);
        bool ok = temporis_tick_expand_forward_u32(reference, raw, &out);
        if (UINT64_MAX - reference < (uint64_t)delta) {
            assert(!ok && out == UINT64_C(0xA55AA55AA55AA55A));
        } else {
            assert(ok && out == reference + (uint64_t)delta);
            assert(out >= reference && (uint32_t)out == raw);
        }
    }
    assert(!temporis_tick_expand_forward_u32(0, 0, 0));
    return 0;
}
