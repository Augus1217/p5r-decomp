#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParts.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/utility/gfdName.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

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
INCLUDE_ASM(gfdEPLReleaseDelayedAsync);
#endif

INCLUDE_ASM(gfdEPLDestroy);
INCLUDE_ASM(gfdEPLClone);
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
INCLUDE_ASM(gfdEPLSetNode);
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
INCLUDE_ASM(gfdEPLReset);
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

INCLUDE_ASM(gfdEPLCheckEnd);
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
INCLUDE_ASM(gfdEPLStreamRead);
INCLUDE_ASM(gfdEPLLoadAsync);
INCLUDE_ASM(gfdEPLStreamReadJob);
INCLUDE_ASM(gfdEPLLoadAsyncFromFile);
INCLUDE_ASM(gfdEPLLoadAsyncFromFileJob);
INCLUDE_ASM(gfdEPLLoadFromFile);
INCLUDE_ASM(gfdEPLMarkDirty);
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
INCLUDE_ASM(gfdEPLLeafSetVisible);
INCLUDE_ASM(gfdEPLLeafUpdate);
INCLUDE_ASM(gfdEPLLeafUpdateTransform);
INCLUDE_ASM(gfdEPLLeafUpdateBillboardJob);
INCLUDE_ASM(gfdEPLLeafStreamRead);
INCLUDE_ASM(gfdEPLLeafStreamWrite);
INCLUDE_ASM(gfdEPLSetGlobalLight);
gfdLight *gfdEPLGetGlobalLight(void)
{
    return *(gfdLight **)(appResrcSysBase + 10952);
}

INCLUDE_ASM(gfdEPLRestoreGlobalLight);
