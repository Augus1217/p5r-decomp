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
s32 itfSparkUpdate(itfSparkWork *a0, f32 a1)
{
    s32 index = a0->index;
    if (index == 0 || index > 3) {
        return 0;
    }
    f32 elapsed = a0->elapsedTime + a1;
    f32 duration = itfSparkTable[index * 2] / 30.0f;
    a0->elapsedTime = elapsed;
    if (elapsed >= duration) {
        a0->index = index + 1;
        a0->elapsedTime = 0.0f;
        if (index >= 3) {
            a0->blendVal = 0.0f;
            a0->blendFrom = 0.0f;
            return 0;
        }
        a0->blendCur = a0->blendVal;
        a0->lastVal = a0->blendFrom;
        a0->blendVal = a0->blendTo;
        a0->blendFrom = a0->speed;
        a0->angle = a0->angle + 180.0f;
        f32 angle = a0->angle + gfdSymmetricRand() * 45.0f;
        f32 radians = angle * 0.017453f;
        a0->angle = angle;
        f32 s = j_sinf_got(radians);
        f32 c = j_cosf_got(radians);
        f32 len = itfSparkTable[a0->index * 2 + 1] * 1.5f * a0->scale;
        a0->blendTo = c * len - s * 0.0f;
        a0->speed = c * 0.0f + s * len;
    } else {
        f32 t = elapsed / duration;
        a0->blendVal = a0->blendCur + t * (a0->blendTo - a0->blendCur);
        a0->blendFrom = a0->lastVal + t * (a0->speed - a0->lastVal);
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
void itfTaskFreeTexture(gfdTask *a0)
{
    gfdName **texture = (gfdName **)a0->workData;
    if (*texture) {
        gfdTextureReleaseInside(*texture);
        *texture = NULL;
    }
    gfdMemFree(texture);
}
