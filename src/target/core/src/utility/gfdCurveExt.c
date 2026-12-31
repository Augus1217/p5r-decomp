#include "include_asm.h"
#include "target/core/src/utility/gfdCurveExt.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "app/data/datUnit.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/utility/gfdCurve.h"
#include "target/core/src/animation/gfdAnimationKey.h"

void gfdCurveSetRelease(gfdCurveSet *pCurveSet)
{
    s32 delayFrame = gfdDelayedProcGetDelayFrame();
    if (gfdAtomicDecrement(&((gfdReference *)(pCurveSet + 1))->count) != 0) {
        return;
    }
    if (delayFrame != 0) {
        gfdDelayedProcQueue(pCurveSet, (void (*)(void *))gfdAssetOwnerDestroy, delayFrame);
        return;
    }
    if (pCurveSet->pAsset != NULL) {
        gfdAssetRelease(pCurveSet->pAsset);
    }
    if (pCurveSet->pSubAsset != NULL) {
        gfdAssetRelease(pCurveSet->pSubAsset);
    }
    gfdChipFree(pCurveSet);
}

void gfdCurveSetReleaseForced(gfdCurveSet *pCurveSet)
{
    s32 delayFrame = gfdDelayedProcGetDelayForceFrame();
    if (gfdAtomicDecrement(&((gfdReference *)(pCurveSet + 1))->count) != 0) {
        return;
    }
    if (delayFrame != 0) {
        gfdDelayedProcQueue(pCurveSet, (void (*)(void *))gfdAssetOwnerDestroy, delayFrame);
        return;
    }
    if (pCurveSet->pAsset != NULL) {
        gfdAssetRelease(pCurveSet->pAsset);
    }
    if (pCurveSet->pSubAsset != NULL) {
        gfdAssetRelease(pCurveSet->pSubAsset);
    }
    gfdChipFree(pCurveSet);
}

#ifdef NON_MATCHING
// 59/72 words differ
u32 *gfdCurveSetClone(gfdCurveSet *pCurveSet, u32 a1, char *a2, u32 a3)
{
    gfdCurveSetLoaded *pNew = (gfdCurveSetLoaded *)gfdChipAllocCore(0x128);
    s32 i;
    gfdDevMemSetZero(pNew, 0x128);
    pNew->curveType = 3;
    pNew->ctrlStart = 0;
    pNew->ctrlEnd = 0;
    pNew->ctrlOut = 0x3EAAAAAB3EAAAAABLL;
    pNew->ctrlIn = 0x3F2AAAAB3F2AAAABLL;
    pNew->resX = 60;
    pNew->resY = 60;
    gfdBezierCurveBuildLut((gfdBezierCurve *)&pNew->curveType);
    pNew->curveTypeB = 3;
    for (i = 2; i < 18; i++) {
        pNew->unk5a[i] = 0;
    }
    pNew->bezierC1X = 1.0f / 3.0f;
    pNew->field_70 = 1.0f / 3.0f;
    pNew->bezierC2X = 2.0f / 3.0f;
    pNew->field_78 = 2.0f / 3.0f;
    gfdBezierCurveBuildLut((gfdBezierCurve *)&pNew->curveTypeB);
    pNew->curveTypeC = 3;
    pNew->timeA = 0x3E99999A;
    pNew->timeB = 0x3F800000;
    pNew->weightA = 0x3EAAAAAB3EAAAAABLL;
    pNew->weightB = 0x3F2AAAAB3F2AAAABLL;
    gfdBezierCurveBuildLut((gfdBezierCurve *)&pNew->curveTypeC);
    gfdAtomicIncrement(&((gfdReference *)(pNew + 1))->count);
    gfdDevMemCopy(pNew, pCurveSet, 268);
    gfdAsset *pAsset = pCurveSet->pAsset;
    if (pAsset != NULL) {
        if (pNew->pAsset != 0) {
            gfdAssetReleaseDelayed((gfdAsset *)pNew->pAsset);
        }
        pNew->pAsset = (s64)pAsset;
        gfdAtomicIncrement(&pAsset->ref.count);
    }
    gfdAsset *pSubAsset = pCurveSet->pSubAsset;
    if (pSubAsset != NULL) {
        if (pNew->pSubAsset != 0) {
            gfdAssetReleaseDelayed((gfdAsset *)pNew->pSubAsset);
        }
        pNew->pSubAsset = (s64)pSubAsset;
        gfdAtomicIncrement(&pSubAsset->ref.count);
    }
    return (u32 *)pNew->unk0;
}

#else
INCLUDE_ASM(gfdCurveSetClone);
#endif

#ifdef NON_MATCHING
// 115/132 words differ
s32 gfdEPLFadeRectUpdate(f32 *pSet, gfdFadeRect *pRect, f32 *pOutAlpha, s32 index, u32 seed, f32 progress)
{
    u32 period;
    s32 count;
    f32 fCount;
    u32 step;
    u32 randSeed;
    f32 t;
    f32 posXBase;
    f32 posYBase;
    f32 posX;
    f32 posY;
    f32 sizeXBase;
    f32 sizeYBase;
    f32 sizeX;
    f32 sizeY;
    f32 scale;
    f32 sizeScale;
    f32 width;
    f32 height;
    f32 alphaBase;
    f32 alphaRange;
    f32 alphaStart;
    f32 alphaEnd;

    period = *(u32 *)(pSet + 64);
    if (period == 0)
    {
        return 0;
    }
    count = *(s32 *)(pSet + 65);
    if (count < 1)
    {
        return 0;
    }
    fCount = (f32)count;
    if ((*(u32 *)pSet & 2) != 0)
    {
        randSeed = 6519 * index * seed;
        step = (u32)(((f32)(gfdEPLRandStep(&randSeed) % period) / (f32) * (s32 *)(pSet + 65) + progress) * fCount);
        if ((*(u32 *)pSet & 1) == 0 && period <= step)
        {
            return 0;
        }
    }
    else
    {
        randSeed = seed;
        step = (u32)(progress * fCount);
        if ((*(u32 *)pSet & 1) == 0 && period <= step)
        {
            return 0;
        }
    }
    t = ((f32)(step % period) / fCount) / ((f32)period / fCount);
    posXBase = pSet[2];
    posX = posXBase + gfdEPLRandFloat(&randSeed) * pSet[3];
    posYBase = pSet[4];
    posY = posYBase + gfdEPLRandFloat(&randSeed) * pSet[5];
    sizeXBase = pSet[23];
    sizeX = sizeXBase + gfdEPLRandFloat(&randSeed) * pSet[24];
    sizeYBase = pSet[25];
    sizeY = sizeYBase + gfdEPLRandFloat(&randSeed) * pSet[26];
    scale = gfdCurveSampleTable((gfdCurve4 *)(pSet + 1), t);
    sizeScale = gfdCurveSampleTable((gfdCurve4 *)(pSet + 22), t);
    width = sizeX * sizeScale + 1.0f;
    height = sizeY * sizeScale + 1.0f;
    pRect->posX = posX * scale + (1.0f - width) * 0.5f;
    pRect->posY = posY * scale + (1.0f - height) * 0.5f;
    pRect->width = width;
    pRect->height = height;
    alphaBase = pSet[44];
    alphaStart = alphaBase + gfdEPLRandFloat(&randSeed) * pSet[45];
    alphaRange = pSet[46];
    alphaEnd = alphaRange + gfdEPLRandFloat(&randSeed) * pSet[47];
    *pOutAlpha = alphaStart + gfdCurveSampleTable((gfdCurve4 *)(pSet + 43), t) * (alphaEnd - alphaStart) + 0.00390625f;
    return 1;
}
#else
INCLUDE_ASM(gfdEPLFadeRectUpdate);
#endif

gfdCurveSetLoaded *gfdCurveSetLoad(s64 source, u32 size)
{
    u32 params[4];
    *(s64 *)&params[2] = source;
    params[0] = 0;
    params[1] = size;
    gfdStream *stream = gfdStreamOpen(3, 1, (u64 *)params);
    gfdCurveSetLoaded *loaded = gfdCurveSetStreamRead(stream);
    gfdStreamClose(stream);
    return loaded;
}

#ifdef NON_MATCHING
// 2/112 words differ
gfdCurveSetLoaded *gfdCurveSetStreamRead(gfdStream *pStream)
{
    gfdCurveSetLoaded *pSet;
    gfdAsset *pAsset;
    gfdAsset *pSubAsset;
    s32 i;
    u64 size;

    size = 296;
    pSet = (gfdCurveSetLoaded *)gfdChipAllocCore(size);
    gfdDevMemSetZero(pSet, size);
    pSet->unk0[0] = 0;
    pSet->unk0[1] = 0;
    pSet->unk0[2] = 0;
    pSet->flags = 0;
    pSet->resX = 60;
    pSet->resY = 60;
    pSet->curveType = 3;
    pSet->ctrlStart = 0;
    pSet->ctrlEnd = 0;
    pSet->ctrlOut = 0x3EAAAAAB3EAAAAABLL;
    pSet->ctrlIn = 0x3F2AAAAB3F2AAAABLL;
    gfdBezierCurveBuildLut((gfdBezierCurve *)&pSet->curveType);
    pSet->curveTypeB = 3;
    for (i = 2; i < 18; i++)
    {
        pSet->unk5a[i] = 0;
    }
    pSet->bezierC1X = 1.0f / 3.0f;
    pSet->field_70 = 1.0f / 3.0f;
    pSet->bezierC2X = 2.0f / 3.0f;
    pSet->field_78 = 2.0f / 3.0f;
    gfdBezierCurveBuildLut((gfdBezierCurve *)&pSet->curveTypeB);
    pSet->curveTypeC = 3;
    pSet->timeA = 1050253722;
    pSet->timeB = 1065353216;
    pSet->weightA = 0x3EAAAAAB3EAAAAABLL;
    pSet->weightB = 0x3F2AAAAB3F2AAAABLL;
    gfdBezierCurveBuildLut((gfdBezierCurve *)&pSet->curveTypeC);
    gfdAtomicIncrement(&((gfdReference *)(pSet + 1))->count);
    *(u32 *)pSet->unk0 = gfdStreamReadUInt32(pStream);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pSet->curveType);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pSet->curveTypeB);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pSet->curveTypeC);
    pSet->resX = gfdStreamReadInt32(pStream);
    pSet->resY = gfdStreamReadInt32(pStream);
    pSet->curveScale = 0;
    if ((pSet->flags & 0x10) != 0)
    {
        *(f32 *)&pSet->curveScale = gfdStreamReadFloat(pStream);
    }
    pAsset = gfdAssetStreamRead(pStream);
    if (pSet->pAsset != 0)
    {
        gfdAssetReleaseDelayed((gfdAsset *)pSet->pAsset);
    }
    if (pAsset != NULL)
    {
        pSet->pAsset = (s64)pAsset;
        gfdAtomicIncrement(&pAsset->ref.count);
    }
    else
    {
        pSet->pAsset = 0;
    }
    gfdAssetRelease(pAsset);
    pSubAsset = gfdAssetStreamRead(pStream);
    if (pSet->pSubAsset != 0)
    {
        gfdAssetReleaseDelayed((gfdAsset *)pSet->pSubAsset);
    }
    if (pSubAsset != NULL)
    {
        pSet->pSubAsset = (s64)pSubAsset;
        gfdAtomicIncrement(&pSubAsset->ref.count);
    }
    else
    {
        pSet->pSubAsset = 0;
    }
    gfdAssetRelease(pSubAsset);
    return pSet;
}
#else
INCLUDE_ASM(gfdCurveSetStreamRead);
#endif

void gfdAssetOwnerDestroy(gfdCurveSet *owner)
{
    if (owner->pAsset)
    {
        gfdAssetRelease(owner->pAsset);
    }
    if (owner->pSubAsset)
    {
        gfdAssetRelease(owner->pSubAsset);
    }
    gfdChipFree(owner);
}
