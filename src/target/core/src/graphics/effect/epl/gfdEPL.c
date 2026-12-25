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

#ifdef NON_MATCHING
// 4/24 words differ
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

#else
INCLUDE_ASM(gfdEPLReleaseDelayed);
#endif

INCLUDE_ASM(gfdEPLRelease);
#ifdef NON_MATCHING
// 5/18 words differ
void gfdEPLReleaseDelayedAsync(gfdEPL *pEPL)
{
    if (!gfdAtomicDecrement(&pEPL->refCount)) {
        u32 delayFrame = gfdDelayedProcGetDelayFrame();
        gfdDelayedProcEnqueue((gfdMesh *)pEPL, (u64)gfdEPLDestroy, delayFrame);
    }
}

#else
#ifdef NON_MATCHING
// 5/20 words differ
void gfdEPLReleaseDelayedAsync(gfdEPL *pEPL)
{
    if (!gfdAtomicDecrement(&pEPL->refCount)) {
        u32 delayFrame = gfdDelayedProcGetDelayFrame();
        gfdDelayedProcEnqueue((gfdMesh *)pEPL, (u64)gfdEPLDestroy, delayFrame);
    }
}
#else
INCLUDE_ASM(gfdEPLReleaseDelayedAsync);
#endif

#endif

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
INCLUDE_ASM(gfdEPLClone);
#endif

INCLUDE_ASM(gfdEPLCloneInside);
INCLUDE_ASM(gfdEPLCreate);
u32 gfdEPLAddRef(gfdEPL *pEPL)
{
    return gfdAtomicIncrement(&pEPL->refCount);
}

INCLUDE_ASM(gfdEPLCloneAsyncJob);
gfdNode *gfdEPLGetNode(gfdEPL * pCamera)
{
    return (gfdNode *)pCamera->object.parent;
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
INCLUDE_ASM(gfdEPLSetNode);
#endif

#endif

void gfdEPLApplyKey(gfdEPL * s64, gfdKeyTrack *)
{
}

void gfdEPLSetColor(gfdEPL * a0, gfdRGBA * a1)
{
    a0->rgba = *a1;
}

#ifdef NON_MATCHING
// 5/5 words differ
void gfdEPLSetScale(gfdEPL *pEPL, _VmathVector3 *pScale)
{
    pEPL->scale.x = pScale->x;
    pEPL->scale.y = pScale->y;
    pEPL->scale.z = pScale->z;
}

#else
INCLUDE_ASM(gfdEPLSetScale);
#endif

INCLUDE_ASM(gfdEPLNodeEvaluateTransform);
INCLUDE_ASM(gfdEPLNodeSyncFromSource);
INCLUDE_ASM(gfdEPLMatrixMultiply);
INCLUDE_ASM(gfdEPLNodeEvaluateTransformRecursive);
INCLUDE_ASM(gfdEPLSyncUpdate);
INCLUDE_ASM(gfdEPLPlayerAdvance);
INCLUDE_ASM(gfdEPLSyncUpdateJob);
INCLUDE_ASM(gfdEPLUpdate);
INCLUDE_ASM(gfdEPLRender);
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

INCLUDE_ASM(gfdEPLSetVisible);
s32 gfdEPLIsVisible(gfdEPLParam *pEPL)
{
    return (pEPL->flags >> 2) & 1;
}

void gfdEPLSetCulled(gfdEPLCullFlags *a0, bool a1)
{
    if (a1 & 1) {
        a0->flags = (a0->flags & 0xFFFFFFF7) | 8;
    } else {
        a0->flags = a0->flags & 0xFFFFFFF7;
    }
}


void gfdEPLSetRealTime(gfdEPLRealTimeFlags *a0, bool a1)
{
    if (a1) {
        a0->flags = (a0->flags & 0xFFFFFFEF) | 0x10;
    } else {
        a0->flags = a0->flags & 0xFFFFFFEF;
    }
}

s32 gfdEPLIsRealTime(gfdEPLParam *a0)
{
    return (a0->flags >> 4) & 1;
}

#ifdef NON_MATCHING
// 1/3 words differ
char gfdEPLCheckLoop(gfdEPL *pEPL)
{
    return pEPL->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/3 words differ
char gfdEPLCheckLoop(gfdEPL *pEPL)
{
    return pEPL->flags & 1;
}

#else
INCLUDE_ASM(gfdEPLCheckLoop);
#endif

#endif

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

f32 gfdEPLGetSpeed(gfdEPLParam *a0)
{
    return a0->weight;
}

f32 gfdEPLGetScale(gfdEPLScaleState *a0)
{
    return a0->scale;
}

INCLUDE_ASM(gfdEPLLoadAsyncJob);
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
INCLUDE_ASM(gfdEPLStreamRead);
#endif

INCLUDE_ASM(gfdEPLLoadAsync);
INCLUDE_ASM(gfdEPLStreamReadJob);
INCLUDE_ASM(gfdEPLLoadAsyncFromFile);
INCLUDE_ASM(gfdEPLLoadAsyncFromFileJob);
INCLUDE_ASM(gfdEPLLoadFromFile);
void gfdEPLMarkDirty(gfdEPLObject *a0)
{
    if (a0->attrFlags & 0x10) {
        a0->flags |= 0x80000000;
    }
}

INCLUDE_ASM(gfdEPLStreamReadInside);
INCLUDE_ASM(gfdEPLStreamWrite);
char gfdEPLCheckPrepared(gfdEPL * pTexture)
{
    return pTexture->dirty >= 0;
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

INCLUDE_ASM(gfdEPLLeafClone);
INCLUDE_ASM(gfdEPLLeafApplyKey);
#ifdef NON_MATCHING
// 6/12 words differ
void gfdEPLLeafSetVisible(gfdEPLLeaf *pLeaf, char visible)
{
    if (visible & 1) {
        pLeaf->flags |= 4;
    } else {
        pLeaf->flags &= ~4;
    }
    gfdEPLPartsSetVisible((gfdEPLParts *)pLeaf->parts, visible & 1);
}
#else
INCLUDE_ASM(gfdEPLLeafSetVisible);
#endif

INCLUDE_ASM(gfdEPLLeafUpdate);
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

INCLUDE_ASM(gfdEPLLeafStreamRead);
s32 gfdEPLLeafStreamWrite(gfdStream *pStream, gfdEPLLeaf *pLeaf)
{
    s32 size = gfdStreamWriteUInt32(pStream, pLeaf->flags);
    size += gfdNameStreamWrite(pStream, &pLeaf->name);
    return size + gfdEPLPartsStreamWrite(pStream, (gfdEPLParts *)pLeaf->parts);
}

INCLUDE_ASM(gfdEPLSetGlobalLight);
gfdLight *gfdEPLGetGlobalLight(void)
{
    return appResrcSysBase->gfdEPLGlobalLight;
}

INCLUDE_ASM(gfdEPLRestoreGlobalLight);
