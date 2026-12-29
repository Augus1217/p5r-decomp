#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParts.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/utility/gfdName.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/animation/gfdTimeLine.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"

void gfdEPLReleaseDelayed(gfdEPL *pEPL)
{
    s32 delayFrame = gfdDelayedProcGetDelayFrame();
    if (!gfdAtomicDecrement(&pEPL->refCount)) {
        if (delayFrame) {
            gfdDelayedProcQueue(pEPL, (void (*)(void *))gfdEPLDestroy, delayFrame);
        } else {
            gfdEPLDestroy((gfdEPLAttachment *)pEPL);
        }
    }
}


INCLUDE_ASM(gfdEPLRelease);
void gfdEPLReleaseDelayedAsync(gfdEPL *pEPL)
{
    if (!gfdAtomicDecrement(&pEPL->refCount)) {
        u32 delayFrame = gfdDelayedProcGetDelayFrame();
        gfdDelayedProcEnqueue((gfdMesh *)pEPL, (u64)gfdEPLDestroy, delayFrame);
    }
}


INCLUDE_ASM(gfdEPLDestroy);
#ifdef NON_MATCHING
// 21/36 words differ
gfdEPL *gfdEPLClone(gfdEPL *pSrc)
{
    gfdEPL *pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));
    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->dirty = 0;
    pEPL->flags = 4;
    pEPL->time = 0.0f;
    pEPL->typeId = 0;
    pEPL->leafArray = NULL;
    pEPL->hierarchy = NULL;
    pEPL->timeLine = NULL;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->frequency = 1.0f;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    gfdEPLCloneInside((gfdEPLCloneSrc *)pEPL, (gfdEPLCloneDst *)pSrc);
    return pEPL;
}

#else
#ifdef NON_MATCHING
// 21/36 words differ
gfdEPL *gfdEPLClone(gfdEPL *pSrc)
{
    gfdEPL *pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));
    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->dirty = 0;
    pEPL->flags = 4;
    pEPL->time = 0.0f;
    pEPL->typeId = 0;
    pEPL->leafArray = NULL;
    pEPL->hierarchy = NULL;
    pEPL->timeLine = NULL;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->frequency = 1.0f;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    gfdEPLCloneInside((gfdEPLCloneSrc *)pEPL, (gfdEPLCloneDst *)pSrc);
    return pEPL;
}

#else
#ifdef NON_MATCHING
// 15/36 words differ
gfdEPL *gfdEPLClone(gfdEPL *pSrc)
{
    gfdEPL *pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));

    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->time = 0.0f;
    pEPL->flags = 4;
    pEPL->dirty = 0;
    pEPL->typeId = 0;
    pEPL->leafArray = NULL;
    pEPL->hierarchy = NULL;
    pEPL->timeLine = NULL;
    pEPL->frequency = 1.0f;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    gfdEPLCloneInside((gfdEPLCloneSrc *)pEPL, (gfdEPLCloneDst *)pSrc);
    return pEPL;
}

#else
gfdEPL *gfdEPLClone(gfdEPL *pSrc)
{
    gfdEPL *pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));

    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->flags = 4;
    pEPL->time = 0.0f;
    pEPL->dirty = 0;
    pEPL->timeLine = NULL;
    pEPL->frequency = 1.0f;
    pEPL->typeId = 0;
    pEPL->hierarchy = NULL;
    pEPL->leafArray = NULL;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    gfdEPLCloneInside((gfdEPLCloneSrc *)pEPL, (gfdEPLCloneDst *)pSrc);
    return pEPL;
}

#endif

#endif

#endif

#ifdef NON_MATCHING
// 68/76 words differ
void gfdEPLCloneInside(gfdEPLCloneSrc *pClone, gfdEPLCloneDst *pOrig)
{
    s32 flags;
    s16 sortKey;
    gfdItemArray *pSrcItems;
    gfdItemArray *pDstItems;
    s32 count;
    gfdItemArray *pLeafArray;

    flags = pOrig->flags & 0x53;
    pClone->flags = flags;
    sortKey = pOrig->sortKey;
    pClone->flags = flags | 4;
    pClone->subKind = sortKey;
    pClone->pNode = gfdNodeCloneTree(pOrig->pNode);
    count = gfdNodeGetObjectCount(pClone->pNode, 3);
    pSrcItems = gfdItemArrayCreateHint(count, 8, NULL, 0xFF000007);
    gfdNodeCollectObject(pOrig->pNode, 3, pSrcItems);
    pDstItems = gfdItemArrayCreateHint(count, 8, NULL, 0xFF000007);
    gfdNodeCollectObject(pClone->pNode, 3, pDstItems);
    pClone->pTimeLine = gfdTimeLineClone(pOrig->pTimeLine, pSrcItems, pDstItems);
    gfdItemArrayRelease(pDstItems);
    gfdItemArrayRelease(pSrcItems);
    pClone->kind = pOrig->layer;
    if (pClone->pItemArray != NULL)
    {
        gfdItemArrayRelease(pClone->pItemArray);
        pClone->pItemArray = NULL;
    }
    count = gfdNodeGetObjectCount(pClone->pNode, 8);
    if (count >= 1)
    {
        pLeafArray = gfdItemArrayCreateHint(count, 8, NULL, 0xFF000007);
        pClone->pItemArray = pLeafArray;
        gfdNodeCollectObject(pClone->pNode, 8, pLeafArray);
    }
}

#else
#ifdef NON_MATCHING
// 68/76 words differ
void gfdEPLCloneInside(gfdEPLCloneSrc *pClone, gfdEPLCloneDst *pOrig)
{
    u32 objCount;
    gfdItemArray *pSrcArray;
    gfdItemArray *pDstArray;
    s32 shapeCount;

    pClone->flags = pOrig->flags & 0x53;
    pClone->subKind = pOrig->sortKey;
    pClone->flags |= 4;
    pClone->pNode = (s64)gfdNodeCloneTree((gfdNode *)pOrig->pNode);
    objCount = gfdNodeGetObjectCount((gfdNode *)pClone->pNode, 3);
    pSrcArray = gfdItemArrayCreateHint(objCount, 8, NULL, 0xFF000007);
    gfdNodeCollectObject((gfdNode *)pOrig->pNode, 3, pSrcArray);
    pDstArray = gfdItemArrayCreateHint(objCount, 8, NULL, 0xFF000007);
    gfdNodeCollectObject((gfdNode *)pClone->pNode, 3, pDstArray);
    pClone->pTimeLine = (s64)gfdTimeLineClone((gfdTimeLine *)pOrig->pTimeLine, pSrcArray, pDstArray);
    gfdItemArrayRelease(pDstArray);
    gfdItemArrayRelease(pSrcArray);
    pClone->kind = pOrig->layer;
    if (pClone->pItemArray)
    {
        gfdItemArrayRelease((gfdItemArray *)pClone->pItemArray);
        pClone->pItemArray = 0;
    }
    shapeCount = gfdNodeGetObjectCount((gfdNode *)pClone->pNode, 8);
    if (shapeCount >= 1)
    {
        pClone->pItemArray = (s64)gfdItemArrayCreateHint(shapeCount, 8, NULL, 0xFF000007);
        gfdNodeCollectObject((gfdNode *)pClone->pNode, 8, (gfdItemArray *)pClone->pItemArray);
    }
}

#else
#ifdef NON_MATCHING
// 68/76 words differ
void gfdEPLCloneInside(gfdEPLCloneSrc *pClone, gfdEPLCloneDst *pOrig)
{
    pClone->flags = pOrig->flags & 0x53;
    pClone->subKind = pOrig->sortKey;
    pClone->flags |= 4;
    pClone->pNode = gfdNodeCloneTree(pOrig->pNode);
    u32 count = gfdNodeGetObjectCount(pClone->pNode, 3);
    gfdItemArray *pSrcArray = gfdItemArrayCreateHint(count, 8, 0, 0xFF000007);
    gfdNodeCollectObject(pOrig->pNode, 3, pSrcArray);
    gfdItemArray *pDstArray = gfdItemArrayCreateHint(count, 8, 0, 0xFF000007);
    gfdNodeCollectObject(pClone->pNode, 3, pDstArray);
    pClone->pTimeLine = gfdTimeLineClone(pOrig->pTimeLine, pSrcArray, pDstArray);
    gfdItemArrayRelease(pDstArray);
    gfdItemArrayRelease(pSrcArray);
    pClone->kind = pOrig->layer;
    if (pClone->pItemArray) {
        gfdItemArrayRelease(pClone->pItemArray);
        pClone->pItemArray = 0;
    }
    s32 leafCount = gfdNodeGetObjectCount(pClone->pNode, 8);
    if (leafCount >= 1) {
        pClone->pItemArray = gfdItemArrayCreateHint(leafCount, 8, 0, 0xFF000007);
        gfdNodeCollectObject(pClone->pNode, 8, pClone->pItemArray);
    }
}
#else
INCLUDE_ASM(gfdEPLCloneInside);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 3/48 words differ
gfdEPL *gfdEPLCreate(gfdEPL *pSrc)
{
    u64 job[8];
    gfdEPL *pEPL;

    gfdAtomicIncrement(&pSrc->refCount);
    pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));
    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->leafArray = NULL;
    pEPL->time = 0.0f;
    pEPL->hierarchy = NULL;
    pEPL->frequency = 1.0f;
    pEPL->timeLine = NULL;
    pEPL->flags = 4;
    pEPL->typeId = 0;
    pEPL->dirty = 0;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    pEPL->dirty |= 0x80000000;
    job[0] = (u64)gfdEPLCloneAsyncJob;
    job[1] = (u64)pEPL;
    job[2] = (u64)pSrc;
    gfdDeviceJobSubmit(0, job);
    return pEPL;
}

#else
gfdEPL *gfdEPLCreate(gfdEPL *pSrc)
{
    u64 job[8];
    gfdEPL *pEPL;

    gfdAtomicIncrement(&pSrc->refCount);
    pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));
    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->flags = 4;
    pEPL->time = 0.0f;
    pEPL->dirty = 0;
    pEPL->timeLine = NULL;
    pEPL->frequency = 1.0f;
    pEPL->typeId = 0;
    pEPL->hierarchy = NULL;
    pEPL->leafArray = NULL;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    pEPL->dirty |= 0x80000000;
    job[0] = (u64)gfdEPLCloneAsyncJob;
    job[1] = (u64)pEPL;
    job[2] = (u64)pSrc;
    gfdDeviceJobSubmit(0, job);
    return pEPL;
}

#endif

u32 gfdEPLAddRef(gfdEPL *pEPL)
{
    return gfdAtomicIncrement(&pEPL->refCount);
}

INCLUDE_ASM(gfdEPLCloneAsyncJob);
gfdNode *gfdEPLGetNode(gfdEPL * pCamera)
{
    return pCamera->object.parent;
}

#ifdef NON_MATCHING
// 9/22 words differ
void gfdEPLSetNode(gfdEPL *pEPL, gfdNode *pNode)
{
    gfdNode *pHierarchy = (gfdNode *)pEPL->hierarchy;
    if (pNode) {
        pHierarchy->link.terminate = 1;
        gfdNodeAttachChild(pNode, (gfdNode *)pEPL->hierarchy);
    } else if (gfdNodeGetParent(pHierarchy)) {
        gfdNodeDetachChild((gfdNode *)pEPL->hierarchy);
    }
    gfdObjectSetNode(&pEPL->object, pNode);
}

#else
#ifdef NON_MATCHING
// 9/24 words differ
void gfdEPLSetNode(gfdEPL *pEPL, gfdNode *pNode)
{
    gfdNode *pHierarchy = (gfdNode *)pEPL->hierarchy;
    if (!pNode) {
        if (gfdNodeGetParent(pHierarchy)) {
            gfdNodeDetachChild((gfdNode *)pEPL->hierarchy);
        }
    } else {
        pHierarchy->link.terminate = 1;
        gfdNodeAttachChild(pNode, (gfdNode *)pEPL->hierarchy);
    }
    gfdObjectSetNode(&pEPL->object, pNode);
}

#else
#ifdef NON_MATCHING
// 9/24 words differ
void gfdEPLSetNode(gfdEPL *pEPL, gfdNode *pNode)
{
    gfdNode *pHierarchy = (gfdNode *)pEPL->hierarchy;
    if (!pNode) {
        if (gfdNodeGetParent(pHierarchy)) {
            gfdNodeDetachChild((gfdNode *)pEPL->hierarchy);
        }
    } else {
        pHierarchy->link.terminate = 1;
        gfdNodeAttachChild(pNode, (gfdNode *)pEPL->hierarchy);
    }
    gfdObjectSetNode(&pEPL->object, pNode);
}

#else
#ifdef NON_MATCHING
// 9/24 words differ
void gfdEPLSetNode(gfdEPL *pEPL, gfdNode *pNode)
{
    gfdNode *pHierarchy = (gfdNode *)pEPL->hierarchy;
    if (pNode) {
        pHierarchy->link.terminate = 1;
        gfdNodeAttachChild(pNode, (gfdNode *)pEPL->hierarchy);
    } else if (gfdNodeGetParent(pHierarchy)) {
        gfdNodeDetachChild((gfdNode *)pEPL->hierarchy);
    }
    gfdObjectSetNode(&pEPL->object, pNode);
}

#else
#ifdef NON_MATCHING
// 9/24 words differ
void gfdEPLSetNode(gfdEPL *pEPL, gfdNode *pNode)
{
    if (pNode != NULL) {
        ((gfdNode *)pEPL->hierarchy)->link.terminate = 1;
        gfdNodeAttachChild(pNode, (gfdNode *)pEPL->hierarchy);
    } else if (gfdNodeGetParent((gfdNode *)pEPL->hierarchy) != NULL) {
        gfdNodeDetachChild((gfdNode *)pEPL->hierarchy);
    }
    gfdObjectSetNode(&pEPL->object, pNode);
}

#else
INCLUDE_ASM(gfdEPLSetNode);
#endif

#endif

#endif

#endif

#endif

void gfdEPLApplyKey(gfdEPL * s64, gfdKeyTrack *)
{
}

void gfdEPLSetColor(gfdEPL * pEPL, gfdRGBA * pRGBA)
{
    pEPL->rgba = *pRGBA;
}

void gfdEPLSetScale(gfdEPL *pEPL, _VmathVector3 *pScale)
{
    pEPL->scale.x = pScale->x;
    pEPL->scale.y = pScale->y;
    pEPL->scale.z = pScale->z;
}


INCLUDE_ASM(gfdEPLNodeEvaluateTransform);
INCLUDE_ASM(gfdEPLNodeSyncFromSource);
INCLUDE_ASM(gfdEPLMatrixMultiply);
void gfdEPLNodeEvaluateTransformRecursive(gfdEPL *pEPL, gfdEPLTransformNode *pNode, bool bForce)
{
    s16 isActive = pNode->isActive;
    if (!isActive || bForce) {
        gfdEPLNodeEvaluateTransform(pEPL, pNode);
        gfdEPLTransformNode *pLink = pNode->pLinkHead;
        while (pLink) {
            gfdEPLNodeEvaluateTransformRecursive(pEPL, pLink, false);
            pLink = pLink->pLinkNext;
        }
    }
}


INCLUDE_ASM(gfdEPLSyncUpdate);
INCLUDE_ASM(gfdEPLPlayerAdvance);
void gfdEPLSyncUpdateJob(gfdEPLSyncJobArg *pArg)
{
    gfdGlobal *pGlobal = &gfdGlb;
    gfdEPL *pEPL;
    u32 rgba;
    u32 alpha;
    gfdNode *pParent;
    gfdEPLLeaf **ppLeaf;
    s32 count;

    pGlobal->gfdJobDefaultId = pArg->flags;
    pEPL = (gfdEPL *)pArg->pState;
    if ((pEPL->flags & 4) && pEPL->leafArray != NULL)
    {
        f32 step = pArg->timer;

        gfdEPLNodeEvaluateTransformRecursive(pEPL, (gfdEPLTransformNode *)pEPL->hierarchy, true);
        __builtin_memcpy(&rgba, &pEPL->rgba, sizeof(rgba));
        alpha = rgba >> 24;
        pParent = gfdNodeGetParent((gfdNode *)pEPL->hierarchy);
        if (pParent != NULL)
        {
            alpha = (s32)((f32)alpha * pParent->visibility);
        }
        count = pEPL->leafArray->leafNum;
        if (count >= 1)
        {
            ppLeaf = (gfdEPLLeaf **)pEPL->leafArray->pLeaves;
            rgba = (rgba & 0xFFFFFF) | ((alpha & 0xFF) << 24);
            do
            {
                __builtin_memcpy(&(*ppLeaf)->rgba, &rgba, sizeof(rgba));
                gfdEPLLeafUpdate(*ppLeaf, step);
                ppLeaf++;
                count--;
            } while (count != 0);
        }
    }
    pGlobal->gfdJobDefaultId = 0;
    pEPL = (gfdEPL *)pArg->pState;
    pEPL->dirty &= ~1;
}

#ifdef NON_MATCHING
// 47/104 words differ
void gfdEPLUpdate(gfdEPL *pEPL, f32 deltaTime)
{
    f32 step = gfdEPLPlayerAdvance(pEPL, deltaTime);

    if ((pEPL->flags & 4) && pEPL->leafArray != NULL) {
        gfdRGBA rgba;
        gfdNode *pParent;
        gfdEPLLeaf **ppLeaf;
        s32 count;

        gfdEPLNodeEvaluateTransformRecursive(pEPL, (gfdEPLTransformNode *)pEPL->hierarchy, true);
        rgba = pEPL->rgba;
        pParent = gfdNodeGetParent((gfdNode *)pEPL->hierarchy);
        if (pParent != NULL) {
            rgba.a = (s32)(pParent->visibility * (f32)rgba.a);
        }
        count = pEPL->leafArray->leafNum;
        if (count >= 1) {
            ppLeaf = (gfdEPLLeaf **)pEPL->leafArray->pLeaves;
            do {
                (*ppLeaf)->rgba = rgba;
                gfdEPLLeafUpdate(*ppLeaf, step);
                ppLeaf++;
                count--;
            } while (count != 0);
        }
    }
    pEPL->dirty &= ~1;
}

#else
void gfdEPLUpdate(gfdEPL *pEPL, f32 deltaTime)
{
    f32 step = gfdEPLPlayerAdvance(pEPL, deltaTime);

    if ((pEPL->flags & 4) && pEPL->leafArray != NULL)
    {
        u32 rgba;
        u32 alpha;
        gfdNode *pParent;
        gfdEPLLeaf **ppLeaf;
        s32 count;

        gfdEPLNodeEvaluateTransformRecursive(pEPL, (gfdEPLTransformNode *)pEPL->hierarchy, true);
        __builtin_memcpy(&rgba, &pEPL->rgba, sizeof(rgba));
        alpha = rgba >> 24;
        pParent = gfdNodeGetParent((gfdNode *)pEPL->hierarchy);
        if (pParent != NULL)
        {
            alpha = (s32)((f32)alpha * pParent->visibility);
        }
        count = pEPL->leafArray->leafNum;
        if (count >= 1)
        {
            ppLeaf = (gfdEPLLeaf **)pEPL->leafArray->pLeaves;
            rgba = (rgba & 0xFFFFFF) | ((alpha & 0xFF) << 24);
            do
            {
                __builtin_memcpy(&(*ppLeaf)->rgba, &rgba, sizeof(rgba));
                gfdEPLLeafUpdate(*ppLeaf, step);
                ppLeaf++;
                count--;
            } while (count != 0);
        }
    }
    pEPL->dirty &= ~1;
}

#endif

#ifdef NON_MATCHING
// 2/56 words differ
void gfdEPLRender(u32 prioGrp, gfdEPL *pEPL)
{
    gfdEPL_tag_50_t *pArray;
    gfdEPLLeaf **ppLeaf;
    s32 count;

    if ((pEPL->flags & 0xC) != 4) {
        return;
    }
    pArray = pEPL->leafArray;
    if (pArray == NULL || pEPL->rgba.a == 0) {
        return;
    }
    count = pArray->leafNum;
    if (count < 1) {
        return;
    }
    ppLeaf = (gfdEPLLeaf **)pArray->pLeaves;
    do {
        char *pName;

        if (pEPL->isEnabled != 0 && (*ppLeaf)->name.length >= 1
            && ((pName = (char *)(*ppLeaf)->name.string) == NULL || *pName != '$')) {
            if (((*ppLeaf)->flags & 6) == 4) {
                gfdEPLPartsRender(0xF00006, (gfdEPLPartsRef *)(*ppLeaf)->parts);
            }
        } else {
            if (((*ppLeaf)->flags & 6) == 4) {
                gfdEPLPartsRender(prioGrp, (gfdEPLPartsRef *)(*ppLeaf)->parts);
            }
        }
        ppLeaf++;
        count--;
    } while (count != 0);
}

#else
INCLUDE_ASM(gfdEPLRender);
#endif

void gfdEPLReset(gfdEPL *pEPL)
{
    gfdEPL_tag_50_t *pArray = pEPL->leafArray;
    if (pArray) {
        s32 count = pArray->leafNum;
        if (count >= 1) {
            gfdEPLLeaf **ppLeaves = (gfdEPLLeaf **)pArray->pLeaves;
            do {
                gfdEPLLeaf *pLeaf = *ppLeaves++;
                gfdEPLPartsReset((gfdEPLPartsRef *)pLeaf->parts);
                count--;
                pLeaf->color = -1;
            } while (count);
        }
        pEPL->time = 0.0f;
        pEPL->ref.count = 0;
    }
}

#ifdef NON_MATCHING
// 25/36 words differ
void gfdEPLSetVisible(gfdEPL *pEPL, bool visible)
{
    s32 flag;
    if (visible & 1) {
        flag = 4;
    } else {
        flag = 0;
    }
    pEPL->flags = (pEPL->flags & 0xFFFFFFFB) | flag;
    gfdEPL_tag_50_t *pArray = pEPL->leafArray;
    if (pArray) {
        s32 count = pArray->leafNum;
        if (count >= 1) {
            gfdEPLLeaf **ppLeaves = (gfdEPLLeaf **)pArray->pLeaves;
            do {
                gfdEPLLeaf *pLeaf = *ppLeaves;
                if (pLeaf->flags & 4) {
                    gfdEPLPartsSetVisible((gfdEPLParts *)pLeaf->parts, visible & 1);
                }
                ppLeaves++;
                count--;
            } while (count);
        }
    }
}

#else
#ifdef NON_MATCHING
// 25/36 words differ
void gfdEPLSetVisible(gfdEPL *pEPL, bool visible)
{
    gfdEPL_tag_50_t *pArray;
    gfdEPLLeaf **ppLeaves;
    s32 count;

    if (visible & 1) {
        pEPL->flags = (pEPL->flags & ~4) | 4;
    } else {
        pEPL->flags = pEPL->flags & ~4;
    }
    pArray = pEPL->leafArray;
    if (pArray) {
        count = pArray->leafNum;
        if (count >= 1) {
            ppLeaves = (gfdEPLLeaf **)pArray->pLeaves;
            do {
                if ((*ppLeaves)->flags & 4) {
                    gfdEPLPartsSetVisible((gfdEPLParts *)(*ppLeaves)->parts, visible & 1);
                }
                ppLeaves++;
                count--;
            } while (count);
        }
    }
}

#else
void gfdEPLSetVisible(gfdEPL *pEPL, bool visible)
{
    gfdEPL_tag_50_t *pArray;
    s32 count;

    pEPL->flags = (pEPL->flags & ~4) | (visible ? 4 : 0);
    pArray = pEPL->leafArray;
    if (pArray != NULL) {
        count = pArray->leafNum;
        if (count >= 1) {
            gfdEPLLeaf **ppLeaf = (gfdEPLLeaf **)pArray->pLeaves;
            do {
                if ((*ppLeaf)->flags & 4) {
                    gfdEPLPartsSetVisible((gfdEPLParts *)(*ppLeaf)->parts, visible & 1);
                }
                ppLeaf++;
                count--;
            } while (count != 0);
        }
    }
}

#endif

#endif

s32 gfdEPLIsVisible(gfdEPLParam *pEPL)
{
    return (pEPL->flags >> 2) & 1;
}

void gfdEPLSetCulled(gfdEPLCullFlags *pFlags, bool bCulled)
{
    if (bCulled & 1) {
        pFlags->flags = (pFlags->flags & 0xFFFFFFF7) | 8;
    } else {
        pFlags->flags = pFlags->flags & 0xFFFFFFF7;
    }
}


void gfdEPLSetRealTime(gfdEPLRealTimeFlags *pFlags, bool bRealTime)
{
    if (bRealTime) {
        pFlags->flags = (pFlags->flags & 0xFFFFFFEF) | 0x10;
    } else {
        pFlags->flags = pFlags->flags & 0xFFFFFFEF;
    }
}

s32 gfdEPLIsRealTime(gfdEPLParam *pParam)
{
    return (pParam->flags >> 4) & 1;
}

bool gfdEPLCheckLoop(gfdEPL *pEPL)
{
    return pEPL->flags & 1;
}


char gfdEPLCheckEnd(gfdEPL *pEPL)
{
    f32 duration;

    if (pEPL->flags & 1) {
        return 0;
    }
    if (pEPL->timeLine == NULL) {
        return 1;
    }
    duration = gfdTimeLineGetDuration((gfdTimeLine *)pEPL->timeLine);
    return pEPL->time >= duration;
}

void gfdEPLSetSpeed(gfdEPL *pEPL, f32 speed)
{
    pEPL->frequency = speed;
}

f32 gfdEPLGetSpeed(gfdEPLParam *pParam)
{
    return pParam->weight;
}

f32 gfdEPLGetScale(gfdEPLScaleState *pState)
{
    return pState->scale;
}

#ifdef NON_MATCHING
// 3/48 words differ
gfdEPL *gfdEPLLoadAsyncJob(void *pData, u32 size)
{
    u32 params[4];
    gfdStream *pStream;
    gfdEPL *pEPL;

    *(void **)&params[2] = pData;
    params[0] = 0;
    params[1] = size;
    pStream = gfdStreamOpen(3, 1, (u64 *)params);
    pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));
    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->leafArray = NULL;
    pEPL->time = 0.0f;
    pEPL->hierarchy = NULL;
    pEPL->frequency = 1.0f;
    pEPL->timeLine = NULL;
    pEPL->flags = 4;
    pEPL->typeId = 0;
    pEPL->dirty = 0;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    gfdEPLStreamReadInside(pStream, pEPL);
    gfdStreamClose(pStream);
    return pEPL;
}

#else
gfdEPL *gfdEPLLoadAsyncJob(void *pData, u32 size)
{
    struct
    {
        u32 offset;
        u32 size;
        void *pData;
    } params;
    gfdStream *pStream;
    gfdEPL *pEPL;

    params.pData = pData;
    params.offset = 0;
    params.size = size;
    pStream = gfdStreamOpen(3, 1, (u64 *)&params);
    pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));
    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->flags = 4;
    pEPL->time = 0.0f;
    pEPL->dirty = 0;
    pEPL->timeLine = NULL;
    pEPL->frequency = 1.0f;
    pEPL->typeId = 0;
    pEPL->hierarchy = NULL;
    pEPL->leafArray = NULL;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    gfdEPLStreamReadInside(pStream, pEPL);
    gfdStreamClose(pStream);
    return pEPL;
}

#endif

#ifdef NON_MATCHING
// 21/36 words differ
gfdEPL *gfdEPLStreamRead(gfdStream *pStream)
{
    gfdEPL *pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));
    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->time = 0.0f;
    pEPL->flags = 4;
    pEPL->dirty = 0;
    pEPL->typeId = 0;
    pEPL->hierarchy = NULL;
    pEPL->timeLine = NULL;
    pEPL->leafArray = NULL;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->frequency = 1.0f;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    gfdEPLStreamReadInside(pStream, pEPL);
    return pEPL;
}

#else
#ifdef NON_MATCHING
// 21/36 words differ
gfdEPL *gfdEPLStreamRead(gfdStream *pStream)
{
    gfdEPL *pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));
    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->dirty = 0;
    pEPL->flags = 4;
    pEPL->time = 0.0f;
    pEPL->typeId = 0;
    pEPL->leafArray = NULL;
    pEPL->hierarchy = NULL;
    pEPL->timeLine = NULL;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->frequency = 1.0f;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    gfdEPLStreamReadInside(pStream, pEPL);
    return pEPL;
}

#else
#ifdef NON_MATCHING
// 9/36 words differ
gfdEPL *gfdEPLStreamRead(gfdStream *pStream)
{
    gfdEPL *pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));

    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->rgba = gfdRGBAWhite;
    pEPL->time = 0.0f;
    pEPL->flags = 4;
    pEPL->dirty = 0;
    pEPL->typeId = 0;
    pEPL->leafArray = NULL;
    pEPL->timeLine = NULL;
    pEPL->hierarchy = NULL;
    pEPL->frequency = 1.0f;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    gfdEPLStreamReadInside(pStream, pEPL);
    return pEPL;
}

#else
gfdEPL *gfdEPLStreamRead(gfdStream *pStream)
{
    gfdEPL *pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));

    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->flags = 4;
    pEPL->time = 0.0f;
    pEPL->dirty = 0;
    pEPL->timeLine = NULL;
    pEPL->frequency = 1.0f;
    pEPL->typeId = 0;
    pEPL->hierarchy = NULL;
    pEPL->leafArray = NULL;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    gfdEPLStreamReadInside(pStream, pEPL);
    return pEPL;
}

#endif

#endif

#endif

gfdEPL *gfdEPLLoadAsync(void *pData, u32 size)
{
    u64 job[8];
    gfdEPL *pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));

    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->flags = 4;
    pEPL->time = 0.0f;
    pEPL->dirty = 0;
    pEPL->timeLine = NULL;
    pEPL->frequency = 1.0f;
    pEPL->typeId = 0;
    pEPL->hierarchy = NULL;
    pEPL->leafArray = NULL;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    pEPL->dirty |= 0x80000000;
    job[0] = (u64)gfdEPLStreamReadJob;
    job[1] = (u64)pEPL;
    job[2] = (u64)pData;
    job[3] = size;
    gfdDeviceJobSubmit(0, job);
    return pEPL;
}

INCLUDE_ASM(gfdEPLStreamReadJob);
gfdEPL *gfdEPLLoadAsyncFromFile(const char *pFilename)
{
    u64 job[8];
    void *pFile;
    gfdEPL *pEPL = (gfdEPL *)gfdChipAllocCore(sizeof(gfdEPL));

    gfdDevMemSetZero(pEPL, sizeof(gfdEPL));
    gfdObjectInitialize(&pEPL->object, 7);
    pEPL->flags = 4;
    pEPL->time = 0.0f;
    pEPL->dirty = 0;
    pEPL->timeLine = NULL;
    pEPL->frequency = 1.0f;
    pEPL->typeId = 0;
    pEPL->hierarchy = NULL;
    pEPL->leafArray = NULL;
    pEPL->rgba = gfdRGBAWhite;
    pEPL->scale.x = 1.0f;
    pEPL->scale.y = 1.0f;
    pEPL->scale.z = 1.0f;
    gfdAtomicIncrement(&pEPL->refCount);
    pEPL->dirty |= 0x90000000;
    pFile = gfdDevFileReadAsyncCore(pFilename, NULL, 0, 0);
    if (pFile == NULL) {
        return NULL;
    }
    job[0] = (u64)gfdEPLLoadAsyncFromFileJob;
    job[1] = (u64)pEPL;
    job[2] = (u64)pFile;
    gfdDeviceJobSubmit(0, job);
    return pEPL;
}

INCLUDE_ASM(gfdEPLLoadAsyncFromFileJob);
INCLUDE_ASM(gfdEPLLoadFromFile);
void gfdEPLMarkDirty(gfdEPLObject *pObject)
{
    if (pObject->attrFlags & 0x10) {
        pObject->flags |= 0x80000000;
    }
}

#ifdef NON_MATCHING
// 10/64 words differ
char gfdEPLStreamReadInside(gfdStream *pStream, gfdEPL *pEPL)
{
    gfdItemArray *pHint;
    gfdItemArray *pLeafArray;
    s32 count;

    pEPL->flags = gfdStreamReadUInt32(pStream) | 4;
    pEPL->hierarchy = (void *)gfdNodeStreamReadHierarchy(pStream);
    pHint = gfdItemArrayCreateHint(gfdNodeGetObjectCount((gfdNode *)pEPL->hierarchy, 3), 8, NULL, 0xFF000007);
    gfdNodeCollectObject((gfdNode *)pEPL->hierarchy, 3, pHint);
    pEPL->timeLine = gfdTimeLineStreamRead(pStream, pHint);
    gfdItemArrayRelease(pHint);
    if (pStream->header.version >= 0x1105061)
    {
        pEPL->typeId = gfdStreamReadUInt16(pStream);
    }
    if (pEPL->leafArray != NULL)
    {
        gfdItemArrayRelease((gfdItemArray *)pEPL->leafArray);
        pEPL->leafArray = NULL;
    }
    count = gfdNodeGetObjectCount((gfdNode *)pEPL->hierarchy, 8);
    if (count >= 1)
    {
        pLeafArray = gfdItemArrayCreateHint(count, 8, NULL, 0xFF000007);
        pEPL->leafArray = (gfdEPL_tag_50_t *)pLeafArray;
        return (char)gfdNodeCollectObject((gfdNode *)pEPL->hierarchy, 8, pLeafArray);
    }
    return count;
}

#else
#ifdef NON_MATCHING
// 10/64 words differ
char gfdEPLStreamReadInside(gfdStream *pStream, gfdEPL *pEPL)
{
    pEPL->flags = gfdStreamReadUInt32(pStream) | 4;
    pEPL->hierarchy = gfdNodeStreamReadHierarchy(pStream);
    u32 count = gfdNodeGetObjectCount((gfdNode *)pEPL->hierarchy, 3);
    gfdItemArray *pArray = gfdItemArrayCreateHint(count, 8, 0, 0xFF000007);
    gfdNodeCollectObject((gfdNode *)pEPL->hierarchy, 3, pArray);
    pEPL->timeLine = gfdTimeLineStreamRead(pStream, pArray);
    gfdItemArrayRelease(pArray);
    if (pStream->header.version >= 0x1105061) {
        pEPL->typeId = gfdStreamReadUInt16(pStream);
    }
    if (pEPL->leafArray) {
        gfdItemArrayRelease((gfdItemArray *)pEPL->leafArray);
        pEPL->leafArray = 0;
    }
    s32 leafCount = gfdNodeGetObjectCount((gfdNode *)pEPL->hierarchy, 8);
    if (leafCount >= 1) {
        gfdItemArray *pLeaf = gfdItemArrayCreateHint(leafCount, 8, 0, 0xFF000007);
        pEPL->leafArray = (gfdEPL_tag_50_t *)pLeaf;
        return gfdNodeCollectObject((gfdNode *)pEPL->hierarchy, 8, pLeaf);
    }
    return leafCount;
}
#else
INCLUDE_ASM(gfdEPLStreamReadInside);
#endif

#endif

s32 gfdEPLStreamWrite(gfdStream *pStream, gfdEPL *pEPL)
{
    s32 size = gfdStreamWriteUInt32(pStream, pEPL->flags);
    size += gfdNodeStreamWriteHierarchy(pStream, (gfdNode *)pEPL->hierarchy);
    gfdItemArray *pArray = gfdItemArrayCreateHint(gfdNodeGetObjectCount((gfdNode *)pEPL->hierarchy, 3), 8, NULL, 0xFF000007);

    gfdNodeCollectObject((gfdNode *)pEPL->hierarchy, 3, pArray);
    size += gfdTimeLineStreamWrite(pStream, (gfdTimeLine *)pEPL->timeLine, pArray);
    gfdItemArrayRelease(pArray);
    return size + gfdStreamWriteUInt16(pStream, pEPL->typeId);
}

bool gfdEPLCheckPrepared(gfdEPL *pEPL)
{
    return pEPL->dirty >= 0;
}

char gfdEPLIsCloneable(gfdEPL *pEPL)
{
    return (pEPL->flags & 0x60) == 0;
}

void gfdEPLLeafRelease(gfdEPLLeaf *pLeaf)
{
    gfdObjectSetNode(&pLeaf->object, NULL);
    if (pLeaf->parts) {
        gfdEPLPartsRelease((gfdEPLParts *)pLeaf->parts);
    }
    gfdNameClear(&pLeaf->name);
    gfdChipFree(pLeaf);
}

#ifdef NON_MATCHING
// 30/44 words differ
gfdEPLLeaf *gfdEPLLeafClone(gfdEPLLeaf *pSrc)
{
    gfdEPLLeaf *pLeaf = (gfdEPLLeaf *)gfdChipAllocCore(sizeof(gfdEPLLeaf));
    gfdObjectInitialize(&pLeaf->object, 8);
    pLeaf->flags = 5;
    pLeaf->name.flags = 0;
    pLeaf->name.string = NULL;
    pLeaf->name.length = 0;
    pLeaf->parts = NULL;
    pLeaf->color = -1;
    pLeaf->rgba = gfdRGBAWhite;
    pLeaf->keyrgba = gfdRGBAWhite;
    pLeaf->flags = pSrc->flags | 4;
    if (pSrc->parts) {
        pLeaf->parts = (gfdEPLLeaf_tag_58_t *)gfdEPLPartsClone((gfdEPLParts *)pSrc->parts);
    }
    gfdNameCopy(&pLeaf->name, &pSrc->name);
    pLeaf->scale.x = pSrc->scale.x;
    pLeaf->scale.y = pSrc->scale.y;
    pLeaf->scale.z = pSrc->scale.z;
    pLeaf->color = pSrc->color;
    return pLeaf;
}

#else
gfdEPLLeaf *gfdEPLLeafClone(gfdEPLLeaf *pSrc)
{
    gfdEPLLeaf *pLeaf = (gfdEPLLeaf *)gfdChipAllocCore(sizeof(gfdEPLLeaf));

    gfdObjectInitialize(&pLeaf->object, 8);
    pLeaf->name.string = NULL;
    pLeaf->flags = 5;
    pLeaf->name.flags = 0;
    pLeaf->parts = NULL;
    pLeaf->name.length = 0;
    pLeaf->name.hash = 0;
    pLeaf->color = -1;
    pLeaf->keyrgba = gfdRGBAWhite;
    pLeaf->rgba = gfdRGBAWhite;
    pLeaf->flags = pSrc->flags | 4;
    if (pSrc->parts) {
        pLeaf->parts = (gfdEPLLeaf_tag_58_t *)gfdEPLPartsClone((gfdEPLParts *)pSrc->parts);
    }
    gfdNameCopy(&pLeaf->name, &pSrc->name);
    pLeaf->scale.x = pSrc->scale.x;
    pLeaf->scale.y = pSrc->scale.y;
    pLeaf->scale.z = pSrc->scale.z;
    pLeaf->color = pSrc->color;
    return pLeaf;
}

#endif

void gfdEPLLeafApplyKey(gfdEPLLeaf *pLeaf, gfdEPLLeafKeyValue *pKey)
{
    s32 flags = pKey->flags;

    if (flags != 19)
    {
        if (flags == 18)
        {
            pLeaf->keyrgba.r = (s32)(pKey->colorR * 255.0f);
            pLeaf->keyrgba.g = (s32)(pKey->colorG * 255.0f);
            pLeaf->keyrgba.b = (s32)(pKey->colorB * 255.0f);
        }
        else
        {
            gfdEPLPartsApplyKey((u32 *)&pLeaf->parts->type);
        }
    }
    else
    {
        pLeaf->keyrgba.a = (s32)(pKey->colorR * 255.0f);
    }
}

void gfdEPLLeafSetVisible(gfdEPLLeaf *pLeaf, bool visible)
{
    if (visible & 1) {
        pLeaf->flags |= 4;
    } else {
        pLeaf->flags &= ~4;
    }
    gfdEPLPartsSetVisible((gfdEPLParts *)pLeaf->parts, visible & 1);
}


void gfdEPLLeafUpdate(gfdEPLLeaf *pLeaf, f32 deltaTime)
{
    if ((pLeaf->flags & 6) != 4) {
        return;
    }
    if (pLeaf->flags & 1) {
        gfdEPLPartsSetScale((gfdEPLParts *)pLeaf->parts, &pLeaf->scale);
    }
    u32 color = ((pLeaf->rgba.r * pLeaf->keyrgba.r / 255) << 24)
              | ((pLeaf->rgba.g * pLeaf->keyrgba.g / 255) << 16)
              | ((pLeaf->rgba.b * pLeaf->keyrgba.b / 255) << 8)
              | (pLeaf->rgba.a * pLeaf->keyrgba.a / 255);
    gfdEPLPartsSetColor((gfdEPLParts *)pLeaf->parts, color);
    if (pLeaf->flags & 0x110) {
        pLeaf->flags |= 0x80000000;
        u64 *pWork = (u64 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 24);
        gfdGlobal *pGlobal = appResrcSysBase;
        pWork[0] = (u64)pLeaf;
        *(f32 *)&pWork[1] = deltaTime;
        ((u32 *)pWork)[3] = pGlobal->gfdRenderEffectFlags;
        ((u32 *)pWork)[4] = pGlobal->gfdJobDefaultId;
        gfdObjectEntrySyncCallback(2, (s64)gfdEPLLeafUpdateBillboardJob, 0, (s64)pWork, 0, 0, 0, 0);
    } else {
        gfdEPLLeafUpdateTransform(pLeaf, appResrcSysBase->gfdJobDefaultId, appResrcSysBase->gfdRenderEffectFlags);
        gfdEPLPartsUpdate((gfdEPLParts *)pLeaf->parts, deltaTime);
    }
}

INCLUDE_ASM(gfdEPLLeafUpdateTransform);
void gfdEPLLeafUpdateBillboardJob(gfdJobWork *pWork)
{
    gfdEPLLeaf **ppLeaf = (gfdEPLLeaf **)pWork->userData;
    u32 *pArgs = (u32 *)&pWork->userData[1];
    f32 *pDelta = (f32 *)&pWork->userData[1];

    gfdEPLLeafUpdateTransform(*ppLeaf, pArgs[2], pArgs[1]);
    gfdEPLPartsUpdate((gfdEPLParts *)(*ppLeaf)->parts, *pDelta);
    (*ppLeaf)->flags &= ~0x80000000;
}

#ifdef NON_MATCHING
// 23/60 words differ
gfdEPLLeaf *gfdEPLLeafStreamRead(gfdStream *pStream)
{
    gfdEPLLeaf *pLeaf = (gfdEPLLeaf *)gfdChipAllocCore(sizeof(gfdEPLLeaf));
    gfdObjectInitialize(&pLeaf->object, 8);
    pLeaf->flags = 5;
    pLeaf->name.nameFlags = 0;
    pLeaf->name.string = NULL;
    pLeaf->name.length = 0;
    pLeaf->parts = NULL;
    pLeaf->color = -1;
    pLeaf->rgba = gfdRGBAWhite;
    pLeaf->keyrgba = gfdRGBAWhite;
    pLeaf->flags = gfdStreamReadUInt32(pStream) | 4;
    gfdNameStreamRead(pStream, &pLeaf->name);
    pLeaf->parts = (gfdEPLLeaf_tag_58_t *)gfdEPLPartsStreamRead(pStream);
    return pLeaf;
}

#else
gfdEPLLeaf *gfdEPLLeafStreamRead(gfdStream *pStream)
{
    gfdEPLLeaf *pLeaf = (gfdEPLLeaf *)gfdChipAllocCore(sizeof(gfdEPLLeaf));

    gfdObjectInitialize(&pLeaf->object, 8);
    pLeaf->name.string = NULL;
    pLeaf->flags = 5;
    pLeaf->name.flags = 0;
    pLeaf->parts = NULL;
    pLeaf->name.length = 0;
    pLeaf->name.hash = 0;
    pLeaf->color = -1;
    pLeaf->keyrgba = gfdRGBAWhite;
    pLeaf->rgba = gfdRGBAWhite;
    pLeaf->flags = gfdStreamReadUInt32(pStream) | 4;
    gfdNameStreamRead(pStream, &pLeaf->name);
    pLeaf->parts = (gfdEPLLeaf_tag_58_t *)gfdEPLPartsStreamRead(pStream);
    return pLeaf;
}

#endif

s32 gfdEPLLeafStreamWrite(gfdStream *pStream, gfdEPLLeaf *pLeaf)
{
    s32 size = gfdStreamWriteUInt32(pStream, pLeaf->flags);
    size += gfdNameStreamWrite(pStream, &pLeaf->name);
    return size + gfdEPLPartsStreamWrite(pStream, (gfdEPLParts *)pLeaf->parts);
}

INCLUDE_ASM(gfdEPLSetGlobalLight);
gfdLight *gfdEPLGetGlobalLight(void)
{
    return gfdGlb.gfdEPLGlobalLight;
}

#ifdef NON_MATCHING
// 13/40 words differ
void gfdEPLRestoreGlobalLight(void)
{
    gfdGlobal *pGlobal = &gfdGlb;
    if (pGlobal->gfdEPLGlobalLight) {
        pGlobal->gfdEPLGlobalLight->ambient.r = pGlobal->gfdEPLGlobalLightSaveA;
        pGlobal->gfdEPLGlobalLight->ambient.g = pGlobal->gfdEPLGlobalLightSaveB;
        pGlobal->gfdEPLGlobalLight->ambient.b = pGlobal->gfdEPLGlobalLightSaveC;
        pGlobal->gfdEPLGlobalLight->ambient.a = pGlobal->gfdEPLGlobalLightSaveD;
        pGlobal->gfdEPLGlobalLight->diffuse.r = pGlobal->gfdEPLGlobalLightSaveE;
        pGlobal->gfdEPLGlobalLight->diffuse.g = pGlobal->gfdEPLGlobalLightSaveF;
        pGlobal->gfdEPLGlobalLight->diffuse.b = pGlobal->gfdEPLGlobalLightSaveG;
        pGlobal->gfdEPLGlobalLight->diffuse.a = pGlobal->gfdEPLGlobalLightSaveH;
        pGlobal->gfdEPLGlobalLight->specular.r = pGlobal->gfdEPLGlobalLightSaveI;
        pGlobal->gfdEPLGlobalLight->specular.g = pGlobal->gfdEPLGlobalLightSaveJ;
        pGlobal->gfdEPLGlobalLight->specular.b = pGlobal->gfdEPLGlobalLightSaveK;
        pGlobal->gfdEPLGlobalLight->specular.a = pGlobal->gfdEPLGlobalLightSaveL;
        pGlobal->gfdEPLGlobalLight->direction.x = pGlobal->gfdEPLGlobalLightSaveM;
        pGlobal->gfdEPLGlobalLight->direction.y = pGlobal->gfdEPLGlobalLightSaveN;
        pGlobal->gfdEPLGlobalLight->direction.z = pGlobal->gfdEPLGlobalLightSaveO;
    }
}

#else
#ifdef NON_MATCHING
// 25/40 words differ
void gfdEPLRestoreGlobalLight(void)
{
    gfdGlobal *pGlobal = &gfdGlb;

    if (pGlobal->gfdEPLGlobalLight) {
        pGlobal->gfdEPLGlobalLight->ambient.r = pGlobal->gfdEPLGlobalLightSaveA;
        pGlobal->gfdEPLGlobalLight->ambient.g = pGlobal->gfdEPLGlobalLightSaveB;
        pGlobal->gfdEPLGlobalLight->ambient.b = pGlobal->gfdEPLGlobalLightSaveC;
        pGlobal->gfdEPLGlobalLight->ambient.a = pGlobal->gfdEPLGlobalLightSaveD;
        pGlobal->gfdEPLGlobalLight->diffuse.r = pGlobal->gfdEPLGlobalLightSaveE;
        pGlobal->gfdEPLGlobalLight->diffuse.g = pGlobal->gfdEPLGlobalLightSaveF;
        pGlobal->gfdEPLGlobalLight->diffuse.b = pGlobal->gfdEPLGlobalLightSaveG;
        pGlobal->gfdEPLGlobalLight->diffuse.a = pGlobal->gfdEPLGlobalLightSaveH;
        pGlobal->gfdEPLGlobalLight->specular.r = pGlobal->gfdEPLGlobalLightSaveI;
        pGlobal->gfdEPLGlobalLight->specular.g = pGlobal->gfdEPLGlobalLightSaveJ;
        pGlobal->gfdEPLGlobalLight->specular.b = pGlobal->gfdEPLGlobalLightSaveK;
        pGlobal->gfdEPLGlobalLight->specular.a = pGlobal->gfdEPLGlobalLightSaveL;
        pGlobal->gfdEPLGlobalLight->direction.x = pGlobal->gfdEPLGlobalLightSaveM;
        pGlobal->gfdEPLGlobalLight->direction.y = pGlobal->gfdEPLGlobalLightSaveN;
        pGlobal->gfdEPLGlobalLight->direction.z = pGlobal->gfdEPLGlobalLightSaveO;
    }
}

#else
#ifdef NON_MATCHING
// 25/40 words differ
void gfdEPLRestoreGlobalLight(void)
{
    gfdGlobal *pGlobal = &gfdGlb;

    if (pGlobal->gfdEPLGlobalLight != NULL) {
        gfdLight *pLight = pGlobal->gfdEPLGlobalLight;
        pLight->ambient.r = pGlobal->gfdEPLGlobalLightSaveA;
        pLight->ambient.g = pGlobal->gfdEPLGlobalLightSaveB;
        pLight->ambient.b = pGlobal->gfdEPLGlobalLightSaveC;
        pLight->ambient.a = pGlobal->gfdEPLGlobalLightSaveD;
        pLight = pGlobal->gfdEPLGlobalLight;
        pLight->diffuse.r = pGlobal->gfdEPLGlobalLightSaveE;
        pLight->diffuse.g = pGlobal->gfdEPLGlobalLightSaveF;
        pLight->diffuse.b = pGlobal->gfdEPLGlobalLightSaveG;
        pLight->diffuse.a = pGlobal->gfdEPLGlobalLightSaveH;
        pLight = pGlobal->gfdEPLGlobalLight;
        pLight->specular.r = pGlobal->gfdEPLGlobalLightSaveI;
        pLight->specular.g = pGlobal->gfdEPLGlobalLightSaveJ;
        pLight->specular.b = pGlobal->gfdEPLGlobalLightSaveK;
        pLight->specular.a = pGlobal->gfdEPLGlobalLightSaveL;
        pLight = pGlobal->gfdEPLGlobalLight;
        pLight->direction.x = pGlobal->gfdEPLGlobalLightSaveM;
        pLight->direction.y = pGlobal->gfdEPLGlobalLightSaveN;
        pLight->direction.z = pGlobal->gfdEPLGlobalLightSaveO;
    }
}

#else
#ifdef NON_MATCHING
// 36/40 words differ
void gfdEPLRestoreGlobalLight(void)
{
    gfdGlobal *pGlobal = &gfdGlb;

    if (pGlobal->gfdEPLGlobalLight)
    {
        gfdLight *pLight = pGlobal->gfdEPLGlobalLight;

        pLight->ambient.r = pGlobal->gfdEPLGlobalLightSaveA;
        pLight->ambient.g = pGlobal->gfdEPLGlobalLightSaveB;
        pLight->ambient.b = pGlobal->gfdEPLGlobalLightSaveC;
        pLight->ambient.a = pGlobal->gfdEPLGlobalLightSaveD;
        pLight = pGlobal->gfdEPLGlobalLight;
        pLight->diffuse.r = pGlobal->gfdEPLGlobalLightSaveE;
        pLight->diffuse.g = pGlobal->gfdEPLGlobalLightSaveF;
        pLight->diffuse.b = pGlobal->gfdEPLGlobalLightSaveG;
        pLight->diffuse.a = pGlobal->gfdEPLGlobalLightSaveH;
        pLight = pGlobal->gfdEPLGlobalLight;
        pLight->specular.r = pGlobal->gfdEPLGlobalLightSaveI;
        pLight->specular.g = pGlobal->gfdEPLGlobalLightSaveJ;
        pLight->specular.b = pGlobal->gfdEPLGlobalLightSaveK;
        pLight->specular.a = pGlobal->gfdEPLGlobalLightSaveL;
        pLight = pGlobal->gfdEPLGlobalLight;
        pLight->direction.x = pGlobal->gfdEPLGlobalLightSaveM;
        pLight->direction.y = pGlobal->gfdEPLGlobalLightSaveN;
        pLight->direction.z = pGlobal->gfdEPLGlobalLightSaveO;
    }
}

#else
#ifdef NON_MATCHING
// 36/40 words differ
void gfdEPLRestoreGlobalLight(void)
{
    gfdGlobal *pGlobal = &gfdGlb;

    if (pGlobal->gfdEPLGlobalLight)
    {
        gfdLight *pLight = pGlobal->gfdEPLGlobalLight;

        pLight->ambient.r = pGlobal->gfdEPLGlobalLightSaveA;
        pLight->ambient.g = pGlobal->gfdEPLGlobalLightSaveB;
        pLight->ambient.b = pGlobal->gfdEPLGlobalLightSaveC;
        pLight->ambient.a = pGlobal->gfdEPLGlobalLightSaveD;
        pLight = pGlobal->gfdEPLGlobalLight;
        pLight->diffuse.r = pGlobal->gfdEPLGlobalLightSaveE;
        pLight->diffuse.g = pGlobal->gfdEPLGlobalLightSaveF;
        pLight->diffuse.b = pGlobal->gfdEPLGlobalLightSaveG;
        pLight->diffuse.a = pGlobal->gfdEPLGlobalLightSaveH;
        pLight = pGlobal->gfdEPLGlobalLight;
        pLight->specular.r = pGlobal->gfdEPLGlobalLightSaveI;
        pLight->specular.g = pGlobal->gfdEPLGlobalLightSaveJ;
        pLight->specular.b = pGlobal->gfdEPLGlobalLightSaveK;
        pLight->specular.a = pGlobal->gfdEPLGlobalLightSaveL;
        pLight = pGlobal->gfdEPLGlobalLight;
        pLight->direction.x = pGlobal->gfdEPLGlobalLightSaveM;
        pLight->direction.y = pGlobal->gfdEPLGlobalLightSaveN;
        pLight->direction.z = pGlobal->gfdEPLGlobalLightSaveO;
    }
}

#else
#ifdef NON_MATCHING
// 25/40 words differ
void gfdEPLRestoreGlobalLight(void)
{
    gfdGlobal *pGlobal = appResrcSysBase;

    if (pGlobal->gfdEPLGlobalLight) {
        pGlobal->gfdEPLGlobalLight->ambient.r = pGlobal->gfdEPLGlobalLightSaveA;
        pGlobal->gfdEPLGlobalLight->ambient.g = pGlobal->gfdEPLGlobalLightSaveB;
        pGlobal->gfdEPLGlobalLight->ambient.b = pGlobal->gfdEPLGlobalLightSaveC;
        pGlobal->gfdEPLGlobalLight->ambient.a = pGlobal->gfdEPLGlobalLightSaveD;
        gfdLight *pDiffuse = pGlobal->gfdEPLGlobalLight;
        pDiffuse->diffuse.r = pGlobal->gfdEPLGlobalLightSaveE;
        pDiffuse->diffuse.g = pGlobal->gfdEPLGlobalLightSaveF;
        pDiffuse->diffuse.b = pGlobal->gfdEPLGlobalLightSaveG;
        pDiffuse->diffuse.a = pGlobal->gfdEPLGlobalLightSaveH;
        gfdLight *pSpecular = pGlobal->gfdEPLGlobalLight;
        pSpecular->specular.r = pGlobal->gfdEPLGlobalLightSaveI;
        pSpecular->specular.g = pGlobal->gfdEPLGlobalLightSaveJ;
        pSpecular->specular.b = pGlobal->gfdEPLGlobalLightSaveK;
        pSpecular->specular.a = pGlobal->gfdEPLGlobalLightSaveL;
        gfdLight *pDirection = pGlobal->gfdEPLGlobalLight;
        pDirection->direction.x = pGlobal->gfdEPLGlobalLightSaveM;
        pDirection->direction.y = pGlobal->gfdEPLGlobalLightSaveN;
        pDirection->direction.z = pGlobal->gfdEPLGlobalLightSaveO;
    }
}
#else
INCLUDE_ASM(gfdEPLRestoreGlobalLight);
#endif

#endif

#endif

#endif

#endif

#endif
