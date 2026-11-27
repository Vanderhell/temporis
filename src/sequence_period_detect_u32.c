#include <temporis/sequence_period_detect_u32.h>
static bool call_next(uint32_t *used, uint32_t limit, temporis_sequence_next_u32_fn next,
                      uint32_t state, void *context, uint32_t *out)
{
    if (*used >= limit) return false;
    ++*used;
    *out = next(state, context);
    return true;
}
bool temporis_sequence_period_detect_u32(uint32_t initial, temporis_sequence_next_u32_fn next,
                                  void *context, uint32_t max_next_calls,
                                  temporis_sequence_period_u32 *result)
{
    uint32_t used = 0u, tortoise, hare, next_state;
    uint64_t mu = 0u, lambda = 1u;
    if (next == 0 || result == 0 || max_next_calls == 0u) return false;
    if (!call_next(&used,max_next_calls,next,initial,context,&tortoise) ||
        !call_next(&used,max_next_calls,next,initial,context,&hare) ||
        !call_next(&used,max_next_calls,next,hare,context,&hare)) return false;
    while (tortoise != hare) {
        if (!call_next(&used,max_next_calls,next,tortoise,context,&tortoise) ||
            !call_next(&used,max_next_calls,next,hare,context,&next_state) ||
            !call_next(&used,max_next_calls,next,next_state,context,&hare)) return false;
    }
    tortoise = initial;
    while (tortoise != hare) {
        if (!call_next(&used,max_next_calls,next,tortoise,context,&tortoise) ||
            !call_next(&used,max_next_calls,next,hare,context,&hare)) return false;
        ++mu;
    }
    if (!call_next(&used,max_next_calls,next,tortoise,context,&hare)) return false;
    while (hare != tortoise) {
        if (!call_next(&used,max_next_calls,next,hare,context,&hare)) return false;
        ++lambda;
    }
    result->preperiod=mu; result->period=lambda; return true;
}
