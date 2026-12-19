#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x904.
typedef struct itfMesManagerDrawState_tag
{
    u8 unk0[16]; ///< 0x0
    s32 activeIndex; ///< 0x10
    u8 unk14[144]; ///< 0x14
    s32 entryCount; ///< 0xA4
    u8 unka8[1856]; ///< 0xA8
    f32 posX; ///< 0x7E8
    u8 unk7ec[8]; ///< 0x7EC
    f32 posY; ///< 0x7F4
    u8 unk7f8[8]; ///< 0x7F8
    f32 scale; ///< 0x800
    u8 unk804[16]; ///< 0x804
    f32 baseX; ///< 0x814
    u8 unk818[8]; ///< 0x818
    f32 altBaseX; ///< 0x820
    u8 unk824[16]; ///< 0x824
    f32 baseY; ///< 0x834
    u8 unk838[8]; ///< 0x838
    f32 altBaseY; ///< 0x840
    u8 unk844[16]; ///< 0x844
    f32 baseZ; ///< 0x854
    u8 unk858[8]; ///< 0x858
    f32 altBaseZ; ///< 0x860
    u8 unk864[16]; ///< 0x864
    f32 baseW; ///< 0x874
    u8 unk878[8]; ///< 0x878
    f32 altBaseW; ///< 0x880
    u8 unk884[16]; ///< 0x884
    f32 offsetX; ///< 0x894
    u8 unk898[8]; ///< 0x898
    f32 altOffsetX; ///< 0x8A0
    u8 unk8a4[16]; ///< 0x8A4
    f32 offsetY; ///< 0x8B4
    u8 unk8b8[8]; ///< 0x8B8
    f32 altOffsetY; ///< 0x8C0
    u8 unk8c4[16]; ///< 0x8C4
    f32 offsetZ; ///< 0x8D4
    u8 unk8d8[8]; ///< 0x8D8
    f32 altOffsetZ; ///< 0x8E0
    u8 unk8e4[16]; ///< 0x8E4
    f32 offsetW; ///< 0x8F4
    u8 unk8f8[8]; ///< 0x8F8
    f32 altOffsetW; ///< 0x900
} itfMesManagerDrawState;
SIZE_ASSERT(itfMesManagerDrawState, 2308);
OFFSET_ASSERT(itfMesManagerDrawState, unk0, 0);
OFFSET_ASSERT(itfMesManagerDrawState, activeIndex, 16);
OFFSET_ASSERT(itfMesManagerDrawState, unk14, 20);
OFFSET_ASSERT(itfMesManagerDrawState, entryCount, 164);
OFFSET_ASSERT(itfMesManagerDrawState, unka8, 168);
OFFSET_ASSERT(itfMesManagerDrawState, posX, 2024);
OFFSET_ASSERT(itfMesManagerDrawState, unk7ec, 2028);
OFFSET_ASSERT(itfMesManagerDrawState, posY, 2036);
OFFSET_ASSERT(itfMesManagerDrawState, unk7f8, 2040);
OFFSET_ASSERT(itfMesManagerDrawState, scale, 2048);
OFFSET_ASSERT(itfMesManagerDrawState, unk804, 2052);
OFFSET_ASSERT(itfMesManagerDrawState, baseX, 2068);
OFFSET_ASSERT(itfMesManagerDrawState, unk818, 2072);
OFFSET_ASSERT(itfMesManagerDrawState, altBaseX, 2080);
OFFSET_ASSERT(itfMesManagerDrawState, unk824, 2084);
OFFSET_ASSERT(itfMesManagerDrawState, baseY, 2100);
OFFSET_ASSERT(itfMesManagerDrawState, unk838, 2104);
OFFSET_ASSERT(itfMesManagerDrawState, altBaseY, 2112);
OFFSET_ASSERT(itfMesManagerDrawState, unk844, 2116);
OFFSET_ASSERT(itfMesManagerDrawState, baseZ, 2132);
OFFSET_ASSERT(itfMesManagerDrawState, unk858, 2136);
OFFSET_ASSERT(itfMesManagerDrawState, altBaseZ, 2144);
OFFSET_ASSERT(itfMesManagerDrawState, unk864, 2148);
OFFSET_ASSERT(itfMesManagerDrawState, baseW, 2164);
OFFSET_ASSERT(itfMesManagerDrawState, unk878, 2168);
OFFSET_ASSERT(itfMesManagerDrawState, altBaseW, 2176);
OFFSET_ASSERT(itfMesManagerDrawState, unk884, 2180);
OFFSET_ASSERT(itfMesManagerDrawState, offsetX, 2196);
OFFSET_ASSERT(itfMesManagerDrawState, unk898, 2200);
OFFSET_ASSERT(itfMesManagerDrawState, altOffsetX, 2208);
OFFSET_ASSERT(itfMesManagerDrawState, unk8a4, 2212);
OFFSET_ASSERT(itfMesManagerDrawState, offsetY, 2228);
OFFSET_ASSERT(itfMesManagerDrawState, unk8b8, 2232);
OFFSET_ASSERT(itfMesManagerDrawState, altOffsetY, 2240);
OFFSET_ASSERT(itfMesManagerDrawState, unk8c4, 2244);
OFFSET_ASSERT(itfMesManagerDrawState, offsetZ, 2260);
OFFSET_ASSERT(itfMesManagerDrawState, unk8d8, 2264);
OFFSET_ASSERT(itfMesManagerDrawState, altOffsetZ, 2272);
OFFSET_ASSERT(itfMesManagerDrawState, unk8e4, 2276);
OFFSET_ASSERT(itfMesManagerDrawState, offsetW, 2292);
OFFSET_ASSERT(itfMesManagerDrawState, unk8f8, 2296);
OFFSET_ASSERT(itfMesManagerDrawState, altOffsetW, 2304);

/// Size 0xA8.
typedef struct itfSelectMsgMenu_tag
{
    f32 animValues[41]; ///< 0x0
    s32 num; ///< 0xA4
} itfSelectMsgMenu;
SIZE_ASSERT(itfSelectMsgMenu, 168);
OFFSET_ASSERT(itfSelectMsgMenu, animValues, 0);
OFFSET_ASSERT(itfSelectMsgMenu, num, 164);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfMsgProcedure_CAPTION(void *a1, void *a2);
s32 itfMsgSelectUpdate(s32 a0, itfSelectMsgMenu *a1);
u32 *itfMsgSelectStyleSet(s32 a0, itfMsgStyle *a1);
s64 itfMsgDataClear(void);
void itfMesManagerDraw(s64 a0, itfMesManagerDrawState *a1);
s64 itfRenderStateSetDefault(void);
void itfMesManagerDrawPoly(s32 *pEntries, s32 index, s32 variant, u8 r, u8 g, u8 b, u8 a, f32 x, f32 y);
s64 itfMsgProcedure_SYSTEM(s64 x0_0, s64 a1, s64 a3, s64 a4);
s64 itfRenderStateSetDrawTask(void);
extern f32 itfSparkTable[8] HIDDEN;
extern u32 itfSelectCoordTable[24] HIDDEN;
extern f32 ITF_MES_WINDOW_OFFSET[27] HIDDEN;
extern f32 itfMsgLineOffsetTable[5] HIDDEN;
extern u32 itfMesManagerSelectOffsetTable[18] HIDDEN;
extern f32 itfMsgRepeatScale HIDDEN;
extern itfMsgTimerPair itfMsgTimer HIDDEN;
extern f32 itfMsgEaseRemain HIDDEN;
extern f32 itfMsgCurPos[2] HIDDEN;
extern f32 itfMsgStartX HIDDEN;
extern f32 itfMsgStartY HIDDEN;
extern f32 itfMsgLineTargetPos[2] HIDDEN;
extern f32 itfMsgOffset HIDDEN;
extern f32 itfMsgOffsetStart HIDDEN;
extern f32 itfMsgOffsetEnd HIDDEN;
extern cmpParticleParam itfMsgParticleParam HIDDEN;
extern f32 itfMsgAnimTimer[2] HIDDEN;
extern itfSelectEffect itfMsgSelectEffect HIDDEN;
extern itfMsgSelectInfo_t itfMsgSelectInfo HIDDEN;
extern itfMsgSelectRect_t itfMsgSelectRect HIDDEN;
extern s64 itfMsgSelectRows[0] HIDDEN;
extern itfMsgCursorState_t itfMsgCursorState HIDDEN;
#ifdef __cplusplus
}
#endif
