#include <temporis/calendar_day_mask_match_bool.h>
#include <temporis/calendar_nth_weekday_u32.h>
#include <temporis/checked_shl_u32.h>
#include <temporis/gnss_week_expand_u32.h>
#include <temporis/lora_airtime_q24_seconds.h>
#include <temporis/mod_phase_unwrap_i32.h>
#include <temporis/ratio_ceil_u32.h>
#include <temporis/ring_split_span_u32.h>
#include <temporis/rtc_weekday_u32.h>
#include <temporis/seq_replay_window_u32.h>
#include <temporis/timesync_delay_u64.h>
#include <temporis/timesync_delay_filter_u64_reset.h>
#include <temporis/timesync_delay_filter_u64_update.h>
#include <temporis/timesync_roundtrip_u64.h>
#include <temporis/timesync_offset_i64.h>
#include <limits.h>
#include <stdint.h>
#include <stdio.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "check failed: %s:%d: %s\n", __FILE__, __LINE__, #x); return 1; } } while (0)

static uint32_t rng_state = UINT32_C(0x7a30c51d);
static uint32_t next_u32(void)
{
    rng_state ^= rng_state << 13;
    rng_state ^= rng_state >> 17;
    rng_state ^= rng_state << 5;
    return rng_state;
}


static bool lora_reference(uint32_t payload_bytes, uint8_t spreading_factor,
                           uint32_t bandwidth_hz, uint8_t coding_rate,
                           bool crc_enabled, bool implicit_header,
                           bool low_data_rate_optimize, uint16_t preamble_symbols,
                           uint64_t *airtime)
{
    static const uint32_t bandwidths[] =
        {7800u,10400u,15600u,20800u,31250u,41700u,62500u,125000u,250000u,500000u};
    uint32_t i;
    int64_t numerator, divisor, blocks;
    uint64_t payload_symbols, quarter_symbols, n, d, q, rem;
    if (airtime == NULL || payload_bytes > 255u || spreading_factor < 6u ||
        spreading_factor > 12u || coding_rate < 1u || coding_rate > 4u ||
        (spreading_factor == 6u && !implicit_header)) return false;
    for (i=0u;i<sizeof bandwidths/sizeof bandwidths[0];++i)
        if (bandwidth_hz==bandwidths[i]) break;
    if (i==sizeof bandwidths/sizeof bandwidths[0]) return false;
    divisor=4*((int64_t)spreading_factor-(low_data_rate_optimize?2:0));
    numerator=8*(int64_t)payload_bytes-4*(int64_t)spreading_factor+28+
              (crc_enabled?16:0)-(implicit_header?20:0);
    blocks=numerator/divisor;
    if (numerator%divisor>0) ++blocks;
    payload_symbols=blocks>0?8u+(uint64_t)blocks*((uint64_t)coding_rate+4u):8u;
    quarter_symbols=(uint64_t)preamble_symbols*4u+17u+payload_symbols*4u;
    n=quarter_symbols*(UINT64_C(1)<<spreading_factor)*(UINT64_C(1)<<24);
    d=(uint64_t)bandwidth_hz*4u; q=n/d; rem=n%d;
    if (rem>d-rem || (rem==d-rem && (q&1u)!=0u)) ++q;
    *airtime=q; return true;
}

int main(void)
{
    uint32_t u = UINT32_C(0xdeadbeef), a, b;
    int32_t d = 123;
    int64_t off = INT64_C(77);
    uint64_t u64 = UINT64_C(99);
    CHECK(temporis_calendar_day_mask_match_bool(UINT32_C(1), 1u));
    CHECK(!temporis_calendar_day_mask_match_bool(UINT32_MAX, 0u));
    CHECK(!temporis_calendar_day_mask_match_bool(UINT32_MAX, 32u));
    CHECK(temporis_calendar_day_mask_match_bool(UINT32_C(1) << 30, 31u));
    CHECK(temporis_calendar_nth_weekday_u32(2024u, 4u, 0u, 1u) == 1u);
    CHECK(temporis_calendar_nth_weekday_u32(2024u, 4u, 0u, 5u) == 29u);
    CHECK(temporis_calendar_nth_weekday_u32(2024u, 2u, 0u, 5u) == 0u);
    CHECK(temporis_calendar_nth_weekday_u32(2024u, 13u, 0u, 1u) == 0u);
    CHECK(temporis_checked_shl_u32(1u, 31u, &u) && u == UINT32_C(0x80000000));
    CHECK(!temporis_checked_shl_u32(1u, 32u, &u) && u == UINT32_C(0x80000000));
    CHECK(!temporis_checked_shl_u32(UINT32_MAX, 1u, &u) && u == UINT32_C(0x80000000));
    CHECK(!temporis_checked_shl_u32(1u, 0u, NULL));
    CHECK(temporis_gnss_week_expand_u32(0u, 1023u, &u) && u == 1024u);
    CHECK(temporis_gnss_week_expand_u32(1023u, 1024u, &u) && u == 1023u);
    CHECK(!temporis_gnss_week_expand_u32(1024u, 0u, &u) && u == 1023u);
    CHECK(!temporis_gnss_week_expand_u32(0u, 0u, NULL));
    CHECK(temporis_lora_airtime_q24_seconds(0u, 7u, 125000u, 1u,
          false, false, false, 8u, &u64));
    CHECK(u64 == UINT64_C(347892));
    CHECK(!temporis_lora_airtime_q24_seconds(0u, 7u, 123456u, 1u,
          false, false, false, 8u, &u64) && u64 == UINT64_C(347892));
    CHECK(temporis_mod_phase_unwrap_i32(UINT32_MAX, 0u, &d) && d == 1);
    CHECK(temporis_mod_phase_unwrap_i32(0u, UINT32_MAX, &d) && d == -1);
    CHECK(!temporis_mod_phase_unwrap_i32(0u, UINT32_C(0x80000000), &d) && d == -1);
    CHECK(!temporis_mod_phase_unwrap_i32(0u, 1u, NULL));
    CHECK(temporis_ratio_ceil_u32(UINT32_MAX, 2u, &u) && u == UINT32_C(2147483648));
    CHECK(temporis_ratio_ceil_u32(10u, 5u, &u) && u == 2u);
    CHECK(!temporis_ratio_ceil_u32(1u, 0u, &u) && u == 2u);
    CHECK(!temporis_ratio_ceil_u32(1u, 1u, NULL));
    CHECK(temporis_ring_split_span_u32(7u, 5u, 10u, &a, &b) && a == 3u && b == 2u);
    CHECK(!temporis_ring_split_span_u32(10u, 1u, 10u, &a, &b));
    CHECK(temporis_rtc_weekday_u32(2024u, 1u, 1u) == 0u);
    CHECK(temporis_rtc_weekday_u32(2000u, 1u, 1u) == 5u);
    CHECK(temporis_rtc_weekday_u32(2023u, 2u, 29u) == UINT8_MAX);

    {
        temporis_timesync_delay_filter_u64_state state;
        temporis_timesync_delay_filter_u64_reset(&state);
        CHECK(!temporis_timesync_delay_filter_u64_update(NULL, 4u));
        CHECK(temporis_timesync_delay_filter_u64_update(&state, 9u));
        CHECK(state.minimum == 9u);
        CHECK(temporis_timesync_delay_filter_u64_update(&state, 3u));
        CHECK(state.minimum == 3u);
        state.next = TEMPORIS_TIMESYNC_DELAY_FILTER_U64_DEPTH;
        CHECK(!temporis_timesync_delay_filter_u64_update(&state, 1u));
        temporis_timesync_delay_filter_u64_reset(NULL);
    }
    CHECK(temporis_timesync_delay_u64(10u, 13u, 15u, 20u, &u64) && u64 == 8u);
    CHECK(!temporis_timesync_delay_u64(0u, 0u, 0u, (uint64_t)INT64_MAX + 1u, &u64) && u64 == 8u);
    CHECK(!temporis_timesync_delay_u64(0u, 0u, 0u, 1u, NULL));
    CHECK(temporis_timesync_roundtrip_u64(UINT64_MAX - 2u, 1u, &u64) && u64 == 4u);
    CHECK(!temporis_timesync_roundtrip_u64(0u, (uint64_t)INT64_MAX + 1u, &u64) && u64 == 4u);
    CHECK(!temporis_timesync_roundtrip_u64(0u, 1u, NULL));
    CHECK(temporis_timesync_offset_i64(10, 13, 15, 20, &off) && off == -1);
    CHECK(temporis_timesync_offset_i64(0, INT64_MAX, INT64_MAX, 0, &off) && off == INT64_MAX);
    CHECK(!temporis_timesync_offset_i64(1, INT64_MIN, 0, 0, &off) && off == INT64_MAX);
    CHECK(!temporis_timesync_offset_i64(0, 1, 0, 0, NULL));

    {
        temporis_seq_replay_window_u32_state state = {0u, 0u, false};
        CHECK(temporis_seq_replay_window_u32_update(&state, UINT32_MAX - 1u) == TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW);
        CHECK(temporis_seq_replay_window_u32_update(&state, 0u) == TEMPORIS_SEQ_REPLAY_ACCEPTED_NEW);
        CHECK(state.highest == 0u && state.bitmap == 5u);
        CHECK(temporis_seq_replay_window_u32_update(NULL, 1u) == TEMPORIS_SEQ_REPLAY_INVALID);
    }

    for (uint32_t i = 0u; i < 100000u; ++i) {
        uint32_t n = next_u32(), den = (next_u32() | 1u), q = 0u;
        uint64_t ref = ((uint64_t)n + den - 1u) / den;
        CHECK(temporis_ratio_ceil_u32(n, den, &q) && q == (uint32_t)ref);
        uint32_t value = next_u32() & UINT32_C(0x000fffff);
        unsigned shift = next_u32() % 12u;
        CHECK(temporis_checked_shl_u32(value, shift, &q));
        CHECK(q == (uint32_t)((uint64_t)value << shift));
        int32_t delta;
        uint32_t x = next_u32(), y = x + (next_u32() & UINT32_C(0x3fffffff));
        CHECK(temporis_mod_phase_unwrap_i32(x, y, &delta));
        CHECK(delta >= 0 && (uint32_t)delta == y - x);
    }

    {
        static const uint32_t bandwidths[] =
            {7800u,10400u,15600u,20800u,31250u,41700u,62500u,125000u,250000u,500000u};
        uint32_t iteration;
        for (iteration=0u;iteration<UINT32_C(100000);++iteration) {
            const uint32_t payload=next_u32()%256u;
            const uint8_t sf=(uint8_t)(6u+next_u32()%7u);
            const uint32_t bw=bandwidths[next_u32()%10u];
            const uint8_t cr=(uint8_t)(1u+next_u32()%4u);
            const bool crc=(next_u32()&1u)!=0u, implicit=(next_u32()&1u)!=0u;
            const bool ldro=(next_u32()&1u)!=0u;
            const uint16_t preamble=(uint16_t)next_u32();
            uint64_t expected, actual=UINT64_C(0x123456789);
            if (sf==6u && !implicit) {
                CHECK(!temporis_lora_airtime_q24_seconds(payload,sf,bw,cr,crc,implicit,ldro,preamble,&actual));
                CHECK(actual==UINT64_C(0x123456789));
            } else {
                CHECK(lora_reference(payload,sf,bw,cr,crc,implicit,ldro,preamble,&expected));
                CHECK(temporis_lora_airtime_q24_seconds(payload,sf,bw,cr,crc,implicit,ldro,preamble,&actual));
                CHECK(actual==expected);
            }
        }
    }
    {
        uint32_t iteration;
        for (iteration=0u;iteration<UINT32_C(100000);++iteration) {
            const int64_t t1=(int64_t)(next_u32()%2000000001u)-INT64_C(1000000000);
            const int64_t t2=(int64_t)(next_u32()%2000000001u)-INT64_C(1000000000);
            const int64_t t3=(int64_t)(next_u32()%2000000001u)-INT64_C(1000000000);
            const int64_t t4=(int64_t)(next_u32()%2000000001u)-INT64_C(1000000000);
            const int64_t expected=(int64_t)(((long double)t2-(long double)t1+
                                              (long double)t3-(long double)t4)/2.0L);
            CHECK(temporis_timesync_offset_i64(t1,t2,t3,t4,&off));
            CHECK(off==expected);
        }
    }
    return 0;
}
