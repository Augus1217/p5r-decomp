#pragma once

#include "types.h"
#include "forward.h"

struct cmmGolfButtonDrawWork_tag
{
    u8 unk0[12];
    s32 posX;
    s32 posY;
    u8 unk14[4];
    f32 slidePos;
    u8 unk1c[8];
    u8 isVisible;
    u8 isHidden;
    u8 unk26[2];
    s32 blinkCounter;
    u8 unk2c[4];
    s64 pSprWork;
    u8 isActive;
    u8 pad_39[7];
};
SIZE_ASSERT(cmmGolfButtonDrawWork_tag, 64);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, unk0, 0);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, posX, 12);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, posY, 16);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, unk14, 20);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, slidePos, 24);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, unk1c, 28);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, isVisible, 36);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, isHidden, 37);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, unk26, 38);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, blinkCounter, 40);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, unk2c, 44);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, pSprWork, 48);
OFFSET_ASSERT(cmmGolfButtonDrawWork_tag, isActive, 56);

#ifdef __cplusplus
extern "C" {
#endif
void cmmGolfButtonEventStart(s64 a0, s32 a1, s32 a2, s32 a3);
s64 cmmGolfButtonEventUpdate(gfdTask_tag *a0);
s64 cmmGolfButtonTaskDestroy(gfdTask_tag *a0);
s64 cmmGolfButtonEventGetState(void);
void cmmGolfButtonEventDraw(s64 a0, cmmGolfButtonDrawWork_tag *a1);
#ifdef __cplusplus
}
#endif
