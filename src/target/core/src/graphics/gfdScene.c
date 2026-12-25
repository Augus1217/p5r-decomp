#include "include_asm.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/core/src/graphics/gfdObject.h"

INCLUDE_ASM(gfdSceneFieldFindByName);
INCLUDE_ASM(gfdSceneFieldFindByObject);
void gfdSceneFieldSetSyncObject(gfdSceneField *pField, gfdObject *pSync)
{
    if (pField->sync)
    {
        gfdObjectReleaseDelayed((gfdObject *)pField->sync);
    }
    pField->sync = pSync;
    if (pSync)
    {
        gfdObjectAddRef(pSync);
    }
}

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
void gfdSceneSetCamera(gfdScene *pScene, gfdCamera *pCamera)
{
    if (pScene->pCamera)
    {
        gfdCameraReleaseDelayed(pScene->pCamera);
    }
    pScene->pCamera = pCamera;
    if (pCamera)
    {
        gfdCameraAddRef(pCamera);
    }
}

gfdCamera *gfdSceneGetCamera(gfdScene *pScene)
{
    return pScene->pCamera;
}

INCLUDE_ASM(gfdSceneSetLight);
INCLUDE_ASM(gfdSceneGetLight);
INCLUDE_ASM(gfdSceneSetShadowLight);
INCLUDE_ASM(gfdSceneGetField);
INCLUDE_ASM(gfdSceneFieldSetIndividualLight);
gfdLight *gfdSceneGetIndependenceLight(gfdScene *pScene)
{
    return (gfdLight *)pScene->pLightE;
}

INCLUDE_ASM(gfdSceneSetQuake);
gfdQuake *gfdSceneGetQuake(gfdScene *pScene)
{
    return (gfdQuake *)pScene->pQuake;
}

INCLUDE_ASM(gfdSceneSetNodeHierarchy);
void gfdSceneSetFrequency(gfdScene *pScene, f32 frequency)
{
    pScene->frequency = frequency;
}

f32 gfdSceneGetFrequency(gfdScene *pScene)
{
    return pScene->frequency;
}

u32 gfdSceneAddRef(gfdScene *pScene)
{
    return gfdAtomicIncrement(&pScene[1].refCount);
}

INCLUDE_ASM(gfdSceneDestroy);
INCLUDE_ASM(gfdSceneFieldRelease);
INCLUDE_ASM(gfdChipCreate);
INCLUDE_ASM(j_gfdChipFree_5);
INCLUDE_ASM(gfdAnimHolderApply);
INCLUDE_ASM(gfdChipStreamRead);
INCLUDE_ASM(gfdChipStreamWrite);
