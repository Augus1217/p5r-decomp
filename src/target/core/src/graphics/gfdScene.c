#include "include_asm.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdSceneFieldFindByName);
INCLUDE_ASM(gfdSceneFieldFindByObject);
INCLUDE_ASM(gfdSceneFieldSetSyncObject);
INCLUDE_ASM(gfdSceneSetIndependenceLight);
INCLUDE_ASM(gfdSceneFieldSetIlluminateLight);
INCLUDE_ASM(gfdSceneCreate);
INCLUDE_ASM(gfdSceneOperationDefaultUpdate);
#ifdef NON_MATCHING
// 4/24 words differ
void gfdSceneReleaseDelayed(gfdScene *pScene)
{
    s32 delayFrame = gfdDelayedProcGetDelayFrame();

    if (!gfdAtomicDecrement(&pScene[1].refCount))
    {
        if (delayFrame)
        {
            gfdDelayedProcQueue(pScene, (void (*)(void *))gfdSceneDestroy, delayFrame);
        }
        else
        {
            gfdSceneDestroy(pScene);
        }
    }
}
#else
INCLUDE_ASM(gfdSceneReleaseDelayed);
#endif

#ifdef NON_MATCHING
// 4/24 words differ
void gfdSceneRelease(gfdScene *pScene)
{
    s32 delayForceFrame = gfdDelayedProcGetDelayForceFrame();

    if (!gfdAtomicDecrement(&pScene[1].refCount))
    {
        if (delayForceFrame)
        {
            gfdDelayedProcQueue(pScene, (void (*)(void *))gfdSceneDestroy, delayForceFrame);
        }
        else
        {
            gfdSceneDestroy(pScene);
        }
    }
}
#else
INCLUDE_ASM(gfdSceneRelease);
#endif

INCLUDE_ASM(gfdSceneIsVisible);
INCLUDE_ASM(gfdSceneSetCulled);
s32 gfdSceneIsCulled(gfdSceneStateQuery *a0)
{
    return (a0->queryFlags >> 4) & 1;
}

INCLUDE_ASM(gfdSceneUpdate);
INCLUDE_ASM(gfdSceneRender);
INCLUDE_ASM(gfdSceneMatrixMultiply);
INCLUDE_ASM(gfdSceneDrawObjects);
INCLUDE_ASM(gfdSceneAdd);
INCLUDE_ASM(gfdSceneAddPlacementLight);
INCLUDE_ASM(gfdSceneRemoveDelayed);
INCLUDE_ASM(gfdSceneCopyNodesToBuffer);
INCLUDE_ASM(gfdSceneLightRemoveDelayed);
INCLUDE_ASM(gfdSceneRemoveDelayedPlacementLight);
INCLUDE_ASM(gfdSceneSetCamera);
INCLUDE_ASM(gfdSceneGetCamera);
INCLUDE_ASM(gfdSceneSetLight);
INCLUDE_ASM(gfdSceneGetLight);
INCLUDE_ASM(gfdSceneSetShadowLight);
INCLUDE_ASM(gfdSceneGetField);
INCLUDE_ASM(gfdSceneFieldSetIndividualLight);
INCLUDE_ASM(gfdSceneGetIndependenceLight);
INCLUDE_ASM(gfdSceneSetQuake);
INCLUDE_ASM(gfdSceneGetQuake);
INCLUDE_ASM(gfdSceneSetNodeHierarchy);
INCLUDE_ASM(gfdSceneSetFrequency);
f32 gfdSceneGetFrequency(gfdScene *pScene)
{
    return pScene->frequency;
}

INCLUDE_ASM(gfdSceneAddRef);
INCLUDE_ASM(gfdSceneDestroy);
INCLUDE_ASM(gfdSceneFieldRelease);
INCLUDE_ASM(gfdChipCreate);
INCLUDE_ASM(j_gfdChipFree_5);
INCLUDE_ASM(gfdAnimHolderApply);
INCLUDE_ASM(gfdChipStreamRead);
INCLUDE_ASM(gfdChipStreamWrite);
