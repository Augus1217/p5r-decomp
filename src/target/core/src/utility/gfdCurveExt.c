#include "include_asm.h"
#include "target/core/src/utility/gfdCurveExt.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "app/data/datUnit.h"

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
#ifdef NON_MATCHING
// 2/72 words differ
u32 *gfdCurveSetClone(gfdCurveSet *pCurveSet, u32 a1, char *a2, u32 a3)
{
    u64 size = 0x128;
    gfdCurveSetLoaded *pNew = (gfdCurveSetLoaded *)gfdChipAllocCore(size);

    gfdDevMemSetZero(pNew, size);
    *(u32 *)pNew->unk0 = 0;
    pNew->resX = 60;
    pNew->resY = 60;
    pNew->curveType = 3;
    pNew->ctrlStart = 0;
    pNew->ctrlEnd = 0;
    pNew->ctrlOut = 0x3EAAAAAB3EAAAAABLL;
    pNew->ctrlIn = 0x3F2AAAAB3F2AAAABLL;
    gfdBezierCurveBuildLut((gfdBezierCurve *)&pNew->curveType);
    pNew->curveTypeB = 3;
    *(s64 *)&pNew->unk5a[10] = 0;
    *(s64 *)&pNew->unk5a[2] = 0;
    *(s64 *)&pNew->bezierC1X = 0x3EAAAAAB3EAAAAABLL;
    *(s64 *)&pNew->bezierC2X = 0x3F2AAAAB3F2AAAABLL;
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

    if (pAsset != NULL)
    {
        if (pNew->pAsset != 0)
        {
            gfdAssetReleaseDelayed((gfdAsset *)pNew->pAsset);
        }
        pNew->pAsset = (s64)pAsset;
        gfdAtomicIncrement(&pAsset->ref.count);
    }

    gfdAsset *pSubAsset = pCurveSet->pSubAsset;

    if (pSubAsset != NULL)
    {
        if (pNew->pSubAsset != 0)
        {
            gfdAssetReleaseDelayed((gfdAsset *)pNew->pSubAsset);
        }
        pNew->pSubAsset = (s64)pSubAsset;
        gfdAtomicIncrement(&pSubAsset->ref.count);
    }
    return (u32 *)pNew;
}
#else
INCLUDE_ASM(gfdCurveSetClone);
#endif

#endif

INCLUDE_ASM(gfdEPLFadeRectUpdate);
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

INCLUDE_ASM(gfdCurveSetStreamRead);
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
