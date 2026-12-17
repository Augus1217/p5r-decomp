#pragma once

#include "types.h"
#include "forward.h"

struct itfCharPickDrawParam_tag
{
    u8 unk0[4];
    f32 posAX;
    f32 posAY;
    f32 posBX;
    f32 posBY;
    f32 posCX;
    f32 posCY;
    u8 alpha;
    u8 unk1d[3];
    s32 pickedIndex;
    f32 rotation;
    s32 charCount;
    u8 unk2c[4];
    s32 textId;
    u8 unk34[4];
    s32 sizeLevel;
};
SIZE_ASSERT(itfCharPickDrawParam_tag, 60);
OFFSET_ASSERT(itfCharPickDrawParam_tag, unk0, 0);
OFFSET_ASSERT(itfCharPickDrawParam_tag, posAX, 4);
OFFSET_ASSERT(itfCharPickDrawParam_tag, posAY, 8);
OFFSET_ASSERT(itfCharPickDrawParam_tag, posBX, 12);
OFFSET_ASSERT(itfCharPickDrawParam_tag, posBY, 16);
OFFSET_ASSERT(itfCharPickDrawParam_tag, posCX, 20);
OFFSET_ASSERT(itfCharPickDrawParam_tag, posCY, 24);
OFFSET_ASSERT(itfCharPickDrawParam_tag, alpha, 28);
OFFSET_ASSERT(itfCharPickDrawParam_tag, unk1d, 29);
OFFSET_ASSERT(itfCharPickDrawParam_tag, pickedIndex, 32);
OFFSET_ASSERT(itfCharPickDrawParam_tag, rotation, 36);
OFFSET_ASSERT(itfCharPickDrawParam_tag, charCount, 40);
OFFSET_ASSERT(itfCharPickDrawParam_tag, unk2c, 44);
OFFSET_ASSERT(itfCharPickDrawParam_tag, textId, 48);
OFFSET_ASSERT(itfCharPickDrawParam_tag, unk34, 52);
OFFSET_ASSERT(itfCharPickDrawParam_tag, sizeLevel, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfMesManagerIsReady(void);
void cmmAreaNameDispStart(s64 a0, s32 a1);
s64 itfCharPickTaskUpdate(gfdTask_tag *a1);
s64 cmmAreaNameDispEnd(gfdTask_tag *a0);
void itfCharPickDraw(s64 a0, itfCharPickDrawParam_tag *a1);
#ifdef __cplusplus
}
#endif
