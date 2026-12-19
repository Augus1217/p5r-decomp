#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1740.
struct deflate_state
{
    s64 strm; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 pending_buf; ///< 0x10
    s64 pending_buf_size; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 pending; ///< 0x28
    u8 m_unk30[32]; ///< 0x30
    s32 w_size; ///< 0x50
    u8 m_unk54[4]; ///< 0x54
    s32 w_mask; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 window; ///< 0x60
    s64 window_size; ///< 0x68
    s64 prev; ///< 0x70
    s64 head; ///< 0x78
    s32 ins_h; ///< 0x80
    u8 m_unk84[8]; ///< 0x84
    s32 hash_mask; ///< 0x8C
    s32 hash_shift; ///< 0x90
    u8 m_unk94[4]; ///< 0x94
    s64 block_start; ///< 0x98
    s32 match_length; ///< 0xA0
    s32 prev_match; ///< 0xA4
    s32 match_available; ///< 0xA8
    s32 strstart; ///< 0xAC
    s32 match_start; ///< 0xB0
    s32 lookahead; ///< 0xB4
    s32 prev_length; ///< 0xB8
    s32 maxChainLength; ///< 0xBC
    s32 max_lazy_match; ///< 0xC0
    u8 m_unkc4[4]; ///< 0xC4
    s32 strategy; ///< 0xC8
    s32 field_cc; ///< 0xCC
    s32 field_d0; ///< 0xD0
    u8 m_unkd4[2764]; ///< 0xD4
    s16 heap[1456]; ///< 0xBA0
    s64 l_buf; ///< 0x1700
    s32 lit_bufsize; ///< 0x1708
    s32 last_lit; ///< 0x170C
    s64 d_buf; ///< 0x1710
    s64 optLen; ///< 0x1718
    s64 staticLen; ///< 0x1720
    s32 matches; ///< 0x1728
    s32 insert; ///< 0x172C
    u8 m_unk1730[4]; ///< 0x1730
    s32 bi_valid; ///< 0x1734
    s64 high_water; ///< 0x1738
};
SIZE_ASSERT(deflate_state, 5952);
OFFSET_ASSERT(deflate_state, strm, 0);
OFFSET_ASSERT(deflate_state, m_unk8, 8);
OFFSET_ASSERT(deflate_state, pending_buf, 16);
OFFSET_ASSERT(deflate_state, pending_buf_size, 24);
OFFSET_ASSERT(deflate_state, m_unk20, 32);
OFFSET_ASSERT(deflate_state, pending, 40);
OFFSET_ASSERT(deflate_state, m_unk30, 48);
OFFSET_ASSERT(deflate_state, w_size, 80);
OFFSET_ASSERT(deflate_state, m_unk54, 84);
OFFSET_ASSERT(deflate_state, w_mask, 88);
OFFSET_ASSERT(deflate_state, m_unk5c, 92);
OFFSET_ASSERT(deflate_state, window, 96);
OFFSET_ASSERT(deflate_state, window_size, 104);
OFFSET_ASSERT(deflate_state, prev, 112);
OFFSET_ASSERT(deflate_state, head, 120);
OFFSET_ASSERT(deflate_state, ins_h, 128);
OFFSET_ASSERT(deflate_state, m_unk84, 132);
OFFSET_ASSERT(deflate_state, hash_mask, 140);
OFFSET_ASSERT(deflate_state, hash_shift, 144);
OFFSET_ASSERT(deflate_state, m_unk94, 148);
OFFSET_ASSERT(deflate_state, block_start, 152);
OFFSET_ASSERT(deflate_state, match_length, 160);
OFFSET_ASSERT(deflate_state, prev_match, 164);
OFFSET_ASSERT(deflate_state, match_available, 168);
OFFSET_ASSERT(deflate_state, strstart, 172);
OFFSET_ASSERT(deflate_state, match_start, 176);
OFFSET_ASSERT(deflate_state, lookahead, 180);
OFFSET_ASSERT(deflate_state, prev_length, 184);
OFFSET_ASSERT(deflate_state, maxChainLength, 188);
OFFSET_ASSERT(deflate_state, max_lazy_match, 192);
OFFSET_ASSERT(deflate_state, m_unkc4, 196);
OFFSET_ASSERT(deflate_state, strategy, 200);
OFFSET_ASSERT(deflate_state, field_cc, 204);
OFFSET_ASSERT(deflate_state, field_d0, 208);
OFFSET_ASSERT(deflate_state, m_unkd4, 212);
OFFSET_ASSERT(deflate_state, heap, 2976);
OFFSET_ASSERT(deflate_state, l_buf, 5888);
OFFSET_ASSERT(deflate_state, lit_bufsize, 5896);
OFFSET_ASSERT(deflate_state, last_lit, 5900);
OFFSET_ASSERT(deflate_state, d_buf, 5904);
OFFSET_ASSERT(deflate_state, optLen, 5912);
OFFSET_ASSERT(deflate_state, staticLen, 5920);
OFFSET_ASSERT(deflate_state, matches, 5928);
OFFSET_ASSERT(deflate_state, insert, 5932);
OFFSET_ASSERT(deflate_state, m_unk1730, 5936);
OFFSET_ASSERT(deflate_state, bi_valid, 5940);
OFFSET_ASSERT(deflate_state, high_water, 5944);

#ifdef __cplusplus
extern "C" {
#endif
s32 deflateInit_(z_stream_s *a0, s32 a1, const char *a2, s32 a3);
s32 deflateInit2_(z_stream_s *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, const char *a6, s32 a7);
s32 deflateEnd(z_stream_s *a0);
void fill_window(internal_state *a0);
s32 deflateResetKeep(z_stream_s *a0);
s32 deflate(z_stream_s *a0, s32 a1);
u64 deflateBound(z_stream_s *a0, u64 a1);
s32 deflate_stored(deflate_state *a0, s32 a1);
s32 deflate_fast(internal_state *a0, s32 a1);
s32 deflate_slow(deflate_state *a0, s32 a1);
u32 longest_match(deflate_state *a0, u64 a1);
#ifdef __cplusplus
}
#endif
