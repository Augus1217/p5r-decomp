#pragma once

#include "types.h"
#include "forward.h"

struct itfMesManagerDrawState_tag
{
    u8 unk0[16];
    s32 activeIndex;
    u8 unk14[144];
    s32 entryCount;
    u8 unka8[1856];
    f32 posX;
    u8 unk7ec[8];
    f32 posY;
    u8 unk7f8[8];
    f32 scale;
    u8 unk804[16];
    f32 baseX;
    u8 unk818[8];
    f32 altBaseX;
    u8 unk824[16];
    f32 baseY;
    u8 unk838[8];
    f32 altBaseY;
    u8 unk844[16];
    f32 baseZ;
    u8 unk858[8];
    f32 altBaseZ;
    u8 unk864[16];
    f32 baseW;
    u8 unk878[8];
    f32 altBaseW;
    u8 unk884[16];
    f32 offsetX;
    u8 unk898[8];
    f32 altOffsetX;
    u8 unk8a4[16];
    f32 offsetY;
    u8 unk8b8[8];
    f32 altOffsetY;
    u8 unk8c4[16];
    f32 offsetZ;
    u8 unk8d8[8];
    f32 altOffsetZ;
    u8 unk8e4[16];
    f32 offsetW;
    u8 unk8f8[8];
    f32 altOffsetW;
};
SIZE_ASSERT(itfMesManagerDrawState_tag, 2308);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerDrawState_tag, activeIndex, 16);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk14, 20);
OFFSET_ASSERT(itfMesManagerDrawState_tag, entryCount, 164);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unka8, 168);
OFFSET_ASSERT(itfMesManagerDrawState_tag, posX, 2024);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk7ec, 2028);
OFFSET_ASSERT(itfMesManagerDrawState_tag, posY, 2036);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk7f8, 2040);
OFFSET_ASSERT(itfMesManagerDrawState_tag, scale, 2048);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk804, 2052);
OFFSET_ASSERT(itfMesManagerDrawState_tag, baseX, 2068);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk818, 2072);
OFFSET_ASSERT(itfMesManagerDrawState_tag, altBaseX, 2080);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk824, 2084);
OFFSET_ASSERT(itfMesManagerDrawState_tag, baseY, 2100);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk838, 2104);
OFFSET_ASSERT(itfMesManagerDrawState_tag, altBaseY, 2112);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk844, 2116);
OFFSET_ASSERT(itfMesManagerDrawState_tag, baseZ, 2132);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk858, 2136);
OFFSET_ASSERT(itfMesManagerDrawState_tag, altBaseZ, 2144);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk864, 2148);
OFFSET_ASSERT(itfMesManagerDrawState_tag, baseW, 2164);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk878, 2168);
OFFSET_ASSERT(itfMesManagerDrawState_tag, altBaseW, 2176);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk884, 2180);
OFFSET_ASSERT(itfMesManagerDrawState_tag, offsetX, 2196);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk898, 2200);
OFFSET_ASSERT(itfMesManagerDrawState_tag, altOffsetX, 2208);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk8a4, 2212);
OFFSET_ASSERT(itfMesManagerDrawState_tag, offsetY, 2228);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk8b8, 2232);
OFFSET_ASSERT(itfMesManagerDrawState_tag, altOffsetY, 2240);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk8c4, 2244);
OFFSET_ASSERT(itfMesManagerDrawState_tag, offsetZ, 2260);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk8d8, 2264);
OFFSET_ASSERT(itfMesManagerDrawState_tag, altOffsetZ, 2272);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk8e4, 2276);
OFFSET_ASSERT(itfMesManagerDrawState_tag, offsetW, 2292);
OFFSET_ASSERT(itfMesManagerDrawState_tag, unk8f8, 2296);
OFFSET_ASSERT(itfMesManagerDrawState_tag, altOffsetW, 2304);

struct itfSelectMsgMenu_tag
{
    u8 unk0[164];
    s32 num;
};
SIZE_ASSERT(itfSelectMsgMenu_tag, 168);
OFFSET_ASSERT(itfSelectMsgMenu_tag, unk0, 0);
OFFSET_ASSERT(itfSelectMsgMenu_tag, num, 164);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfMsgProcedure_CAPTION(void *a1, void *a1_);
s64 itfMsgSelectUpdate(s32 a0, itfSelectMsgMenu_tag *a1);
u32 *itfMsgSelectStyleSet(s32 a0, itfMsgStyle_tag *a1);
s64 itfMsgDataClear(void);
void itfMesManagerDraw(s64 a0, itfMesManagerDrawState_tag *a1);
s64 itfRenderStateSetDefault(void);
void itfMesManagerDrawPoly(s32 *pEntries, s32 index, s32 variant, u8 r, u8 g, u8 b, u8 a, f32 x, f32 y);
s64 itfMsgProcedure_SYSTEM(s64 x0_0, s64 a1, s64 a3, s64 a4);
s64 itfRenderStateSetDrawTask(void);
#ifdef __cplusplus
}
#endif
