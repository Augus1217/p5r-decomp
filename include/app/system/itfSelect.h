#pragma once

#include "types.h"
#include "forward.h"

struct fldSelectButtonWork_tag
{
    u8 unk0[4];
    s32 buttonVal;
};
SIZE_ASSERT(fldSelectButtonWork_tag, 8);
OFFSET_ASSERT(fldSelectButtonWork_tag, unk0, 0);
OFFSET_ASSERT(fldSelectButtonWork_tag, buttonVal, 4);

struct itfGreetingSprite_tag
{
    u8 flags;
    u8 unk1[19];
    f32 posX;
    f32 posY;
    u8 unk1c[16];
    f32 scaleX;
    f32 scaleY;
};
SIZE_ASSERT(itfGreetingSprite_tag, 52);
OFFSET_ASSERT(itfGreetingSprite_tag, flags, 0);
OFFSET_ASSERT(itfGreetingSprite_tag, unk1, 1);
OFFSET_ASSERT(itfGreetingSprite_tag, posX, 20);
OFFSET_ASSERT(itfGreetingSprite_tag, posY, 24);
OFFSET_ASSERT(itfGreetingSprite_tag, unk1c, 28);
OFFSET_ASSERT(itfGreetingSprite_tag, scaleX, 44);
OFFSET_ASSERT(itfGreetingSprite_tag, scaleY, 48);

struct itfSelectButtonFlags_tag
{
    u8 unk0[72];
    s64 pFlags;
};
SIZE_ASSERT(itfSelectButtonFlags_tag, 80);
OFFSET_ASSERT(itfSelectButtonFlags_tag, unk0, 0);
OFFSET_ASSERT(itfSelectButtonFlags_tag, pFlags, 72);

struct itfSelectButtonTask_tag
{
    u8 unk0[72];
    fldSelectButtonWork_tag *pFrame;
};
SIZE_ASSERT(itfSelectButtonTask_tag, 80);
OFFSET_ASSERT(itfSelectButtonTask_tag, unk0, 0);
OFFSET_ASSERT(itfSelectButtonTask_tag, pFrame, 72);

struct itfSelectEffect_tag
{
    u8 unk0[12];
    s32 timer;
    f32 duration;
    f32 curX;
    f32 curY;
    f32 startX;
    f32 startY;
    f32 endX;
    f32 endY;
    f32 scale;
    s32 alpha;
};
SIZE_ASSERT(itfSelectEffect_tag, 52);
OFFSET_ASSERT(itfSelectEffect_tag, unk0, 0);
OFFSET_ASSERT(itfSelectEffect_tag, timer, 12);
OFFSET_ASSERT(itfSelectEffect_tag, duration, 16);
OFFSET_ASSERT(itfSelectEffect_tag, curX, 20);
OFFSET_ASSERT(itfSelectEffect_tag, curY, 24);
OFFSET_ASSERT(itfSelectEffect_tag, startX, 28);
OFFSET_ASSERT(itfSelectEffect_tag, startY, 32);
OFFSET_ASSERT(itfSelectEffect_tag, endX, 36);
OFFSET_ASSERT(itfSelectEffect_tag, endY, 40);
OFFSET_ASSERT(itfSelectEffect_tag, scale, 44);
OFFSET_ASSERT(itfSelectEffect_tag, alpha, 48);

#ifdef __cplusplus
extern "C" {
#endif
void itfSelectSetIndex(s64 a0);
void itfSetValue(s64 a0);
s64 frFontItfThunk(void);
s64 itfSelectEffectClear(s64 a1);
void itfSelectEffectInit(itfSelectEffect_tag *a0);
void itfSelectEffectReset(itfSelectEffect_tag *a0);
s64 itfSelectEffectUpdate(itfSelectEffect_tag *a0);
void itfGreetingSpriteDraw(itfGreetingSprite_tag *a0, u32 a1, u8 a2, u8 a3, u8 a4, f32 a5, f32 a6, long double a7, f32 a8, f32 a9);
void itfMsgDrawPolyOutlineG4(s64 result, u8 a1, u8 a3, u8 a4, s64 a5, u32 a6, s64 a7, u32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15, f32 a16, f32 a17, u32 a18);
void mesGetSpriteMessageGreeting(itfGreetingSprite_tag *a1, u8 a1_, f32 a3, f32 a4, long double a5, f32 a6, f32 a7);
s64 itfSbmTaskCreate(void);
s64 itfSbmTaskUpdate(gfdTask_tag *a0, long double a1);
s64 itfSbmTaskDestroy(gfdTask_tag *a0);
gfdTask_tag *itfSbmTaskRequestOpen(void);
s64 itfMsgSbmTaskIsActive(void);
void itfMsgSbmTaskReset(void);
gfdTask_tag *itfSbmTaskRequestClose(void);
gfdTask_tag *frFontSetSbmTask(u64 a0, u64 a1);
gfdTask_tag *itfSbmTaskGetSelection(u8 *a1, u8 *a1_);
void frFontSetItfData(s64 a0);
s64 itfSelectButtonTaskCreate(void);
s64 itfSelectButtonTaskUpdate(gfdTask_tag *a0, long double a1);
s64 itfTaskFree(gfdTask_tag *a0);
void itfSelectButtonTaskRequestClose(itfSelectButtonTask_tag *a0);
void itfSelectButtonSetFrame(itfSelectButtonTask_tag *a0, f32 a1, f32 a2, f32 a3, f32 a4);
void itfSelectButtonSetSelect(itfSelectButtonTask_tag *a0, s32 a1);
void itfSelectButtonTaskSetEnable(itfSelectButtonFlags_tag *a0, char a1);
#ifdef __cplusplus
}
#endif
