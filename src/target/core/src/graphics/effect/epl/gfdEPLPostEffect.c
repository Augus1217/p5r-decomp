#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffectFlare.h"
#include "target/core/src/graphics/effect/gfdLensFlare.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdMisc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(gfdEPLPostEffectRadialBlurSeek);
#ifdef NON_MATCHING
// 42/60 words differ
char gfdEPLPostEffectRadialBlurTm(gfdEPLPostEffect *pPostEffect)
{
    gfdEPLPostEffectRadialBlurParam *pParam = (gfdEPLPostEffectRadialBlurParam *)pPostEffect->params->pData;
    gfdEPLPostEffect_tag_60_t *pParts = pPostEffect->parts;
    gfdCamera *pCamera;
    _VmathVector4 world;
    gfdCommonVec2 screen;
    f32 halfWidth;
    f32 halfHeight;

    if (pPostEffect->params->pData->type & 2)
    {
        pParts->lerpU = pParam->centerY;
        pParts->lerpX = pParam->strength;
        return 1;
    }
    pCamera = gfdRenderGetSceneCamera(0);
    if (pCamera == NULL)
    {
        return 0;
    }
    world = pPostEffect->transform.col3;
    if (!gfdCameraWorldToScreen(pCamera, &world, &screen))
    {
        return 0;
    }
    pParts->lerpU = screen.x;
    pParts->lerpX = screen.y;
    halfWidth = (f32)(s32)gfdDeviceGetWidthA() * 0.5f;
    halfHeight = (f32)(s32)gfdDeviceGetHeight() * 0.5f;
    if (gfdDeviceRenderIsScreenScaleEnabled())
    {
        halfWidth /= gfdDeviceRenderGetScreenScaleX();
        halfHeight /= gfdDeviceRenderGetScreenScaleY();
    }
    pParts->lerpU = (pParts->lerpU - halfWidth) / halfWidth;
    pParts->lerpX = (pParts->lerpX - halfHeight) / halfHeight;
    return 1;
}

#else
INCLUDE_ASM(gfdEPLPostEffectRadialBlurTm);
#endif

void gfdEPLPostEffectRadialBlurStreamRead(gfdStream *pStream, gfdEPLPostEffectRadialBlurParam *pParam)
{
    gfdEPLCurve4StreamRead(pStream, &pParam->strengthCurve);
    pParam->flags = gfdStreamReadUInt32(pStream);
    gfdEPLCurve4StreamRead(pStream, &pParam->centerCurve);
    pParam->centerX = gfdStreamReadFloat(pStream);
    pParam->centerY = gfdStreamReadFloat(pStream);
    pParam->strength = gfdStreamReadFloat(pStream);
    pParam->enable = pStream->header.version >= 0x1104931 && (u8)gfdStreamReadUInt8(pStream) != 0;
}

s32 gfdEPLPostEffectRadialBlurStreamWrite(gfdStream *pStream, gfdEPLPostEffectRadialBlurParam *pParam)
{
    s32 size = gfdEPLCurve4StreamWrite(pStream, &pParam->strengthCurve);
    size += gfdStreamWriteUInt32(pStream, pParam->flags);
    size += gfdEPLCurve4StreamWrite(pStream, &pParam->centerCurve);
    size += gfdStreamWriteFloat(pStream, pParam->centerX);
    size += gfdStreamWriteFloat(pStream, pParam->centerY);
    size += gfdStreamWriteFloat(pStream, pParam->strength);
    return size + gfdStreamWriteUInt8(pStream, pParam->enable);
}

INCLUDE_ASM(gfdEPLPostEffectStraightBlurSeek);
void gfdEPLPostEffectStraightBlurStreamRead(gfdStream *pStream, gfdEPLPostEffectSubPart *pPart)
{
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pPart->posCurve);
    pPart->flags = gfdStreamReadUInt32(pStream);
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pPart->rotCurve);
    pPart->life = gfdStreamReadFloat(pStream);
}

s32 gfdEPLPostEffectStraightBlurStreamWrite(gfdStream *pStream, gfdEPLPostEffectSubPart *pPart)
{
    s32 size = gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&pPart->posCurve);
    size += gfdStreamWriteUInt32(pStream, pPart->flags);
    size += gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&pPart->rotCurve);
    return size + gfdStreamWriteFloat(pStream, pPart->life);
}

INCLUDE_ASM(gfdEPLPostEffectNoiseBlurSeek);
void gfdEPLPostEffectNoiseBlurStreamRead(gfdStream *pStream, gfdEPLPostEffectNoiseBlurParam *pParam)
{
    gfdEPLCurve4StreamRead(pStream, &pParam->offsetCurve);
    pParam->mode = gfdStreamReadUInt32(pStream);
    gfdEPLCurve4StreamRead(pStream, &pParam->blurCurve);
    gfdEPLCurve4StreamRead(pStream, &pParam->noiseCurve);
    pParam->enable = pStream->header.version >= 0x1104921 && (u8)gfdStreamReadUInt8(pStream) != 0;
}

s32 gfdEPLPostEffectNoiseBlurStreamWrite(gfdStream *pStream, gfdEPLPostEffectNoiseBlurSaveParam *pParam)
{
    s32 size = gfdEPLCurve4StreamWrite(pStream, &pParam->offsetCurve);
    size += gfdStreamWriteUInt32(pStream, pParam->mode);
    size += gfdEPLCurve4StreamWrite(pStream, &pParam->blurCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &pParam->noiseCurve);
    return size + gfdStreamWriteUInt8(pStream, pParam->enable);
}

INCLUDE_ASM(gfdEPLPostEffectDistortBlurSeek);
void gfdEPLPostEffectDistortBlurStreamRead(gfdStream *pStream, gfdEPLPostEffectDistortBlurParam *pParam)
{
    gfdEPLCurve4StreamRead(pStream, &pParam->colorCurve);
    pParam->mode = gfdStreamReadUInt32(pStream);
    gfdEPLCurve4StreamRead(pStream, &pParam->alphaCurveA);
    gfdEPLCurve4StreamRead(pStream, &pParam->alphaCurveB);
    pParam->speedX = gfdStreamReadFloat(pStream);
    pParam->speedY = gfdStreamReadFloat(pStream);
    pParam->speedZ = gfdStreamReadFloat(pStream);
    pParam->speedW = gfdStreamReadFloat(pStream);
}

s32 gfdEPLPostEffectDistortBlurStreamWrite(gfdStream *pStream, gfdEPLPostEffectDistortBlurParam *pParam)
{
    s32 size = gfdEPLCurve4StreamWrite(pStream, &pParam->colorCurve);
    size += gfdStreamWriteUInt32(pStream, pParam->mode);
    size += gfdEPLCurve4StreamWrite(pStream, &pParam->alphaCurveA);
    size += gfdEPLCurve4StreamWrite(pStream, &pParam->alphaCurveB);
    size += gfdStreamWriteFloat(pStream, pParam->speedX);
    size += gfdStreamWriteFloat(pStream, pParam->speedY);
    size += gfdStreamWriteFloat(pStream, pParam->speedZ);
    return size + gfdStreamWriteFloat(pStream, pParam->speedW);
}

INCLUDE_ASM(gfdEPLPostEffectFillSeek);
void gfdEPLPostEffectFillStreamRead(gfdStream *pStream, gfdEPLPostEffectFillParam *pParam)
{
    gfdEPLCurve4StreamRead(pStream, &pParam->colorRCurve);
    gfdEPLCurve4StreamRead(pStream, &pParam->colorGCurve);
    gfdEPLCurve4StreamRead(pStream, &pParam->colorBCurve);
    gfdEPLCurve4StreamRead(pStream, &pParam->colorACurve);
    pParam->flags = gfdStreamReadUInt32(pStream);
}

s32 gfdEPLPostEffectFillStreamWrite(gfdStream *pStream, gfdEPLPostEffectFillSaveParam *pParam)
{
    s32 size = gfdEPLCurve4StreamWrite(pStream, &pParam->colorRCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &pParam->colorGCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &pParam->colorBCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &pParam->colorACurve);
    return size + gfdStreamWriteUInt32(pStream, pParam->flags);
}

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
#ifdef NON_MATCHING
// 9/20 words differ
char gfdEPLPostEffectLensFlareTm(gfdEPLPostEffect *pPostEffect)
{
    gfdEPLPostEffectLensFlareParts *pParts = (gfdEPLPostEffectLensFlareParts *)pPostEffect->parts;
    _VmathPoint3 pos;

    if (pParts->pState != NULL) {
        pos.x = pPostEffect->transform.col3.x;
        pos.y = pPostEffect->transform.col3.y;
        pos.z = pPostEffect->transform.col3.z;
        gfdLensFlareSetLightPosition(pParts->pState, &pos);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
char gfdEPLPostEffectLensFlareTm(gfdEPLPostEffect *pPostEffect)
{
    gfdEPLPostEffectLensFlareParts *pParts = (gfdEPLPostEffectLensFlareParts *)pPostEffect->parts;
    _VmathPoint3 pos;

    if (pParts->pState)
    {
        pos.x = pPostEffect->transform.col3.x;
        pos.y = pPostEffect->transform.col3.y;
        pos.z = pPostEffect->transform.col3.z;
        gfdLensFlareSetLightPosition(pParts->pState, &pos);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
char gfdEPLPostEffectLensFlareTm(gfdEPLPostEffect *pPostEffect)
{
    gfdLensFlare **ppLensFlare = (gfdLensFlare **)pPostEffect->parts;
    _VmathPoint3 pos;

    if (*ppLensFlare) {
        __builtin_memcpy(&pos, &pPostEffect->transform.col3, 12);
        gfdLensFlareSetLightPosition(*ppLensFlare, &pos);
    }
    return 1;
}
#else
INCLUDE_ASM(gfdEPLPostEffectLensFlareTm);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 3/40 words differ
void gfdEPLPostEffectLensFlarePartsInitialize(gfdEPLPostEffectLensFlareParts *pParts, gfdEPLPostEffectLensFlareParams *pParams)
{
    if (pParts->pState != 0)
    {
        return;
    }
    pParts->pState = (s64)gfdLensFlareCreate(pParams->templ);
    gfdLensFlareSetParam((gfdLensFlareCreateWork *)pParts->pState, pParams->filter + 26);
    gfdLensFlareSetBrightness((gfdLensFlareState *)pParts->pState, pParams->brightness);
    gfdLensFlarePartsSetEnable((gfdLensFlareParts *)pParts->pState, pParams->flags & 1);
    gfdLensFlarePartsSetBit1((gfdLensFlareParts *)pParts->pState, (pParams->flags & 2) != 0);
    gfdLensFlarePartsSetBit2((gfdLensFlareParts *)pParts->pState, (pParams->flags & 4) != 0);
    gfdLensFlarePartsRenderSetActive((gfdLensFlarePartsRender *)pParts->pState, (pParams->flags & 8) != 0);
}

#else
#ifdef NON_MATCHING
// 3/40 words differ
void gfdEPLPostEffectLensFlarePartsInitialize(gfdEPLPostEffectLensFlareParts *pParts, gfdEPLPostEffectLensFlareParams *pParams)
{
    if (pParts->pState)
    {
        return;
    }
    pParts->pState = gfdLensFlareCreate(pParams->templ);
    gfdLensFlareSetParam((gfdLensFlareCreateWork *)pParts->pState, pParams->filter + 26);
    gfdLensFlareSetBrightness((gfdLensFlareState *)pParts->pState, pParams->brightness);
    gfdLensFlarePartsSetEnable((gfdLensFlareParts *)pParts->pState, pParams->flags & 1);
    gfdLensFlarePartsSetBit1((gfdLensFlareParts *)pParts->pState, (pParams->flags >> 1) & 1);
    gfdLensFlarePartsSetBit2((gfdLensFlareParts *)pParts->pState, (pParams->flags >> 2) & 1);
    gfdLensFlarePartsRenderSetActive((gfdLensFlarePartsRender *)pParts->pState, (pParams->flags >> 3) & 1);
}

#else
#ifdef NON_MATCHING
// 1/40 words differ
void gfdEPLPostEffectLensFlarePartsInitialize(gfdEPLPostEffectLensFlareParts *pParts, gfdEPLPostEffectLensFlareParams *pParams)
{
    if (!pParts->pState) {
        pParts->pState = gfdLensFlareCreate(pParams->templ);
        gfdLensFlareSetParam((gfdLensFlareCreateWork *)pParts->pState, pParams->filter + 26);
        gfdLensFlareSetBrightness((gfdLensFlareState *)pParts->pState, pParams->brightness);
        gfdLensFlarePartsSetEnable((gfdLensFlareParts *)pParts->pState, (pParams->flags >> 0) & 1);
        gfdLensFlarePartsSetBit1((gfdLensFlareParts *)pParts->pState, (pParams->flags & 2) != 0);
        gfdLensFlarePartsSetBit2((gfdLensFlareParts *)pParts->pState, (pParams->flags >> 2) & 1);
        gfdLensFlarePartsRenderSetActive((gfdLensFlarePartsRender *)pParts->pState, (pParams->flags >> 3) & 1);
    }
}
#else
INCLUDE_ASM(gfdEPLPostEffectLensFlarePartsInitialize);
#endif

#endif

#endif

void gfdEPLPostEffectLensFlarePartsFinalize(gfdLensFlareReleaseWork **ppLensFlare)
{
    if (*ppLensFlare) {
        gfdLensFlareRelease((gfdLensFlare *)*ppLensFlare);
        *ppLensFlare = NULL;
    }
}

INCLUDE_ASM(gfdEPLPostEffectLensFlareEntry);
void gfdEPLPostEffectLensFlareStreamRead(gfdStream *pStream, gfdEPLPostEffectLensFlareParam *pParam)
{
    pParam->typeId = gfdStreamReadUInt32(pStream);
    pParam->groupId = gfdStreamReadUInt32(pStream);
    pParam->subId = gfdStreamReadUInt32(pStream);
    gfdEPLCurve4StreamRead(pStream, &pParam->brightnessCurve);
    pParam->brightness = gfdStreamReadFloat(pStream);
}

s32 gfdEPLPostEffectLensFlareStreamWrite(gfdStream *pStream, gfdEPLPostEffectLensFlareParam *pParam)
{
    s32 size = gfdStreamWriteUInt32(pStream, pParam->typeId);
    size += gfdStreamWriteUInt32(pStream, pParam->groupId);
    size += gfdStreamWriteUInt32(pStream, pParam->subId);
    size += gfdEPLCurve4StreamWrite(pStream, &pParam->brightnessCurve);
    return size + gfdStreamWriteFloat(pStream, pParam->brightness);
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
void gfdEPLPostEffectParamStreamRead(gfdStream *pStream, gfdEPLPostEffectParam *pParam)
{
    pParam->mode = gfdStreamReadUInt32(pStream);
    pParam->kind = gfdStreamReadUInt32(pStream);
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pParam[1]);
    pParam->posX = gfdStreamReadFloat(pStream);
    pParam->posY = gfdStreamReadFloat(pStream);
    pParam->posZ = gfdStreamReadFloat(pStream);
    pParam->posW = gfdStreamReadFloat(pStream);
    pParam->rotX = gfdStreamReadFloat(pStream);
    pParam->rotY = gfdStreamReadFloat(pStream);
    pParam->rotZ = gfdStreamReadFloat(pStream);
    pParam->rotW = gfdStreamReadFloat(pStream);
    pParam->scaleX = gfdStreamReadFloat(pStream);
    pParam->scaleY = gfdStreamReadFloat(pStream);
    pParam->scaleZ = gfdStreamReadFloat(pStream);
    pParam->scaleW = gfdStreamReadFloat(pStream);
    pParam->speedX = gfdStreamReadFloat(pStream);
    pParam->speedY = gfdStreamReadFloat(pStream);
    pParam->speedZ = gfdStreamReadFloat(pStream);
    pParam->speedW = gfdStreamReadFloat(pStream);
}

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
#ifdef NON_MATCHING
// 2/48 words differ
void gfdEPLPostEffectColorCorrectSeek(gfdEPLPostEffect *pPostEffect, f32 time)
{
    if (time < 0.0f)
    {
        return;
    }
    gfdEPLPostEffectColorCorrectParams *pParams = (gfdEPLPostEffectColorCorrectParams *)pPostEffect->params->pData;
    f32 life = pParams->basic.life;
    if (life < 0.0f)
    {
        return;
    }
    f32 t;
    if (life == 0.0f)
    {
        t = 0.0f;
    }
    else
    {
        t = time / life;
    }
    gfdPostEffectColorCorrectParams *pParts = (gfdPostEffectColorCorrectParams *)pPostEffect->parts;
    f32 alpha;
    if (t < pParams->fade.in)
    {
        f32 ratio = t / pParams->fade.in;
        f32 base = pParams->alpha;
        alpha = ratio * base;
    }
    else
    {
        alpha = pParams->alpha;
        if (t > pParams->fade.out)
        {
            alpha = alpha * ((1.0f - t) / (1.0f - pParams->fade.out));
        }
    }
    pParts->alpha = alpha;
    gfdRGBAFloat color;
    gfdUInt32ToRGBAFloat(pPostEffect->rgba, &color);
    pParts->alpha = color.a * pParts->alpha;
}

#else
void gfdEPLPostEffectColorCorrectSeek(gfdEPLPostEffect *pPostEffect, f32 time)
{
    gfdEPLPostEffectColorCorrectParams *pData;
    gfdEPLPostEffect_tag_60_t *pParts;
    gfdRGBAFloat rgba;
    f32 life;
    f32 t;
    f32 fadeIn;
    f32 fadeOut;
    f32 value;

    if (time < 0.0f) {
        return;
    }
    pData = (gfdEPLPostEffectColorCorrectParams *)pPostEffect->params->pData;
    life = pData->basic.life;
    if (life < 0.0f) {
        return;
    }
    if (life == 0.0f) {
        t = 0.0f;
    } else {
        t = time / life;
    }
    fadeIn = pData->fade.in;
    pParts = pPostEffect->parts;
    if (t < fadeIn) {
        value = pData->alpha * (t / fadeIn);
    } else {
        fadeOut = pData->fade.out;
        value = pData->alpha;
        if (t > fadeOut) {
            value = value * ((1.0f - t) / (1.0f - fadeOut));
        }
    }
    pParts->lerpW = value;
    gfdUInt32ToRGBAFloat(pPostEffect->rgba, &rgba);
    pParts->lerpW = rgba.a * pParts->lerpW;
}

#endif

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
#ifdef NON_MATCHING
// 10/16 words differ
void gfdEPLPostEffectColorCorrectPartsInitialize(gfdPostEffectColorCorrectParams *pParts, gfdEPLPostEffectColorCorrectParams *pParams)
{
    pParts->rect.x = 0.0f;
    pParts->rect.y = 0.0f;
    pParts->rect.w = 0.0f;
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
#ifdef NON_MATCHING
// 10/16 words differ
void gfdEPLPostEffectColorCorrectPartsInitialize(gfdPostEffectColorCorrectParams *pParts, gfdEPLPostEffectColorCorrectParams *pParams)
{
    pParts->rect.w = 1.0f;
    pParts->rect.h = 1.0f;
    pParts->rect.x = 0.0f;
    pParts->rect.y = 0.0f;
    pParts->cyan = pParams->cyan;
    pParts->magenta = pParams->magenta;
    pParts->yellow = pParams->yellow;
    pParts->dodge = pParams->dodge;
    pParts->burn = pParams->burn;
    pParts->alpha = 0.0f;
    pParts->pTexture = NULL;
}

#else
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

#endif

#endif

#endif

void gfdEPLPostEffectColorCorrectStreamRead(gfdStream *pStream, gfdEPLPostEffectColorCorrectParam *pParam)
{
    pParam->gainR = gfdStreamReadFloat(pStream);
    pParam->gainG = gfdStreamReadFloat(pStream);
    pParam->gainB = gfdStreamReadFloat(pStream);
    pParam->offsetR = gfdStreamReadFloat(pStream);
    pParam->offsetG = gfdStreamReadFloat(pStream);
    pParam->offsetB = gfdStreamReadFloat(pStream);
    gfdEPLFadeStreamRead(pStream, (gfdEPLFadeRange *)(pParam + 1));
}

s32 gfdEPLPostEffectColorCorrectStreamWrite(gfdStream *pStream, gfdEPLPostEffectColorCorrectParam *pParam)
{
    s32 size = gfdStreamWriteFloat(pStream, pParam->gainR);
    size += gfdStreamWriteFloat(pStream, pParam->gainG);
    size += gfdStreamWriteFloat(pStream, pParam->gainB);
    size += gfdStreamWriteFloat(pStream, pParam->offsetR);
    size += gfdStreamWriteFloat(pStream, pParam->offsetG);
    size += gfdStreamWriteFloat(pStream, pParam->offsetB);
    return size + gfdEPLFadeStreamWrite(pStream, (gfdEPLFadeRange *)(pParam + 1));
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
#ifdef NON_MATCHING
// 2/48 words differ
void gfdEPLPostEffectMonotoneSeek(gfdEPLPostEffect *pPostEffect, f32 time)
{
    if (time < 0.0f)
    {
        return;
    }
    gfdEPLPostEffectColorCorrectParams *pParams = (gfdEPLPostEffectColorCorrectParams *)pPostEffect->params->pData;
    f32 life = pParams->basic.life;
    if (life < 0.0f)
    {
        return;
    }
    f32 t;
    if (life == 0.0f)
    {
        t = 0.0f;
    }
    else
    {
        t = time / life;
    }
    gfdEPLPostEffect_tag_60_t *pParts = pPostEffect->parts;
    f32 value;
    if (t < pParams->magenta)
    {
        f32 ratio = t / pParams->magenta;
        f32 gain = pParams->cyan;
        value = ratio * gain;
    }
    else
    {
        value = pParams->cyan;
        if (t > pParams->yellow)
        {
            value = value * ((1.0f - t) / (1.0f - pParams->yellow));
        }
    }
    pParts->lerpZ = value;
    gfdRGBAFloat color;
    gfdUInt32ToRGBAFloat(pPostEffect->rgba, &color);
    pParts->lerpZ = color.a * pParts->lerpZ;
}

#else
INCLUDE_ASM(gfdEPLPostEffectMonotoneSeek);
#endif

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
#ifdef NON_MATCHING
// 4/16 words differ
void gfdEPLPostEffectMonotonePartsInitialize(gfdPostEffectMonotoneParams *pParts, gfdEPLPostEffectMonotoneParams *pParams)
{
    pParts->alpha = 0.0f;
    pParts->rect.x = 0.0f;
    pParts->rect.y = 0.0f;
    pParts->rect.h = 1.0f;
    pParts->rect.w = 0.0f;
}

#else
#ifdef NON_MATCHING
// 4/16 words differ
void gfdEPLPostEffectMonotonePartsInitialize(gfdPostEffectMonotoneParams *pParts, gfdEPLPostEffectMonotoneParams *pParams)
{
    pParts->alpha = 0.0f;
    pParts->rect.w = 1.0f;
    pParts->rect.h = 1.0f;
    pParts->rect.x = 0.0f;
    pParts->rect.y = 0.0f;
}

#else
#ifdef NON_MATCHING
// 5/16 words differ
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

#endif

#endif

#endif

void gfdEPLPostEffectMonotoneStreamRead(gfdStream *pStream, gfdEPLPostEffectMonotoneParam *pParam)
{
    pParam->speed = gfdStreamReadFloat(pStream);
    gfdEPLFadeStreamRead(pStream, (gfdEPLFadeRange *)pParam->unk14);
}

s32 gfdEPLPostEffectMonotoneStreamWrite(gfdStream *pStream, gfdEPLPostEffectMonotoneParam *pParam)
{
    s32 size = gfdStreamWriteFloat(pStream, pParam->speed);
    return gfdEPLFadeStreamWrite(pStream, (gfdEPLFadeRange *)pParam->unk14) + size;
}

INCLUDE_ASM(gfdEPLPostEffectColorTrackSeek);
void gfdEPLPostEffectPartStreamRead(gfdStream *pStream, gfdEPLPostEffectPart *pPart)
{
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pPart->posCurve);
    pPart->flags = gfdStreamReadUInt32(pStream);
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pPart->rotCurve);
    pPart->lifeMin = gfdStreamReadFloat(pStream);
    pPart->lifeMax = gfdStreamReadFloat(pStream);
}

s64 gfdEPLPostEffectPartStreamWrite(gfdStream *pStream, gfdEPLPostEffectPart *pPart)
{
    u32 size = gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&pPart->posCurve);
    size += gfdStreamWriteUInt32(pStream, pPart->flags);
    size += gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&pPart->rotCurve);
    size += gfdStreamWriteFloat(pStream, pPart->lifeMin);
    return size + gfdStreamWriteFloat(pStream, pPart->lifeMax);
}

INCLUDE_ASM(gfdEPLPostEffectColorFadeSeek);
void gfdEPLPostEffectSubPartStreamRead(gfdStream *pStream, gfdEPLPostEffectSubPart *pPart)
{
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pPart->posCurve);
    pPart->flags = gfdStreamReadUInt32(pStream);
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pPart->rotCurve);
    pPart->life = gfdStreamReadFloat(pStream);
}

s64 gfdEPLPostEffectSubPartStreamWrite(gfdStream *pStream, gfdEPLPostEffectSubPart *pPart)
{
    u32 size = gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&pPart->posCurve);
    size += gfdStreamWriteUInt32(pStream, pPart->flags);
    size += gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&pPart->rotCurve);
    return size + gfdStreamWriteFloat(pStream, pPart->life);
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
#ifdef NON_MATCHING
// 2/20 words differ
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

#endif

#ifdef NON_MATCHING
// 31/36 words differ
void gfdEPLPostEffectRender(u32 prioGrp, gfdEPLPostEffect *pPostEffect)
{
    bool (*(*pCheckRows)[10])(gfdEPLPostEffect *) = (bool (*(*)[10])(gfdEPLPostEffect *))gfdEPLPostEffectTypeTable;
    void (*(*pRenderRows)[10])(void *) = (void (*(*)[10])(void *))gfdEPLPostEffectTypeTable;
    f32 value = pPostEffect->params->pData->value;

    if (pPostEffect->time > value)
    {
        if (value > 0.0f)
        {
            return;
        }
    }
    if (!((0xDBDULL >> (u32)pPostEffect->type) & 1))
    {
        if (!pCheckRows[(u32)pPostEffect->type][3](pPostEffect))
        {
            return;
        }
    }
    pRenderRows[(u32)pPostEffect->type][1](pPostEffect->parts);
}

#else
INCLUDE_ASM(gfdEPLPostEffectRender);
#endif

INCLUDE_ASM(gfdEPLPostEffectSetTransform);
void gfdEPLPostEffectSetScale(gfdEPLPostEffect * s64, _VmathVector3 * u32)
{
}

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
void gfdEPLPostEffectSetAsset(gfdEPLPostEffectAssetHolder *pHolder, gfdAsset *pAsset, u32 slot)
{
    if (pHolder->ppAsset != NULL)
    {
        gfdEPLMaterialRelease(pHolder->ppAsset);
        pHolder->ppAsset = 0;
    }
    if (pAsset != NULL)
    {
        gfdAsset **ppMaterial = gfdEPLMaterialCreate(pAsset);

        pHolder->ppAsset = (s64)ppMaterial;
        if (pHolder->numAsset == 9)
        {
            gfdEPLPostEffectHost *pHost = *pHolder->ppHost;

            if (pHost != NULL)
            {
                gfdEPLPostEffectStoreAsset(pHost, (s64)ppMaterial);
            }
        }
    }
}

gfdAsset *gfdEPLPostEffectGetAsset(gfdEPLPostEffect *pPostEffect, u32 slot)
{
    gfdAsset **pMaterial = (gfdAsset **)pPostEffect->material;

    if (pMaterial != NULL) {
        return *pMaterial;
    }
    return NULL;
}

INCLUDE_ASM(gfdEPLPostEffectStreamRead);
s32 gfdEPLPostEffectStreamWrite(gfdStream *pStream, gfdEPLPostEffectData *pData)
{
    s32 size = gfdStreamWriteUInt32(pStream, pData->type);
    gfdEPLPostEffectCurveRef *pRef = (gfdEPLPostEffectCurveRef *)pData->pFloatEntry;
    gfdEPLPostEffectCurveSet *pSet = pRef->pCurveSet;
    size += gfdStreamWriteUInt32(pStream, *(u32 *)pSet->unk0);
    size += gfdStreamWriteFloat(pStream, pSet->value);
    s32 (*(*pRows)[10])(gfdStream *, gfdEPLPostEffectCurveSet *) = (s32 (*(*)[10])(gfdStream *, gfdEPLPostEffectCurveSet *))gfdEPLPostEffectTypeTable;
    s32 (*pWrite)(gfdStream *, gfdEPLPostEffectCurveSet *) = pRows[(u32)pData->type][7];
    size += pWrite(pStream, pSet);
    if (pData->pAsset) {
        size += gfdStreamWriteUInt8(pStream, 1);
        size += gfdAssetStreamWrite(pStream, *(gfdAsset **)pData->pAsset);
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
void gfdEPLPostEffectApplyKey(gfdEPLPostEffect * s64, gfdKeyTrack * u32)
{
}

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
