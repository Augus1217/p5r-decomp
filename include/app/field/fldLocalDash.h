#pragma once

#include "types.h"
#include "forward.h"

struct fldDashEffPart_tag
{
    f32 posX;
    f32 posY;
    f32 drawX;
    f32 drawY;
    f32 velX;
    f32 velY;
    s32 timer;
    f32 lifeTime;
    f32 lifeEnd;
    f32 halfSize;
    f32 size;
    u8 alpha;
    u8 alphaRange;
    u8 unk2e[2];
};
SIZE_ASSERT(fldDashEffPart_tag, 48);
OFFSET_ASSERT(fldDashEffPart_tag, posX, 0);
OFFSET_ASSERT(fldDashEffPart_tag, posY, 4);
OFFSET_ASSERT(fldDashEffPart_tag, drawX, 8);
OFFSET_ASSERT(fldDashEffPart_tag, drawY, 12);
OFFSET_ASSERT(fldDashEffPart_tag, velX, 16);
OFFSET_ASSERT(fldDashEffPart_tag, velY, 20);
OFFSET_ASSERT(fldDashEffPart_tag, timer, 24);
OFFSET_ASSERT(fldDashEffPart_tag, lifeTime, 28);
OFFSET_ASSERT(fldDashEffPart_tag, lifeEnd, 32);
OFFSET_ASSERT(fldDashEffPart_tag, halfSize, 36);
OFFSET_ASSERT(fldDashEffPart_tag, size, 40);
OFFSET_ASSERT(fldDashEffPart_tag, alpha, 44);
OFFSET_ASSERT(fldDashEffPart_tag, alphaRange, 45);
OFFSET_ASSERT(fldDashEffPart_tag, unk2e, 46);

struct fldDashQuad_tag
{
    f32 deltaTime;
    u8 unk4[8];
    f32 rate;
    f32 initX;
    f32 initY;
    f32 scale;
};
SIZE_ASSERT(fldDashQuad_tag, 28);
OFFSET_ASSERT(fldDashQuad_tag, deltaTime, 0);
OFFSET_ASSERT(fldDashQuad_tag, unk4, 4);
OFFSET_ASSERT(fldDashQuad_tag, rate, 12);
OFFSET_ASSERT(fldDashQuad_tag, initX, 16);
OFFSET_ASSERT(fldDashQuad_tag, initY, 20);
OFFSET_ASSERT(fldDashQuad_tag, scale, 24);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldLocalDashFilterCreate(gfdTask_tag *a1);
s64 fldLocalBlurUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldLocalBlurFree(gfdTask_tag *a0);
s64 fldDashEffUpdate(gfdTask_tag *a0);
void fldLocalDashEffPartInit(fldDashEffPart_tag *a0, f32 a1, f32 a2);
s64 fldLocalDashEffPartUpdate(fldDashEffPart_tag *a0, f32 a1);
s64 fldLocalDashFilterRequestEnd(gfdTask_tag *result);
s64 fldLocalDashFilterSetVisible(gfdTask_tag *result, char a1);
s64 fldLocalDashFilterSetCenter(gfdTask_tag *result, f32 a1, f32 a3);
s64 fldTaskSetRatio(gfdTask_tag *result, f32 a1);
s64 fldTaskSetRatioNext(gfdTask_tag *result, f32 a1);
void fldQuadDraw(s64 unused, fldDashQuad_tag *arg);
#ifdef __cplusplus
}
#endif
