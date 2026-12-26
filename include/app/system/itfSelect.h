#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x34.
typedef struct itfGreetingSprite_tag
{
    u8 flags; ///< 0x0
    u8 unk1[19]; ///< 0x1
    f32 posX; ///< 0x14
    f32 posY; ///< 0x18
    u8 unk1c[16]; ///< 0x1C
    f32 scaleX; ///< 0x2C
    f32 scaleY; ///< 0x30
} itfGreetingSprite;
SIZE_ASSERT(itfGreetingSprite, 52);
OFFSET_ASSERT(itfGreetingSprite, flags, 0);
OFFSET_ASSERT(itfGreetingSprite, unk1, 1);
OFFSET_ASSERT(itfGreetingSprite, posX, 20);
OFFSET_ASSERT(itfGreetingSprite, posY, 24);
OFFSET_ASSERT(itfGreetingSprite, unk1c, 28);
OFFSET_ASSERT(itfGreetingSprite, scaleX, 44);
OFFSET_ASSERT(itfGreetingSprite, scaleY, 48);

/// Size 0x50.
typedef struct itfSelectButtonFlags_tag
{
    u8 unk0[72]; ///< 0x0
    u16 *pFlags; ///< 0x48
} itfSelectButtonFlags;
SIZE_ASSERT(itfSelectButtonFlags, 80);
OFFSET_ASSERT(itfSelectButtonFlags, unk0, 0);
OFFSET_ASSERT(itfSelectButtonFlags, pFlags, 72);

/// Size 0x470.
typedef struct itfSelectButtonFrame_tag
{
    u16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 buttonVal; ///< 0x4
    u8 unk8[1108]; ///< 0x8
    f32 frameX; ///< 0x45C
    f32 frameY; ///< 0x460
    f32 frameW; ///< 0x464
    f32 frameH; ///< 0x468
    u8 unk46c[4]; ///< 0x46C
} itfSelectButtonFrame;
SIZE_ASSERT(itfSelectButtonFrame, 1136);
OFFSET_ASSERT(itfSelectButtonFrame, flags, 0);
OFFSET_ASSERT(itfSelectButtonFrame, unk2, 2);
OFFSET_ASSERT(itfSelectButtonFrame, buttonVal, 4);
OFFSET_ASSERT(itfSelectButtonFrame, unk8, 8);
OFFSET_ASSERT(itfSelectButtonFrame, frameX, 1116);
OFFSET_ASSERT(itfSelectButtonFrame, frameY, 1120);
OFFSET_ASSERT(itfSelectButtonFrame, frameW, 1124);
OFFSET_ASSERT(itfSelectButtonFrame, frameH, 1128);
OFFSET_ASSERT(itfSelectButtonFrame, unk46c, 1132);

/// Size 0x50.
typedef struct itfSelectButtonTask_tag
{
    u8 unk0[72]; ///< 0x0
    itfSelectButtonFrame *pFrame; ///< 0x48
} itfSelectButtonTask;
SIZE_ASSERT(itfSelectButtonTask, 80);
OFFSET_ASSERT(itfSelectButtonTask, unk0, 0);
OFFSET_ASSERT(itfSelectButtonTask, pFrame, 72);

/// Size 0x34.
typedef struct itfSelectEffect_tag
{
    s32 flags; ///< 0x0
    f32 elapsed; ///< 0x4
    f32 delay; ///< 0x8
    f32 timer; ///< 0xC
    f32 duration; ///< 0x10
    f32 curX; ///< 0x14
    f32 curY; ///< 0x18
    f32 startX; ///< 0x1C
    f32 startY; ///< 0x20
    f32 endX; ///< 0x24
    f32 endY; ///< 0x28
    f32 scale; ///< 0x2C
    f32 alpha; ///< 0x30
} itfSelectEffect;
SIZE_ASSERT(itfSelectEffect, 52);
OFFSET_ASSERT(itfSelectEffect, flags, 0);
OFFSET_ASSERT(itfSelectEffect, elapsed, 4);
OFFSET_ASSERT(itfSelectEffect, delay, 8);
OFFSET_ASSERT(itfSelectEffect, timer, 12);
OFFSET_ASSERT(itfSelectEffect, duration, 16);
OFFSET_ASSERT(itfSelectEffect, curX, 20);
OFFSET_ASSERT(itfSelectEffect, curY, 24);
OFFSET_ASSERT(itfSelectEffect, startX, 28);
OFFSET_ASSERT(itfSelectEffect, startY, 32);
OFFSET_ASSERT(itfSelectEffect, endX, 36);
OFFSET_ASSERT(itfSelectEffect, endY, 40);
OFFSET_ASSERT(itfSelectEffect, scale, 44);
OFFSET_ASSERT(itfSelectEffect, alpha, 48);

#ifdef __cplusplus
extern "C" {
#endif
void itfSelectSetIndex(s64 a0);
void itfSetValue(s64 a0);
s64 frFontItfThunk(void);
s64 itfSelectEffectClear(s64 a1);
void itfSelectEffectInit(itfSelectEffect *pEffect);
void itfSelectEffectReset(itfSelectEffect *a0);
s32 itfSelectEffectUpdate(itfSelectEffect *pEffect);
void itfGreetingSpriteDraw(itfGreetingSprite *a0, u32 a1, u8 a2, u8 a3, u8 a4, f32 a5, f32 a6, long double a7, f32 a8, f32 a9);
void itfMsgDrawPolyOutlineG4(s64 result, u8 a1, u8 a3, u8 a4, s64 a5, u32 a6, s64 a7, u32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15, f32 a16, f32 a17, u32 a18);
void mesGetSpriteMessageGreeting(itfGreetingSprite *pSprite, u8 alpha, f32 posX, f32 posY, long double a5, f32 scaleX, f32 scaleY);
s64 itfSbmTaskCreate(void);
s64 itfSbmTaskUpdate(gfdTask *a0, long double a1) HIDDEN;
s64 itfSbmTaskDestroy(gfdTask *a0) HIDDEN;
gfdTask *itfSbmTaskRequestOpen(void);
s32 itfMsgSbmTaskIsActive(void);
void itfMsgSbmTaskReset(void);
gfdTask *itfSbmTaskRequestClose(void);
void frFontSetSbmTask(u8 slotIndex);
bool itfSbmTaskGetSelection(u8 *pSubKind, u8 *pKind);
void frFontSetItfData(s64 a0);
s64 itfSelectButtonTaskCreate(void);
s64 itfSelectButtonTaskUpdate(gfdTask *a0, long double a1) HIDDEN;
s64 itfTaskFree(gfdTask *a0) HIDDEN;
void itfSelectButtonTaskRequestClose(itfSelectButtonTask *pTask);
void itfSelectButtonSetFrame(itfSelectButtonTask *a0, f32 a1, f32 a2, f32 a3, f32 a4);
void itfSelectButtonSetSelect(itfSelectButtonTask *pTask, s32 selectNo);
void itfSelectButtonTaskSetEnable(itfSelectButtonFlags *pFlags, bool bEnable);
extern s32 frFontItfData HIDDEN;
extern u32 itfValues[64] HIDDEN;
#ifdef __cplusplus
}
#endif
