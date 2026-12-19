#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdEPLReleaseDelayed);
INCLUDE_ASM(gfdEPLRelease);
INCLUDE_ASM(gfdEPLReleaseDelayedAsync);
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

INCLUDE_ASM(gfdEPLSetNode);
INCLUDE_ASM(gfdEPLApplyKey);
INCLUDE_ASM(gfdEPLSetColor);
INCLUDE_ASM(gfdEPLSetScale);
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
INCLUDE_ASM(gfdEPLIsVisible);
#ifdef NON_MATCHING
// 3/4 words differ
void gfdEPLSetCulled(gfdEPLCullFlags *a0, char a1)
{
    if (a1 & 1) {
        a0->flags = (a0->flags & 0xFFFFFFF7) | 8;
    } else {
        a0->flags = a0->flags & 0xFFFFFFF7;
    }
}

#else
INCLUDE_ASM(gfdEPLSetCulled);
#endif

INCLUDE_ASM(gfdEPLSetRealTime);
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
INCLUDE_ASM(gfdEPLCheckLoop);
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

INCLUDE_ASM(gfdEPLIsCloneable);
INCLUDE_ASM(gfdEPLLeafRelease);
INCLUDE_ASM(gfdEPLLeafClone);
INCLUDE_ASM(gfdEPLLeafApplyKey);
INCLUDE_ASM(gfdEPLLeafSetVisible);
INCLUDE_ASM(gfdEPLLeafUpdate);
INCLUDE_ASM(gfdEPLLeafUpdateTransform);
INCLUDE_ASM(gfdEPLLeafUpdateBillboardJob);
INCLUDE_ASM(gfdEPLLeafStreamRead);
INCLUDE_ASM(gfdEPLLeafStreamWrite);
INCLUDE_ASM(gfdEPLSetGlobalLight);
INCLUDE_ASM(gfdEPLGetGlobalLight);
INCLUDE_ASM(gfdEPLRestoreGlobalLight);
