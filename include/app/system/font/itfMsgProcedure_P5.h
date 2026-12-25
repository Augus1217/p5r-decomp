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

/// Size 0xB8.
typedef struct itfMsgCursorState_tag
{
    f32 timer; ///< 0x0
    f32 timerMax; ///< 0x4
    u8 unk8[8]; ///< 0x8
    f32 posX; ///< 0x10
    f32 posXPrev; ///< 0x14
    f32 posYPrev; ///< 0x18
    f32 posY; ///< 0x1C
    f32 posXTarget; ///< 0x20
    f32 posYTarget; ///< 0x24
    f32 rightX; ///< 0x28
    f32 rightXPrev; ///< 0x2C
    f32 rightXTarget; ///< 0x30
    u8 unk34[8]; ///< 0x34
    f32 sizeX; ///< 0x3C
    f32 sizeXPrev; ///< 0x40
    f32 sizeYPrev; ///< 0x44
    f32 sizeY; ///< 0x48
    f32 sizeXTarget; ///< 0x4C
    f32 sizeYTarget; ///< 0x50
    u8 unk54[8]; ///< 0x54
    f32 offsetX; ///< 0x5C
    f32 offsetXPrev; ///< 0x60
    f32 offsetYPrev; ///< 0x64
    f32 offsetY; ///< 0x68
    f32 offsetXTarget; ///< 0x6C
    f32 offsetYTarget; ///< 0x70
    u8 unk74[8]; ///< 0x74
    f32 anchorX; ///< 0x7C
    f32 anchorXPrev; ///< 0x80
    f32 anchorYPrev; ///< 0x84
    f32 anchorY; ///< 0x88
    f32 anchorXTarget; ///< 0x8C
    f32 anchorYTarget; ///< 0x90
    u8 unk94[8]; ///< 0x94
    f32 tailX; ///< 0x9C
    f32 tailXPrev; ///< 0xA0
    f32 tailYPrev; ///< 0xA4
    f32 tailY; ///< 0xA8
    f32 tailXTarget; ///< 0xAC
    f32 tailYTarget; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
} itfMsgCursorState_t;
SIZE_ASSERT(itfMsgCursorState_t, 184);
OFFSET_ASSERT(itfMsgCursorState_t, timer, 0);
OFFSET_ASSERT(itfMsgCursorState_t, timerMax, 4);
OFFSET_ASSERT(itfMsgCursorState_t, unk8, 8);
OFFSET_ASSERT(itfMsgCursorState_t, posX, 16);
OFFSET_ASSERT(itfMsgCursorState_t, posXPrev, 20);
OFFSET_ASSERT(itfMsgCursorState_t, posYPrev, 24);
OFFSET_ASSERT(itfMsgCursorState_t, posY, 28);
OFFSET_ASSERT(itfMsgCursorState_t, posXTarget, 32);
OFFSET_ASSERT(itfMsgCursorState_t, posYTarget, 36);
OFFSET_ASSERT(itfMsgCursorState_t, rightX, 40);
OFFSET_ASSERT(itfMsgCursorState_t, rightXPrev, 44);
OFFSET_ASSERT(itfMsgCursorState_t, rightXTarget, 48);
OFFSET_ASSERT(itfMsgCursorState_t, unk34, 52);
OFFSET_ASSERT(itfMsgCursorState_t, sizeX, 60);
OFFSET_ASSERT(itfMsgCursorState_t, sizeXPrev, 64);
OFFSET_ASSERT(itfMsgCursorState_t, sizeYPrev, 68);
OFFSET_ASSERT(itfMsgCursorState_t, sizeY, 72);
OFFSET_ASSERT(itfMsgCursorState_t, sizeXTarget, 76);
OFFSET_ASSERT(itfMsgCursorState_t, sizeYTarget, 80);
OFFSET_ASSERT(itfMsgCursorState_t, unk54, 84);
OFFSET_ASSERT(itfMsgCursorState_t, offsetX, 92);
OFFSET_ASSERT(itfMsgCursorState_t, offsetXPrev, 96);
OFFSET_ASSERT(itfMsgCursorState_t, offsetYPrev, 100);
OFFSET_ASSERT(itfMsgCursorState_t, offsetY, 104);
OFFSET_ASSERT(itfMsgCursorState_t, offsetXTarget, 108);
OFFSET_ASSERT(itfMsgCursorState_t, offsetYTarget, 112);
OFFSET_ASSERT(itfMsgCursorState_t, unk74, 116);
OFFSET_ASSERT(itfMsgCursorState_t, anchorX, 124);
OFFSET_ASSERT(itfMsgCursorState_t, anchorXPrev, 128);
OFFSET_ASSERT(itfMsgCursorState_t, anchorYPrev, 132);
OFFSET_ASSERT(itfMsgCursorState_t, anchorY, 136);
OFFSET_ASSERT(itfMsgCursorState_t, anchorXTarget, 140);
OFFSET_ASSERT(itfMsgCursorState_t, anchorYTarget, 144);
OFFSET_ASSERT(itfMsgCursorState_t, unk94, 148);
OFFSET_ASSERT(itfMsgCursorState_t, tailX, 156);
OFFSET_ASSERT(itfMsgCursorState_t, tailXPrev, 160);
OFFSET_ASSERT(itfMsgCursorState_t, tailYPrev, 164);
OFFSET_ASSERT(itfMsgCursorState_t, tailY, 168);
OFFSET_ASSERT(itfMsgCursorState_t, tailXTarget, 172);
OFFSET_ASSERT(itfMsgCursorState_t, tailYTarget, 176);
OFFSET_ASSERT(itfMsgCursorState_t, unkb4, 180);

/// Size 0x8.
typedef struct itfMsgSelectInfo_tag
{
    s32 selectLines; ///< 0x0
    s32 select; ///< 0x4
} itfMsgSelectInfo_t;
SIZE_ASSERT(itfMsgSelectInfo_t, 8);
OFFSET_ASSERT(itfMsgSelectInfo_t, selectLines, 0);
OFFSET_ASSERT(itfMsgSelectInfo_t, select, 4);

/// Size 0x78.
typedef struct itfMsgSelectRect_tag
{
    s64 posA; ///< 0x0
    s64 posB; ///< 0x8
    s64 posC; ///< 0x10
    s64 posD; ///< 0x18
    s64 posE; ///< 0x20
    s64 posF; ///< 0x28
    s64 posG; ///< 0x30
    s64 posH; ///< 0x38
    s64 posI; ///< 0x40
    s64 posJ; ///< 0x48
    s64 posK; ///< 0x50
    s64 posL; ///< 0x58
    s64 posM; ///< 0x60
    s64 posN; ///< 0x68
    s64 posO; ///< 0x70
} itfMsgSelectRect_t;
SIZE_ASSERT(itfMsgSelectRect_t, 120);
OFFSET_ASSERT(itfMsgSelectRect_t, posA, 0);
OFFSET_ASSERT(itfMsgSelectRect_t, posB, 8);
OFFSET_ASSERT(itfMsgSelectRect_t, posC, 16);
OFFSET_ASSERT(itfMsgSelectRect_t, posD, 24);
OFFSET_ASSERT(itfMsgSelectRect_t, posE, 32);
OFFSET_ASSERT(itfMsgSelectRect_t, posF, 40);
OFFSET_ASSERT(itfMsgSelectRect_t, posG, 48);
OFFSET_ASSERT(itfMsgSelectRect_t, posH, 56);
OFFSET_ASSERT(itfMsgSelectRect_t, posI, 64);
OFFSET_ASSERT(itfMsgSelectRect_t, posJ, 72);
OFFSET_ASSERT(itfMsgSelectRect_t, posK, 80);
OFFSET_ASSERT(itfMsgSelectRect_t, posL, 88);
OFFSET_ASSERT(itfMsgSelectRect_t, posM, 96);
OFFSET_ASSERT(itfMsgSelectRect_t, posN, 104);
OFFSET_ASSERT(itfMsgSelectRect_t, posO, 112);

/// Size 0x8.
typedef struct itfMsgTimerPair_tag
{
    f32 timeCur; ///< 0x0
    f32 timeMax; ///< 0x4
} itfMsgTimerPair;
SIZE_ASSERT(itfMsgTimerPair, 8);
OFFSET_ASSERT(itfMsgTimerPair, timeCur, 0);
OFFSET_ASSERT(itfMsgTimerPair, timeMax, 4);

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
void itfMesManagerDraw(s64 a0, itfMesManagerDrawState *a1) HIDDEN;
s64 itfRenderStateSetDefault(void) HIDDEN;
void itfMesManagerDrawPoly(s32 *pEntries, s32 index, s32 variant, u8 r, u8 g, u8 b, u8 a, f32 x, f32 y);
s64 itfMsgProcedure_SYSTEM(s64 x0_0, s64 a1, s64 a3, s64 a4);
s64 itfRenderStateSetDrawTask(void) HIDDEN;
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
