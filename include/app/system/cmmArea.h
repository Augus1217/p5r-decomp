#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x3C.
typedef struct itfCharPickDrawParam_tag
{
    u8 unk0[4]; ///< 0x0
    f32 posAX; ///< 0x4
    f32 posAY; ///< 0x8
    f32 posBX; ///< 0xC
    f32 posBY; ///< 0x10
    f32 posCX; ///< 0x14
    f32 posCY; ///< 0x18
    u8 alpha; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    s32 pickedIndex; ///< 0x20
    f32 rotation; ///< 0x24
    s32 charCount; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 textId; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s32 sizeLevel; ///< 0x38
} itfCharPickDrawParam;
SIZE_ASSERT(itfCharPickDrawParam, 60);
OFFSET_ASSERT(itfCharPickDrawParam, unk0, 0);
OFFSET_ASSERT(itfCharPickDrawParam, posAX, 4);
OFFSET_ASSERT(itfCharPickDrawParam, posAY, 8);
OFFSET_ASSERT(itfCharPickDrawParam, posBX, 12);
OFFSET_ASSERT(itfCharPickDrawParam, posBY, 16);
OFFSET_ASSERT(itfCharPickDrawParam, posCX, 20);
OFFSET_ASSERT(itfCharPickDrawParam, posCY, 24);
OFFSET_ASSERT(itfCharPickDrawParam, alpha, 28);
OFFSET_ASSERT(itfCharPickDrawParam, unk1d, 29);
OFFSET_ASSERT(itfCharPickDrawParam, pickedIndex, 32);
OFFSET_ASSERT(itfCharPickDrawParam, rotation, 36);
OFFSET_ASSERT(itfCharPickDrawParam, charCount, 40);
OFFSET_ASSERT(itfCharPickDrawParam, unk2c, 44);
OFFSET_ASSERT(itfCharPickDrawParam, textId, 48);
OFFSET_ASSERT(itfCharPickDrawParam, unk34, 52);
OFFSET_ASSERT(itfCharPickDrawParam, sizeLevel, 56);

#ifdef __cplusplus
extern "C" {
#endif
s32 itfMesManagerIsReady(void);
void cmmAreaNameDispStart(s64 a0, s32 a1);
s64 itfCharPickTaskUpdate(gfdTask *a1) HIDDEN;
s64 cmmAreaNameDispEnd(gfdTask *a0) HIDDEN;
void itfCharPickDraw(s64 a0, itfCharPickDrawParam *a1) HIDDEN;
extern u8 itfMesBusyFlags HIDDEN;
#ifdef __cplusplus
}
#endif
