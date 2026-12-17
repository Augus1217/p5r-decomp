#pragma once

#include "types.h"
#include "forward.h"

struct deflate_state
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    s64 m_unk28;
    u8 m_unk30[32];
    s32 m_unk50;
    u8 m_unk54[4];
    s32 m_unk58;
    u8 m_unk5c[4];
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s32 m_unk80;
    u8 m_unk84[8];
    s32 m_unk8c;
    s32 m_unk90;
    u8 m_unk94[4];
    s64 m_unk98;
    s32 m_unka0;
    s32 m_unka4;
    s32 m_unka8;
    s32 m_unkac;
    s32 m_unkb0;
    s32 m_unkb4;
    s32 m_unkb8;
    u8 m_unkbc[4];
    s32 m_unkc0;
    u8 m_unkc4[4];
    s32 m_unkc8;
    u8 m_unkcc[5684];
    s64 m_unk1700;
    s32 m_unk1708;
    s32 m_unk170c;
    s64 m_unk1710;
    u8 m_unk1718[16];
    s32 m_unk1728;
    s32 m_unk172c;
    u8 m_unk1730[4];
    s32 m_unk1734;
    s64 m_unk1738;
};
SIZE_ASSERT(deflate_state, 5952);
OFFSET_ASSERT(deflate_state, m_unk0, 0);
OFFSET_ASSERT(deflate_state, m_unk8, 8);
OFFSET_ASSERT(deflate_state, m_unk10, 16);
OFFSET_ASSERT(deflate_state, m_unk18, 24);
OFFSET_ASSERT(deflate_state, m_unk20, 32);
OFFSET_ASSERT(deflate_state, m_unk28, 40);
OFFSET_ASSERT(deflate_state, m_unk30, 48);
OFFSET_ASSERT(deflate_state, m_unk50, 80);
OFFSET_ASSERT(deflate_state, m_unk54, 84);
OFFSET_ASSERT(deflate_state, m_unk58, 88);
OFFSET_ASSERT(deflate_state, m_unk5c, 92);
OFFSET_ASSERT(deflate_state, m_unk60, 96);
OFFSET_ASSERT(deflate_state, m_unk68, 104);
OFFSET_ASSERT(deflate_state, m_unk70, 112);
OFFSET_ASSERT(deflate_state, m_unk78, 120);
OFFSET_ASSERT(deflate_state, m_unk80, 128);
OFFSET_ASSERT(deflate_state, m_unk84, 132);
OFFSET_ASSERT(deflate_state, m_unk8c, 140);
OFFSET_ASSERT(deflate_state, m_unk90, 144);
OFFSET_ASSERT(deflate_state, m_unk94, 148);
OFFSET_ASSERT(deflate_state, m_unk98, 152);
OFFSET_ASSERT(deflate_state, m_unka0, 160);
OFFSET_ASSERT(deflate_state, m_unka4, 164);
OFFSET_ASSERT(deflate_state, m_unka8, 168);
OFFSET_ASSERT(deflate_state, m_unkac, 172);
OFFSET_ASSERT(deflate_state, m_unkb0, 176);
OFFSET_ASSERT(deflate_state, m_unkb4, 180);
OFFSET_ASSERT(deflate_state, m_unkb8, 184);
OFFSET_ASSERT(deflate_state, m_unkbc, 188);
OFFSET_ASSERT(deflate_state, m_unkc0, 192);
OFFSET_ASSERT(deflate_state, m_unkc4, 196);
OFFSET_ASSERT(deflate_state, m_unkc8, 200);
OFFSET_ASSERT(deflate_state, m_unkcc, 204);
OFFSET_ASSERT(deflate_state, m_unk1700, 5888);
OFFSET_ASSERT(deflate_state, m_unk1708, 5896);
OFFSET_ASSERT(deflate_state, m_unk170c, 5900);
OFFSET_ASSERT(deflate_state, m_unk1710, 5904);
OFFSET_ASSERT(deflate_state, m_unk1718, 5912);
OFFSET_ASSERT(deflate_state, m_unk1728, 5928);
OFFSET_ASSERT(deflate_state, m_unk172c, 5932);
OFFSET_ASSERT(deflate_state, m_unk1730, 5936);
OFFSET_ASSERT(deflate_state, m_unk1734, 5940);
OFFSET_ASSERT(deflate_state, m_unk1738, 5944);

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
