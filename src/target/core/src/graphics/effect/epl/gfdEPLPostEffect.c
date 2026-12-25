#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffectFlare.h"
#include "target/core/src/graphics/effect/gfdLensFlare.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdMisc.h"
#include "target/core/src/kernel/gfdMemory.h"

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
void gfdEPLPostEffectStraightBlurStreamRead(gfdStream *pStream, gfdEPLPostEffectSubPart *a1)
{
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&a1->posCurve);
    a1->flags = gfdStreamReadUInt32(pStream);
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&a1->rotCurve);
    a1->life = gfdStreamReadFloat(pStream);
}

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
void gfdEPLPostEffectFillStreamRead(gfdStream *pStream, gfdEPLPostEffectFillParam *a1)
{
    gfdEPLCurve4StreamRead(pStream, &a1->colorRCurve);
    gfdEPLCurve4StreamRead(pStream, &a1->colorGCurve);
    gfdEPLCurve4StreamRead(pStream, &a1->colorBCurve);
    gfdEPLCurve4StreamRead(pStream, &a1->colorACurve);
    a1->flags = gfdStreamReadUInt32(pStream);
}

INCLUDE_ASM(gfdEPLPostEffectFillStreamWrite);
INCLUDE_ASM(gfdEPLPostEffectLensFlareSeek);
#ifdef NON_MATCHING
// 9/17 words differ
char gfdEPLPostEffectLensFlareTm(gfdEPLPostEffect *pPostEffect)
{
    gfdLensFlare **ppLensFlare = (gfdLensFlare **)pPostEffect->parts;
    if (*ppLensFlare) {
        _VmathPoint3 pos;
        pos.x = pPostEffect->transform.col3.x;
        pos.y = pPostEffect->transform.col3.y;
        pos.z = pPostEffect->transform.col3.z;
        gfdLensFlareSetLightPosition(ppLensFlare[0], &pos);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
char gfdEPLPostEffectLensFlareTm(gfdEPLPostEffect *pPostEffect)
{
    gfdLensFlare **ppLensFlare = (gfdLensFlare **)pPostEffect->parts;
    _VmathPoint3 pos;

    if (*ppLensFlare)
    {
        pos.x = pPostEffect->transform.col3.x;
        pos.y = pPostEffect->transform.col3.y;
        pos.z = pPostEffect->transform.col3.z;
        gfdLensFlareSetLightPosition(((gfdLensFlare **)pPostEffect->parts)[0], &pos);
    }
    return 1;
}
#else
INCLUDE_ASM(gfdEPLPostEffectLensFlareTm);
#endif

#endif

INCLUDE_ASM(gfdEPLPostEffectLensFlarePartsInitialize);
void gfdEPLPostEffectLensFlarePartsFinalize(gfdLensFlareReleaseWork **a1)
{
    if (*a1) {
        gfdLensFlareRelease((gfdLensFlare *)*a1);
        *a1 = NULL;
    }
}

INCLUDE_ASM(gfdEPLPostEffectLensFlareEntry);
void gfdEPLPostEffectLensFlareStreamRead(gfdStream *pStream, gfdEPLPostEffectLensFlareParam *a1)
{
    a1->typeId = gfdStreamReadUInt32(pStream);
    a1->groupId = gfdStreamReadUInt32(pStream);
    a1->subId = gfdStreamReadUInt32(pStream);
    gfdEPLCurve4StreamRead(pStream, &a1->brightnessCurve);
    a1->brightness = gfdStreamReadFloat(pStream);
}

s32 gfdEPLPostEffectLensFlareStreamWrite(gfdStream *pStream, gfdEPLPostEffectLensFlareParam *a1)
{
    s32 size = gfdStreamWriteUInt32(pStream, a1->typeId);
    size += gfdStreamWriteUInt32(pStream, a1->groupId);
    size += gfdStreamWriteUInt32(pStream, a1->subId);
    size += gfdEPLCurve4StreamWrite(pStream, &a1->brightnessCurve);
    return size + gfdStreamWriteFloat(pStream, a1->brightness);
}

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
#ifdef NON_MATCHING
// 2/47 words differ
void gfdEPLPostEffectColorCorrectSeek(gfdEPLPostEffect *pPostEffect, f32 time)
{
    if (time < 0.0f) {
        return;
    }
    gfdEPLPostEffectColorCorrectParams *pData = (gfdEPLPostEffectColorCorrectParams *)pPostEffect->params->pData;
    f32 life = pData->basic.life;
    if (life < 0.0f) {
        return;
    }
    f32 t;
    if (life == 0.0f) {
        t = 0.0f;
    } else {
        t = time / life;
    }
    gfdPostEffectColorCorrectParams *pParts = (gfdPostEffectColorCorrectParams *)pPostEffect->parts;
    f32 value;
    if (t < pData->fade.in) {
        value = (t / pData->fade.in) * pData->alpha;
    } else {
        value = pData->alpha;
        if (t > pData->fade.out) {
            value = value * ((1.0f - t) / (1.0f - pData->fade.out));
        }
    }
    pParts->alpha = value;
    gfdRGBAFloat rgba;
    gfdUInt32ToRGBAFloat(pPostEffect->rgba, &rgba);
    pParts->alpha = rgba.a * pParts->alpha;
}

#else
#ifdef NON_MATCHING
// 2/48 words differ
void gfdEPLPostEffectColorCorrectSeek(gfdEPLPostEffect *pPostEffect, f32 time)
{
    gfdEPLPostEffectColorCorrectParams *pParams;
    gfdPostEffectColorCorrectParams *pParts;
    gfdRGBAFloat color;
    f32 t;
    f32 alpha;

    if (time < 0.0f)
    {
        return;
    }
    pParams = (gfdEPLPostEffectColorCorrectParams *)pPostEffect->params->pData;
    if (pParams->basic.life < 0.0f)
    {
        return;
    }
    if (pParams->basic.life == 0.0f)
    {
        t = 0.0f;
    }
    else
    {
        t = time / pParams->basic.life;
    }
    pParts = (gfdPostEffectColorCorrectParams *)pPostEffect->parts;
    if (t < pParams->fade.in)
    {
        t = t / pParams->fade.in;
        alpha = pParams->alpha;
        alpha = t * alpha;
    }
    else
    {
        alpha = pParams->alpha;
        if (t > pParams->fade.out)
        {
            alpha *= (1.0f - t) / (1.0f - pParams->fade.out);
        }
    }
    pParts->alpha = alpha;
    gfdUInt32ToRGBAFloat(pPostEffect->rgba, &color);
    pParts->alpha = color.a * pParts->alpha;
}
#else
INCLUDE_ASM(gfdEPLPostEffectColorCorrectSeek);
#endif

#endif

#ifdef NON_MATCHING
// 10/16 words differ
void gfdEPLPostEffectColorCorrectPartsInitialize(gfdPostEffectColorCorrectParams *pParts, gfdEPLPostEffectColorCorrectParams *pParams)
{
    pParts->rect.x = 0.0f;
    pParts->rect.y = 0.0f;
    pParts->rect.w = 1.0f;
    pParts->rect.h = 1.0f;
    pParts->cyan = pParams->cyan;
    pParts->magenta = pParams->magenta;
    pParts->yellow = pParams->yellow;
    pParts->dodge = pParams->dodge;
    pParts->burn = pParams->burn;
    pParts->alpha = 0.0f;
    pParts->pTexture = NULL;
}
#else
INCLUDE_ASM(gfdEPLPostEffectColorCorrectPartsInitialize);
#endif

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

#ifdef NON_MATCHING
// 2/47 words differ
void gfdEPLPostEffectMonotoneSeek(gfdEPLPostEffect *pPostEffect, f32 time)
{
    if (time < 0.0f) {
        return;
    }
    gfdEPLPostEffectColorCorrectParams *pData = (gfdEPLPostEffectColorCorrectParams *)pPostEffect->params->pData;
    f32 prev = pData->basic.life;
    if (prev < 0.0f) {
        return;
    }
    f32 t;
    if (prev == 0.0f) {
        t = 0.0f;
    } else {
        t = time / prev;
    }
    gfdEPLPostEffect_tag_60_t *pParts = pPostEffect->parts;
    f32 value;
    if (t < pData->magenta) {
        value = (t / pData->magenta) * pData->cyan;
    } else {
        value = pData->cyan;
        if (t > pData->yellow) {
            value = value * ((1.0f - t) / (1.0f - pData->yellow));
        }
    }
    pParts->lerpZ = value;
    gfdRGBAFloat rgba;
    gfdUInt32ToRGBAFloat(pPostEffect->rgba, &rgba);
    pParts->lerpZ = rgba.a * pParts->lerpZ;
}

#else
INCLUDE_ASM(gfdEPLPostEffectMonotoneSeek);
#endif

#ifdef NON_MATCHING
// 4/6 words differ
void gfdEPLPostEffectMonotonePartsInitialize(gfdPostEffectMonotoneParams *pParts, gfdEPLPostEffectMonotoneParams *pParams)
{
    pParts->rect.x = 0.0f;
    pParts->rect.y = 0.0f;
    pParts->rect.w = 1.0f;
    pParts->rect.h = 1.0f;
    pParts->alpha = 0.0f;
}

#else
#ifdef NON_MATCHING
// 4/16 words differ
void gfdEPLPostEffectMonotonePartsInitialize(gfdPostEffectMonotoneParams *pParts, gfdEPLPostEffectMonotoneParams *pParams)
{
    pParts->rect.x = 0.0f;
    pParts->rect.y = 0.0f;
    pParts->rect.w = 1.0f;
    pParts->rect.h = 1.0f;
    pParts->alpha = 0.0f;
}
#else
INCLUDE_ASM(gfdEPLPostEffectMonotonePartsInitialize);
#endif

#endif

void gfdEPLPostEffectMonotoneStreamRead(gfdStream *pStream, gfdEPLPostEffectMonotoneParam *a1)
{
    a1->speed = gfdStreamReadFloat(pStream);
    gfdEPLFadeStreamRead(pStream, (gfdEPLFadeRange *)a1->unk14);
}

s32 gfdEPLPostEffectMonotoneStreamWrite(gfdStream *pStream, gfdEPLPostEffectMonotoneParam *a1)
{
    s32 size = gfdStreamWriteFloat(pStream, a1->speed);
    return gfdEPLFadeStreamWrite(pStream, (gfdEPLFadeRange *)a1->unk14) + size;
}

INCLUDE_ASM(gfdEPLPostEffectColorTrackSeek);
void gfdEPLPostEffectPartStreamRead(gfdStream *a1, gfdEPLPostEffectPart *a2)
{
    gfdEPLCurve4StreamRead(a1, (gfdCurve4 *)&a2->posCurve);
    a2->flags = gfdStreamReadUInt32(a1);
    gfdEPLCurve4StreamRead(a1, (gfdCurve4 *)&a2->rotCurve);
    a2->lifeMin = gfdStreamReadFloat(a1);
    a2->lifeMax = gfdStreamReadFloat(a1);
}

s64 gfdEPLPostEffectPartStreamWrite(gfdStream *a1, gfdEPLPostEffectPart *a2)
{
    u32 size = gfdEPLCurve4StreamWrite(a1, (gfdCurve4 *)&a2->posCurve);
    size += gfdStreamWriteUInt32(a1, a2->flags);
    size += gfdEPLCurve4StreamWrite(a1, (gfdCurve4 *)&a2->rotCurve);
    size += gfdStreamWriteFloat(a1, a2->lifeMin);
    return size + gfdStreamWriteFloat(a1, a2->lifeMax);
}

INCLUDE_ASM(gfdEPLPostEffectColorFadeSeek);
void gfdEPLPostEffectSubPartStreamRead(gfdStream *a1, gfdEPLPostEffectSubPart *a2)
{
    gfdEPLCurve4StreamRead(a1, (gfdCurve4 *)&a2->posCurve);
    a2->flags = gfdStreamReadUInt32(a1);
    gfdEPLCurve4StreamRead(a1, (gfdCurve4 *)&a2->rotCurve);
    a2->life = gfdStreamReadFloat(a1);
}

s64 gfdEPLPostEffectSubPartStreamWrite(gfdStream *a1, gfdEPLPostEffectSubPart *a2)
{
    u32 size = gfdEPLCurve4StreamWrite(a1, (gfdCurve4 *)&a2->posCurve);
    size += gfdStreamWriteUInt32(a1, a2->flags);
    size += gfdEPLCurve4StreamWrite(a1, (gfdCurve4 *)&a2->rotCurve);
    return size + gfdStreamWriteFloat(a1, a2->life);
}

INCLUDE_ASM(gfdEPLPostEffectCreate);
void gfdEPLPostEffectRelease(gfdEPLPostEffect *pPostEffect)
{
    void (*(*pRows)[10])(void *) = (void (*(*)[10])(void *))gfdEPLPostEffectTypeTable;

    if (pPostEffect->type == 9 || pPostEffect->type == 6)
    {
        pRows[(u32)pPostEffect->type][5](pPostEffect->parts);
    }
    if (pPostEffect->material)
    {
        gfdEPLMaterialRelease((gfdAsset **)pPostEffect->material);
    }
    gfdEPLParameterRelease((gfdEPLParameter *)pPostEffect->params);
    gfdMemFree(pPostEffect);
}

INCLUDE_ASM(gfdEPLPostEffectClone);
#ifdef NON_MATCHING
// 10/20 words differ
void gfdEPLPostEffectUpdate(gfdEPLPostEffect *pPostEffect, f32 deltaTime)
{
    void (*(*pRows)[10])(gfdEPLPostEffect *, f32) = (void (*(*)[10])(gfdEPLPostEffect *, f32))gfdEPLPostEffectTypeTable;
    void (*pSeek)(gfdEPLPostEffect *, f32) = pRows[(u32)pPostEffect->type][2];

    pPostEffect->time += deltaTime;
    pSeek(pPostEffect, pPostEffect->time);
    pPostEffect->dirty &= 0x7fffffff;
}
#else
INCLUDE_ASM(gfdEPLPostEffectUpdate);
#endif

INCLUDE_ASM(gfdEPLPostEffectRender);
INCLUDE_ASM(gfdEPLPostEffectSetTransform);
INCLUDE_ASM(gfdEPLPostEffectSetScale);
void gfdEPLPostEffectSetColor(gfdEPLPostEffect * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

void gfdEPLPostEffectReset(gfdEPLPostEffect *pPostEffect)
{
    void (*(*pRows)[10])(f32) = (void (*(*)[10])(f32))gfdEPLPostEffectTypeTable;
    void (*pReset)(f32) = pRows[(u32)pPostEffect->type][2];
    pPostEffect->time = 0.0f;
    pReset(0.0f);
}

u32 gfdEPLPostEffectGetTypeMax(void)
{
    return 12;
}

INCLUDE_ASM(gfdEPLPostEffectGetName);
INCLUDE_ASM(gfdEPLPostEffectSetAsset);
INCLUDE_ASM(gfdEPLPostEffectGetAsset);
INCLUDE_ASM(gfdEPLPostEffectStreamRead);
s32 gfdEPLPostEffectStreamWrite(gfdStream *pStream, gfdEPLPostEffectData *a1)
{
    s32 size = gfdStreamWriteUInt32(pStream, a1->type);
    gfdEPLPostEffectCurveRef *pRef = (gfdEPLPostEffectCurveRef *)a1->pFloatEntry;
    gfdEPLPostEffectCurveSet *pSet = pRef->pCurveSet;
    size += gfdStreamWriteUInt32(pStream, *(u32 *)pSet->unk0);
    size += gfdStreamWriteFloat(pStream, pSet->value);
    s32 (*(*pRows)[10])(gfdStream *, gfdEPLPostEffectCurveSet *) = (s32 (*(*)[10])(gfdStream *, gfdEPLPostEffectCurveSet *))gfdEPLPostEffectTypeTable;
    s32 (*pWrite)(gfdStream *, gfdEPLPostEffectCurveSet *) = pRows[(u32)a1->type][7];
    size += pWrite(pStream, pSet);
    if (a1->pAsset) {
        size += gfdStreamWriteUInt8(pStream, 1);
        size += gfdAssetStreamWrite(pStream, *(gfdAsset **)a1->pAsset);
    } else {
        size += gfdStreamWriteUInt8(pStream, 0);
    }
    return size;
}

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

u32 gfdEPLRandStep(u32 *seed)
{
    u32 value = (16598013 * *seed + 12820163) & 0xFFFFFF;
    *seed = value;
    return value;
}
