#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct fldDashEffPart_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 drawX; ///< 0x8
    f32 drawY; ///< 0xC
    f32 velX; ///< 0x10
    f32 velY; ///< 0x14
    s32 timer; ///< 0x18
    f32 lifeTime; ///< 0x1C
    f32 lifeEnd; ///< 0x20
    f32 halfSize; ///< 0x24
    f32 size; ///< 0x28
    u8 alpha; ///< 0x2C
    u8 alphaRange; ///< 0x2D
    s16 partFlags; ///< 0x2E
} fldDashEffPart;
SIZE_ASSERT(fldDashEffPart, 48);
OFFSET_ASSERT(fldDashEffPart, posX, 0);
OFFSET_ASSERT(fldDashEffPart, posY, 4);
OFFSET_ASSERT(fldDashEffPart, drawX, 8);
OFFSET_ASSERT(fldDashEffPart, drawY, 12);
OFFSET_ASSERT(fldDashEffPart, velX, 16);
OFFSET_ASSERT(fldDashEffPart, velY, 20);
OFFSET_ASSERT(fldDashEffPart, timer, 24);
OFFSET_ASSERT(fldDashEffPart, lifeTime, 28);
OFFSET_ASSERT(fldDashEffPart, lifeEnd, 32);
OFFSET_ASSERT(fldDashEffPart, halfSize, 36);
OFFSET_ASSERT(fldDashEffPart, size, 40);
OFFSET_ASSERT(fldDashEffPart, alpha, 44);
OFFSET_ASSERT(fldDashEffPart, alphaRange, 45);
OFFSET_ASSERT(fldDashEffPart, partFlags, 46);

/// Size 0x1C.
typedef struct fldDashQuad_tag
{
    f32 deltaTime; ///< 0x0
    u8 unk4[4]; ///< 0x4
    u8 parts[4]; ///< 0x8
    f32 rate; ///< 0xC
    f32 initX; ///< 0x10
    f32 initY; ///< 0x14
    f32 scale; ///< 0x18
} fldDashQuad;
SIZE_ASSERT(fldDashQuad, 28);
OFFSET_ASSERT(fldDashQuad, deltaTime, 0);
OFFSET_ASSERT(fldDashQuad, unk4, 4);
OFFSET_ASSERT(fldDashQuad, parts, 8);
OFFSET_ASSERT(fldDashQuad, rate, 12);
OFFSET_ASSERT(fldDashQuad, initX, 16);
OFFSET_ASSERT(fldDashQuad, initY, 20);
OFFSET_ASSERT(fldDashQuad, scale, 24);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldLocalDashFilterCreate(gfdTask *pParent);
s64 fldLocalBlurUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fldLocalBlurFree(gfdTask *a0) HIDDEN;
s64 fldDashEffUpdate(gfdTask *a0);
void fldLocalDashEffPartInit(fldDashEffPart *a0, f32 a1, f32 a2);
s64 fldLocalDashEffPartUpdate(fldDashEffPart *pPart, f32 dt);
s64 fldLocalDashFilterRequestEnd(gfdTask *result);
s64 fldLocalDashFilterSetVisible(gfdTask *result, char bVisible);
s64 fldLocalDashFilterSetCenter(gfdTask *result, f32 x, f32 y);
s64 fldTaskSetRatio(gfdTask *result, f32 ratioArg);
s64 fldTaskSetRatioNext(gfdTask *result, f32 ratioArg);
void fldQuadDraw(s64 unused, fldDashQuad *arg) HIDDEN;
#ifdef __cplusplus
}
#endif
