#include "include_asm.h"
#include "app/system/font/itfMsg_4.h"
#include "app/system/font/itfMsgProcedure_P5.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/utility/utlMover.h"
#include "target/core/src/gfd.h"
#include "app/sound/soundApp.h"
#include "target/core/src/math/gfdMath.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(itfMsgSetFontAngleLayout);
INCLUDE_ASM(itfTweenUpdate);
INCLUDE_ASM(itfMsgSystemFontLayout);
#ifdef NON_MATCHING
// 64/87 words differ
s32 itfSparkUpdate(itfSparkWork *pSpark, f32 deltaTime)
{
    s32 index = pSpark->index;
    if (index == 0 || index > 3) {
        return 0;
    }
    f32 elapsed = pSpark->elapsedTime + deltaTime;
    f32 duration = itfSparkTable[index * 2] / 30.0f;
    pSpark->elapsedTime = elapsed;
    if (elapsed >= duration) {
        pSpark->index = index + 1;
        pSpark->elapsedTime = 0.0f;
        if (index >= 3) {
            pSpark->blendVal = 0.0f;
            pSpark->blendFrom = 0.0f;
            return 0;
        }
        pSpark->blendCur = pSpark->blendVal;
        pSpark->lastVal = pSpark->blendFrom;
        pSpark->blendVal = pSpark->blendTo;
        pSpark->blendFrom = pSpark->speed;
        pSpark->angle = pSpark->angle + 180.0f;
        f32 angle = pSpark->angle + gfdSymmetricRand() * 45.0f;
        f32 radians = angle * 0.017453f;
        pSpark->angle = angle;
        f32 s = j_sinf_got(radians);
        f32 c = j_cosf_got(radians);
        f32 len = itfSparkTable[pSpark->index * 2 + 1] * 1.5f * pSpark->scale;
        pSpark->blendTo = c * len - s * 0.0f;
        pSpark->speed = c * 0.0f + s * len;
    } else {
        f32 t = elapsed / duration;
        pSpark->blendVal = pSpark->blendCur + t * (pSpark->blendTo - pSpark->blendCur);
        pSpark->blendFrom = pSpark->lastVal + t * (pSpark->speed - pSpark->lastVal);
    }
    return 1;
}

#else
INCLUDE_ASM(itfSparkUpdate);
#endif

INCLUDE_ASM(itfMsgWindowUpdate);
INCLUDE_ASM(itfMsgStyleSetAlt);
#ifdef NON_MATCHING
// 3/7 words differ
void itfMsgRepeatScaleSet(u32 flags)
{
    f32 scale;

    if (flags & 1) {
        scale = 3.0f;
    } else {
        scale = 1.0f;
    }
    itfMsgRepeatScale = scale;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void itfMsgRepeatScaleSet(u32 flags)
{
    if ((flags & 1) == 0) {
        itfMsgRepeatScale = 1.0f;
    } else {
        itfMsgRepeatScale = 3.0f;
    }
}
#else
INCLUDE_ASM(itfMsgRepeatScaleSet);
#endif

#endif

void itfWaitAnimShow(s32 value)
{
    itfWaitAnimState.state = value;
    itfWaitAnimState.frame = value + 1;
}

void itfWaitAnimHide(void)
{
    itfWaitAnim hidden = { 76, 77 };

    itfWaitAnimState = hidden;
}

INCLUDE_ASM(itfMsgSelectReset);
INCLUDE_ASM(shdPrimSprite2DOT);
INCLUDE_ASM(itfMsgDestroy);
INCLUDE_ASM(itfMsgPictureLoad);
void itfTaskFreeTexture(gfdTask *pTask)
{
    gfdName **texture = (gfdName **)pTask->workData;
    if (*texture) {
        gfdTextureReleaseInside(*texture);
        *texture = NULL;
    }
    gfdMemFree(texture);
}
