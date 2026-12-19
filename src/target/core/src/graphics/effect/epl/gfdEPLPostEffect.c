#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffectFlare.h"
#include "target/core/src/graphics/effect/gfdLensFlare.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

INCLUDE_ASM(gfdEPLPostEffectRadialBlurSeek);
INCLUDE_ASM(gfdEPLPostEffectRadialBlurTm);
INCLUDE_ASM(gfdEPLPostEffectRadialBlurStreamRead);
s32 gfdEPLPostEffectRadialBlurStreamWrite(gfdStream *pStream, gfdEPLPostEffectRadialBlurParam *a1)
{
    s32 size = gfdEPLCurve4StreamWrite(pStream, &a1->strengthCurve);
    size += gfdStreamWriteUInt32(pStream, a1->flags);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->centerCurve);
    size += gfdStreamWriteFloat(pStream, a1->centerX);
    size += gfdStreamWriteFloat(pStream, a1->centerY);
    size += gfdStreamWriteFloat(pStream, a1->strength);
    return size + gfdStreamWriteUInt8(pStream, a1->enable);
}

INCLUDE_ASM(gfdEPLPostEffectStraightBlurSeek);
INCLUDE_ASM(gfdEPLPostEffectStraightBlurStreamRead);
s32 gfdEPLPostEffectStraightBlurStreamWrite(gfdStream *pStream, gfdEPLPostEffectSubPart *a1)
{
    s32 size = gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&a1->posCurve);
    size += gfdStreamWriteUInt32(pStream, a1->flags);
    size += gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&a1->rotCurve);
    return size + gfdStreamWriteFloat(pStream, a1->life);
}

INCLUDE_ASM(gfdEPLPostEffectNoiseBlurSeek);
INCLUDE_ASM(gfdEPLPostEffectNoiseBlurStreamRead);
INCLUDE_ASM(gfdEPLPostEffectNoiseBlurStreamWrite);
INCLUDE_ASM(gfdEPLPostEffectDistortBlurSeek);
INCLUDE_ASM(gfdEPLPostEffectDistortBlurStreamRead);
INCLUDE_ASM(gfdEPLPostEffectDistortBlurStreamWrite);
INCLUDE_ASM(gfdEPLPostEffectFillSeek);
INCLUDE_ASM(gfdEPLPostEffectFillStreamRead);
INCLUDE_ASM(gfdEPLPostEffectFillStreamWrite);
INCLUDE_ASM(gfdEPLPostEffectLensFlareSeek);
INCLUDE_ASM(gfdEPLPostEffectLensFlareTm);
INCLUDE_ASM(gfdEPLPostEffectLensFlarePartsInitialize);
void gfdEPLPostEffectLensFlarePartsFinalize(gfdLensFlareReleaseWork **a1)
{
    if (*a1) {
        gfdLensFlareRelease((gfdLensFlare *)*a1);
        *a1 = NULL;
    }
}

INCLUDE_ASM(gfdEPLPostEffectLensFlareEntry);
INCLUDE_ASM(gfdEPLPostEffectLensFlareStreamRead);
INCLUDE_ASM(gfdEPLPostEffectLensFlareStreamWrite);
INCLUDE_ASM(gfdEPLPostEffectColorSeek);
INCLUDE_ASM(gfdEPLPostEffectApply);
INCLUDE_ASM(gfdEPLPostEffectHandleCreate);
void gfdEPLPostEffectDestroy(gfdEPLPostEffectInstance **handle)
{
    if (*handle) {
        gfdEPLPostEffectInstanceRelease(*handle);
        *handle = NULL;
    }
}

INCLUDE_ASM(gfdEPLPostEffectLensFlareDraw);
INCLUDE_ASM(gfdEPLPostEffectParamStreamRead);
INCLUDE_ASM(gfdEPLPostEffectParamStreamWrite);
INCLUDE_ASM(gfdEPLPostEffectSetLinkedAsset);
INCLUDE_ASM(gfdEPLPostEffectColorCorrectSeek);
INCLUDE_ASM(gfdEPLPostEffectColorCorrectPartsInitialize);
INCLUDE_ASM(gfdEPLPostEffectColorCorrectStreamRead);
s32 gfdEPLPostEffectColorCorrectStreamWrite(gfdStream *pStream, gfdEPLPostEffectColorCorrectParam *a1)
{
    s32 size = gfdStreamWriteFloat(pStream, a1->gainR);
    size += gfdStreamWriteFloat(pStream, a1->gainG);
    size += gfdStreamWriteFloat(pStream, a1->gainB);
    size += gfdStreamWriteFloat(pStream, a1->offsetR);
    size += gfdStreamWriteFloat(pStream, a1->offsetG);
    size += gfdStreamWriteFloat(pStream, a1->offsetB);
    return size + gfdEPLFadeStreamWrite(pStream, (gfdEPLFadeRange *)(a1 + 1));
}

INCLUDE_ASM(gfdEPLPostEffectMonotoneSeek);
INCLUDE_ASM(gfdEPLPostEffectMonotonePartsInitialize);
INCLUDE_ASM(gfdEPLPostEffectMonotoneStreamRead);
INCLUDE_ASM(gfdEPLPostEffectMonotoneStreamWrite);
INCLUDE_ASM(gfdEPLPostEffectColorTrackSeek);
INCLUDE_ASM(gfdEPLPostEffectPartStreamRead);
s64 gfdEPLPostEffectPartStreamWrite(gfdStream *a1, gfdEPLPostEffectPart *a2)
{
    u32 size = gfdEPLCurve4StreamWrite(a1, (gfdCurve4 *)&a2->posCurve);
    size += gfdStreamWriteUInt32(a1, a2->flags);
    size += gfdEPLCurve4StreamWrite(a1, (gfdCurve4 *)&a2->rotCurve);
    size += gfdStreamWriteFloat(a1, a2->lifeMin);
    return size + gfdStreamWriteFloat(a1, a2->lifeMax);
}

INCLUDE_ASM(gfdEPLPostEffectColorFadeSeek);
INCLUDE_ASM(gfdEPLPostEffectSubPartStreamRead);
s64 gfdEPLPostEffectSubPartStreamWrite(gfdStream *a1, gfdEPLPostEffectSubPart *a2)
{
    u32 size = gfdEPLCurve4StreamWrite(a1, (gfdCurve4 *)&a2->posCurve);
    size += gfdStreamWriteUInt32(a1, a2->flags);
    size += gfdEPLCurve4StreamWrite(a1, (gfdCurve4 *)&a2->rotCurve);
    return size + gfdStreamWriteFloat(a1, a2->life);
}

INCLUDE_ASM(gfdEPLPostEffectCreate);
INCLUDE_ASM(gfdEPLPostEffectRelease);
INCLUDE_ASM(gfdEPLPostEffectClone);
INCLUDE_ASM(gfdEPLPostEffectUpdate);
INCLUDE_ASM(gfdEPLPostEffectRender);
INCLUDE_ASM(gfdEPLPostEffectSetTransform);
INCLUDE_ASM(gfdEPLPostEffectSetScale);
void gfdEPLPostEffectSetColor(gfdEPLPostEffect * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLPostEffectReset);
u32 gfdEPLPostEffectGetTypeMax(void)
{
    return 12;
}

INCLUDE_ASM(gfdEPLPostEffectGetName);
INCLUDE_ASM(gfdEPLPostEffectSetAsset);
INCLUDE_ASM(gfdEPLPostEffectGetAsset);
INCLUDE_ASM(gfdEPLPostEffectStreamRead);
INCLUDE_ASM(gfdEPLPostEffectStreamWrite);
void gfdEPLPostEffectSetParameter(gfdEPLPostEffect *pPostEffect, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pPostEffect->params);
    gfdEPLParameterRelease((gfdEPLParameter *)pPostEffect->params);
    pPostEffect->params = (gfdEPLPostEffect_tag_58_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPostEffectGetValue);
INCLUDE_ASM(gfdEPLPostEffectApplyKey);
void gfdEPLPostEffectSetDirty(gfdEPLPostEffect * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

INCLUDE_ASM(gfdEPLRandStep);
