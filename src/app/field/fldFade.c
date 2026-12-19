#include "include_asm.h"
#include "app/field/fldFade.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 38/41 words differ
void fldInitScaled(fldScaleParams *a0, f32 a1)
{
    f32 scaleX = a1 * (4.0f / 7.0f);
    f32 scaleY = a1 * (3.0f / 7.0f);

    a0->kind = 1;
    a0->stateBits |= 2;
    a0->ratio = a1;
    a0->mode = 0;
    gfdDevMemSetZero(&a0->unkc[8], 20);
    a0->flags |= 1;
    a0->scaleX = scaleX;
    a0->scaleY = scaleY;
    gfdDevMemSetZero(a0->unk28, 20);
    a0->drawFlags |= 1;
    a0->weightA = a1 * 0.0f;
    a0->weightB = a1 * (6.0f / 7.0f);
}
#else
INCLUDE_ASM(fldInitScaled);
#endif

#ifdef NON_MATCHING
// 37/41 words differ
void fldResetScaled(fldScaleParams *a0, f32 a1)
{
    f32 scaleX = a1 * 0.0f;
    f32 scaleY = a1 * (3.0f / 7.0f);

    a0->ratio = a1;
    a0->kind = 4;
    a0->stateBits |= 2;
    a0->mode = 0;
    gfdDevMemSetZero(&a0->unkc[8], 20);
    a0->flags |= 3;
    a0->scaleX = scaleX;
    a0->scaleY = scaleY;
    gfdDevMemSetZero(a0->unk28, 20);
    a0->drawFlags |= 3;
    a0->weightA = a1 * (1.0f / 7.0f);
    a0->weightB = a1 * (6.0f / 7.0f);
}
#else
INCLUDE_ASM(fldResetScaled);
#endif

bool fldIsScaleUnset(fldInitState * a0)
{
    return (a0->flags & 2) == 0;
}

INCLUDE_ASM(fldFadeUpdate_1);
INCLUDE_ASM(fldFadeDraw_3);
INCLUDE_ASM(fldNop_0);
bool fldFadeIsFinished(fldFadeState *a0)
{
    return a0->state > 2;
}
