#pragma once

#include "types.h"
#include "forward.h"

struct itfSparkWork_tag
{
    s32 index;
    u8 unk4[36];
};
SIZE_ASSERT(itfSparkWork_tag, 40);
OFFSET_ASSERT(itfSparkWork_tag, index, 0);
OFFSET_ASSERT(itfSparkWork_tag, unk4, 4);

struct itfTweenWork_tag
{
    s32 state;
    s32 valueX;
    s32 valueY;
    f32 posX;
    f32 posY;
    s32 targetX;
    s32 targetY;
    u8 unk1c[20];
    f32 progress;
    f32 elapsed;
    f32 duration;
    u8 unk3c[542];
    u8 pad_25a[2];
};
SIZE_ASSERT(itfTweenWork_tag, 604);
OFFSET_ASSERT(itfTweenWork_tag, state, 0);
OFFSET_ASSERT(itfTweenWork_tag, valueX, 4);
OFFSET_ASSERT(itfTweenWork_tag, valueY, 8);
OFFSET_ASSERT(itfTweenWork_tag, posX, 12);
OFFSET_ASSERT(itfTweenWork_tag, posY, 16);
OFFSET_ASSERT(itfTweenWork_tag, targetX, 20);
OFFSET_ASSERT(itfTweenWork_tag, targetY, 24);
OFFSET_ASSERT(itfTweenWork_tag, unk1c, 28);
OFFSET_ASSERT(itfTweenWork_tag, progress, 48);
OFFSET_ASSERT(itfTweenWork_tag, elapsed, 52);
OFFSET_ASSERT(itfTweenWork_tag, duration, 56);
OFFSET_ASSERT(itfTweenWork_tag, unk3c, 60);

#ifdef __cplusplus
extern "C" {
#endif
void itfMsgSetFontAngleLayout(s32 a0);
f32 itfTweenUpdate(itfTweenWork_tag *a0);
void itfMsgSystemFontLayout(s32 a0);
s64 itfSparkUpdate(itfSparkWork_tag *a0, f32 a1);
s64 itfMsgWindowUpdate(s64 id);
u32 *itfMsgStyleSetAlt(s32 a0, itfMsgStyle_tag *a1);
s64 itfMsgRepeatScaleSet(s64 flags);
void itfWaitAnimShow(s64 a0);
void itfWaitAnimHide(void);
void itfMsgSelectReset(s64 a0);
void shdPrimSprite2DOT(gfdRGBA_tag *pRGBA, gfdRect_tag *pRect, gfdRect_tag *pUV, f32 z, gfdTexture_tag *pTexture, char state_on, shdOt_tag *pOt);
s64 itfMsgDestroy(void);
s64 itfMsgPictureLoad(gfdTask_tag *a0);
void itfTaskFreeTexture(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
