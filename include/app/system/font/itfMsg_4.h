#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct itfSparkWork_tag
{
    s32 index; ///< 0x0
    f32 elapsedTime; ///< 0x4
    f32 angle; ///< 0x8
    f32 scale; ///< 0xC
    f32 blendVal; ///< 0x10
    f32 blendFrom; ///< 0x14
    f32 blendCur; ///< 0x18
    f32 lastVal; ///< 0x1C
    f32 blendTo; ///< 0x20
    f32 speed; ///< 0x24
} itfSparkWork;
SIZE_ASSERT(itfSparkWork, 40);
OFFSET_ASSERT(itfSparkWork, index, 0);
OFFSET_ASSERT(itfSparkWork, elapsedTime, 4);
OFFSET_ASSERT(itfSparkWork, angle, 8);
OFFSET_ASSERT(itfSparkWork, scale, 12);
OFFSET_ASSERT(itfSparkWork, blendVal, 16);
OFFSET_ASSERT(itfSparkWork, blendFrom, 20);
OFFSET_ASSERT(itfSparkWork, blendCur, 24);
OFFSET_ASSERT(itfSparkWork, lastVal, 28);
OFFSET_ASSERT(itfSparkWork, blendTo, 32);
OFFSET_ASSERT(itfSparkWork, speed, 36);

/// Size 0x25C.
typedef struct itfTweenWork_tag
{
    s32 state; ///< 0x0
    s32 valueX; ///< 0x4
    s32 valueY; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    s32 targetX; ///< 0x14
    s32 targetY; ///< 0x18
    u8 unk1c[20]; ///< 0x1C
    f32 progress; ///< 0x30
    f32 elapsed; ///< 0x34
    f32 duration; ///< 0x38
    u8 unk3c[542]; ///< 0x3C
    u8 pad_25a[2]; ///< 0x25A
} itfTweenWork;
SIZE_ASSERT(itfTweenWork, 604);
OFFSET_ASSERT(itfTweenWork, state, 0);
OFFSET_ASSERT(itfTweenWork, valueX, 4);
OFFSET_ASSERT(itfTweenWork, valueY, 8);
OFFSET_ASSERT(itfTweenWork, posX, 12);
OFFSET_ASSERT(itfTweenWork, posY, 16);
OFFSET_ASSERT(itfTweenWork, targetX, 20);
OFFSET_ASSERT(itfTweenWork, targetY, 24);
OFFSET_ASSERT(itfTweenWork, unk1c, 28);
OFFSET_ASSERT(itfTweenWork, progress, 48);
OFFSET_ASSERT(itfTweenWork, elapsed, 52);
OFFSET_ASSERT(itfTweenWork, duration, 56);
OFFSET_ASSERT(itfTweenWork, unk3c, 60);

/// Size 0x8.
typedef struct itfWaitAnim_tag
{
    s32 state; ///< 0x0
    s32 frame; ///< 0x4
} itfWaitAnim;
SIZE_ASSERT(itfWaitAnim, 8);
OFFSET_ASSERT(itfWaitAnim, state, 0);
OFFSET_ASSERT(itfWaitAnim, frame, 4);

#ifdef __cplusplus
extern "C" {
#endif
void itfMsgSetFontAngleLayout(s32 a0);
f32 itfTweenUpdate(itfTweenWork *a0);
void itfMsgSystemFontLayout(s32 a0);
s32 itfSparkUpdate(itfSparkWork *pSpark, f32 deltaTime);
s32 itfMsgWindowUpdate(s64 id);
u32 *itfMsgStyleSetAlt(s32 a0, itfMsgStyle *a1);
void itfMsgRepeatScaleSet(u32 flags);
void itfWaitAnimShow(s32 value);
void itfWaitAnimHide(void);
void itfMsgSelectReset(u16 window);
void shdPrimSprite2DOT(gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture, char state_on, shdOt_t *pOt) HIDDEN;
s64 itfMsgDestroy(void) HIDDEN;
s64 itfMsgPictureLoad(gfdTask *a0) HIDDEN;
void itfTaskFreeTexture(gfdTask *pTask) HIDDEN;
extern const char *itfPicturePathTable[7] HIDDEN;
extern itfWaitAnim itfWaitAnimState HIDDEN;
extern u16 itfMsgWindowList[1] HIDDEN;
extern plgHandle_t *itfMesManagerPolyHandle HIDDEN;
#ifdef __cplusplus
}
#endif
