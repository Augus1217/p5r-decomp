#include "include_asm.h"
#include "app/field/fldFade.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 38/41 words differ
void fldInitScaled(fldScaleParams *pParams, f32 ratio)
{
    f32 scaleX = ratio * (4.0f / 7.0f);
    f32 scaleY = ratio * (3.0f / 7.0f);

    pParams->kind = 1;
    pParams->stateBits |= 2;
    pParams->ratio = ratio;
    pParams->mode = 0;
    gfdDevMemSetZero(&pParams->unkc[8], 20);
    pParams->flags |= 1;
    pParams->scaleX = scaleX;
    pParams->scaleY = scaleY;
    gfdDevMemSetZero(pParams->unk28, 20);
    pParams->drawFlags |= 1;
    pParams->weightA = ratio * 0.0f;
    pParams->weightB = ratio * (6.0f / 7.0f);
}
#else
INCLUDE_ASM(fldInitScaled);
#endif

#ifdef NON_MATCHING
// 37/41 words differ
void fldResetScaled(fldScaleParams *pParams, f32 ratio)
{
    f32 scaleX = ratio * 0.0f;
    f32 scaleY = ratio * (3.0f / 7.0f);

    pParams->ratio = ratio;
    pParams->kind = 4;
    pParams->stateBits |= 2;
    pParams->mode = 0;
    gfdDevMemSetZero(&pParams->unkc[8], 20);
    pParams->flags |= 3;
    pParams->scaleX = scaleX;
    pParams->scaleY = scaleY;
    gfdDevMemSetZero(pParams->unk28, 20);
    pParams->drawFlags |= 3;
    pParams->weightA = ratio * (1.0f / 7.0f);
    pParams->weightB = ratio * (6.0f / 7.0f);
}
#else
INCLUDE_ASM(fldResetScaled);
#endif

bool fldIsScaleUnset(fldInitState * pState)
{
    return (pState->flags & 2) == 0;
}

INCLUDE_ASM(fldFadeUpdate_1);
INCLUDE_ASM(fldFadeDraw_3);
INCLUDE_ASM(fldNop_0);
bool fldFadeIsFinished(fldFadeState *pState)
{
    return pState->state > 2;
}
