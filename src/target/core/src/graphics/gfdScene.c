#include "include_asm.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/effect/gfdQuake.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdTerrain.h"
#include "target/core/src/graphics/gfdEnvironment.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdSceneFieldFindByName);
gfdSceneField *gfdSceneFieldFindByObject(gfdScene *pScene, gfdObject *pObject)
{
    gfdSceneField *pField = (gfdSceneField *)pScene->pFieldList;
    while (pField)
    {
        if ((gfdObject *)pField->object == pObject)
        {
            break;
        }
        pField = (gfdSceneField *)pField->linkAll.next;
    }
    return pField;
}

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
#ifdef NON_MATCHING
// 5/27 words differ
void gfdSceneFieldSetIlluminateLight(gfdSceneField *pSceneFld, u32 index, u8 illuminate)
{
    u8 *pIlluminate = &pSceneFld->light.illuminate[index];

    if (*pIlluminate != illuminate)
    {
        gfdSceneField_tag_0_t *pObject = pSceneFld->object;
        void *pContainer = pSceneFld->light.container;

        if (pObject->objKind == 2 && pContainer == NULL)
        {
            gfdMeshLightContainer_t *pNew = gfdLightContainerCreate();

            gfdMeshSetLightContainer((gfdMesh *)pObject, pNew);
            pSceneFld->light.container = pNew;
        }
        *pIlluminate = illuminate;
    }
}

#else
#ifdef NON_MATCHING
// 5/28 words differ
void gfdSceneFieldSetIlluminateLight(gfdSceneField *pSceneFld, u32 index, u8 illuminate)
{
    u8 *pIlluminate = &pSceneFld->light.illuminate[index];

    if (*pIlluminate != illuminate)
    {
        void *pContainer = pSceneFld->light.container;
        bool bCreate = pSceneFld->object->objKind == 2 && pContainer == NULL;

        if (bCreate)
        {
            gfdMeshLightContainer_t *pNew = gfdLightContainerCreate();

            gfdMeshSetLightContainer((gfdMesh *)pSceneFld->object, pNew);
            pSceneFld->light.container = pNew;
        }
        *pIlluminate = illuminate;
    }
}

#else
void gfdSceneFieldSetIlluminateLight(gfdSceneField *pSceneFld, u32 index, u8 illuminate)
{
    if (pSceneFld->light.illuminate[index] != illuminate)
    {
        if ((pSceneFld->object->objKind == 2) & (pSceneFld->light.container == NULL))
        {
            gfdMeshLightContainer_t *pContainer = gfdLightContainerCreate();

            gfdMeshSetLightContainer((gfdMesh *)pSceneFld->object, pContainer);
            pSceneFld->light.container = pContainer;
        }
        pSceneFld->light.illuminate[index] = illuminate;
    }
}

#endif

#endif

#ifdef NON_MATCHING
// 19/41 words differ
gfdScene *gfdSceneCreate(void)
{
    gfdSceneData *pData = (gfdSceneData *)gfdMemAllocCore(512);

    gfdDevMemSetZero(pData, 440);
    pData->pLight = gfdLightCreate(1);
    pData->pLightAux = gfdLightCreate(1);
    pData->scale = 0x3F800000;
    gfdDevMemSetZero(&pData->paramBlock, 64);
    pData->paramBlock = 0;
    pData->layerMask = 15;
    pData->mode = 0;
    pData->shadowRange = 0x3F40000043960000LL;
    pData->shadowBias = 0x3C8EFA353C8EFA35LL;
    pData->intensity = 0x3F800000;
    pData->pUpdate = gfdSceneOperationDefaultUpdate;
    pData->pParamBlock = &pData->paramBlock;
    gfdMutexInitialize(&pData->mutex);
    gfdAtomicIncrement(&pData->refCount);
    return (gfdScene *)pData;
}

#else
#ifdef NON_MATCHING
// 20/48 words differ
gfdScene *gfdSceneCreate(void)
{
    gfdSceneData *pData = (gfdSceneData *)gfdMemAllocCore(512);

    gfdDevMemSetZero(pData, 440);
    pData->pLight = gfdLightCreate(1);
    pData->pLightAux = gfdLightCreate(1);
    pData->scale = 0x3F800000;
    gfdDevMemSetZero(&pData->paramBlock, 64);
    pData->paramBlock = 0;
    pData->layerMask = 15;
    pData->shadowRange = 0x3F40000043960000LL;
    pData->mode = 0;
    pData->shadowBias = 0x3C8EFA353C8EFA35LL;
    pData->intensity = 0x3F800000;
    pData->pUpdate = gfdSceneOperationDefaultUpdate;
    pData->pParamBlock = &pData->paramBlock;
    gfdMutexInitialize(&pData->mutex);
    gfdAtomicIncrement(&pData->refCount);
    return (gfdScene *)pData;
}

#else
#ifdef NON_MATCHING
// 12/48 words differ
gfdScene *gfdSceneCreate(void)
{
    gfdSceneData *pData = (gfdSceneData *)gfdMemAllocCore(512);

    gfdDevMemSetZero(pData, 440);
    pData->pLight = gfdLightCreate(1);
    pData->pLightAux = gfdLightCreate(1);
    pData->scale = 0x3F800000;
    gfdDevMemSetZero(&pData->paramBlock, 64);
    pData->paramBlock = 0;
    pData->layerMask = 15;
    pData->shadowRange = 0x3F40000043960000LL;
    pData->shadowBias = 0x3C8EFA353C8EFA35LL;
    pData->mode = 0;
    pData->intensity = 0x3F800000;
    pData->pUpdate = gfdSceneOperationDefaultUpdate;
    pData->pParamBlock = &pData->paramBlock;
    gfdMutexInitialize(&pData->mutex);
    gfdAtomicIncrement(&pData->refCount);
    return (gfdScene *)pData;
}

#else
#ifdef NON_MATCHING
// 2/48 words differ
gfdScene *gfdSceneCreate(void)
{
    gfdSceneData *pData = (gfdSceneData *)gfdMemAllocCore(512);

    gfdDevMemSetZero(pData, 440);
    pData->pLight = gfdLightCreate(1);
    pData->pLightAux = gfdLightCreate(1);
    pData->scale = 0x3F800000;
    gfdDevMemSetZero(&pData->paramBlock, 64);
    pData->paramBlock = 0;
    pData->layerMask = 15;
    pData->shadowRange = 0x3F40000043960000LL;
    pData->shadowBias = 0x3C8EFA353C8EFA35LL;
    pData->mode = 0;
    pData->intensity = 0x3F800000;
    pData->pUpdate = gfdSceneOperationDefaultUpdate;
    pData->pParamBlock = &pData->paramBlock;
    gfdMutexInitialize(&pData->mutex);
    gfdAtomicIncrement(&pData->refCount);
    return (gfdScene *)pData;
}

#else
#ifdef NON_MATCHING
// 3/48 words differ
gfdScene *gfdSceneCreate(void)
{
    gfdSceneData *pData = (gfdSceneData *)gfdMemAllocCore(512);

    gfdDevMemSetZero(pData, 440);
    pData->pLight = gfdLightCreate(1);
    pData->pLightAux = gfdLightCreate(1);
    pData->scale = 0x3F800000;
    gfdDevMemSetZero(&pData->paramBlock, 64);
    pData->paramBlock = 0;
    pData->layerMask = 15;
    pData->shadowRange = 0x3F40000043960000LL;
    pData->shadowBias = 0x3C8EFA353C8EFA35LL;
    pData->mode = 0;
    pData->intensity = 0x3F800000;
    pData->pUpdate = gfdSceneOperationDefaultUpdate;
    pData->pParamBlock = &pData->paramBlock;
    gfdMutexInitialize(&pData->mutex);
    gfdAtomicIncrement(&pData->refCount);
    return (gfdScene *)pData;
}

#else
INCLUDE_ASM(gfdSceneCreate);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdSceneOperationDefaultUpdate);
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


bool gfdSceneIsVisible(gfdSceneStateQuery *pScene)
{
    return (pScene->queryFlags & 8) == 0;
}

#ifdef NON_MATCHING
// 3/4 words differ
void gfdSceneSetCulled(gfdSceneStateSet *pScene, char bCulled)
{
    s32 culled = 0;
    s32 flags = pScene->stateFlags;

    if (bCulled & 1)
    {
        culled = 16;
    }
    pScene->stateFlags = (flags & 0xFFFFFFEF) | culled;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void gfdSceneSetCulled(gfdSceneStateSet *pScene, char bCulled)
{
    s32 culled;
    s32 flags = pScene->stateFlags;

    if (bCulled & 1)
    {
        culled = 16;
    }
    else
    {
        culled = 0;
    }
    pScene->stateFlags = (flags & ~16) | culled;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void gfdSceneSetCulled(gfdSceneStateSet *pScene, char bCulled)
{
    s32 flags = pScene->stateFlags;

    pScene->stateFlags = (bCulled & 1) ? (flags | 0x10) : (flags & ~0x10);
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void gfdSceneSetCulled(gfdSceneStateSet *pScene, char bCulled)
{
    s32 cullBit = 0;

    if (bCulled & 1)
    {
        cullBit = 16;
    }
    pScene->stateFlags = (pScene->stateFlags & ~16) | cullBit;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void gfdSceneSetCulled(gfdSceneStateSet *pScene, char bCulled)
{
    s32 flags = pScene->stateFlags;
    s32 culled = 0;

    if (bCulled & 1) {
        culled = 16;
    }
    pScene->stateFlags = (flags & 0xFFFFFFEF) | culled;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void gfdSceneSetCulled(gfdSceneStateSet *pScene, char bCulled)
{
    s32 cullBit;

    if (bCulled & 1)
    {
        cullBit = 16;
    }
    else
    {
        cullBit = 0;
    }
    pScene->stateFlags = (pScene->stateFlags & 0xFFFFFFEF) | cullBit;
}
#else
INCLUDE_ASM(gfdSceneSetCulled);
#endif

#endif

#endif

#endif

#endif

#endif

s32 gfdSceneIsCulled(gfdSceneStateQuery *pScene)
{
    return (pScene->queryFlags >> 4) & 1;
}

INCLUDE_ASM(gfdSceneUpdate);
INCLUDE_ASM(gfdSceneRender);
INCLUDE_ASM(gfdSceneMatrixMultiply);
INCLUDE_ASM(gfdSceneDrawObjects);
INCLUDE_ASM(gfdSceneAdd);
INCLUDE_ASM(gfdSceneAddPlacementLight);
char gfdSceneRemoveDelayed(gfdScene *pScene, gfdObject *pObject)
{
    gfdSceneField *pField = (gfdSceneField *)pScene->pFieldList;
    if (!pField)
    {
        return 0;
    }
    while ((gfdObject *)pField->object != pObject)
    {
        pField = (gfdSceneField *)pField->linkAll.next;
        if (!pField)
        {
            return 0;
        }
    }
    gfdSceneFieldRelease(pScene, pField, 1);
    return 1;
}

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

#ifdef NON_MATCHING
// 2/20 words differ
void gfdSceneSetLight(gfdScene *pScene, u32 index, gfdLight *pLight)
{
    gfdLight **ppBase = (gfdLight **)pScene + index;
    gfdLight **ppSlot = &ppBase[3];

    if (*ppSlot != NULL)
    {
        gfdLightReleaseDelayed(*ppSlot);
    }
    *ppSlot = pLight;
    if (pLight != NULL)
    {
        gfdLightAddRef(pLight);
    }
}

#else
void gfdSceneSetLight(gfdScene *pScene, u32 index, gfdLight *pLight)
{
    gfdLight **ppSlot = &pScene->apLight[index];

    if (*ppSlot != NULL)
    {
        gfdLightReleaseDelayed(*ppSlot);
    }
    *ppSlot = pLight;
    if (pLight != NULL)
    {
        gfdLightAddRef(pLight);
    }
}

#endif

gfdLight *gfdSceneGetLight(gfdScene *pScene, u32 index)
{
    return pScene->apLight[index];
}

#ifdef NON_MATCHING
// 2/20 words differ
void gfdSceneSetShadowLight(gfdScene *pScene, u32 index, gfdLight *pLight)
{
    gfdLight **ppBase = (gfdLight **)pScene + index;
    gfdLight **ppSlot = &ppBase[6];
    gfdLight *pOld = *ppSlot;

    if (pOld != NULL)
    {
        gfdLightReleaseDelayed(pOld);
    }
    *ppSlot = pLight;
    if (pLight != NULL)
    {
        gfdLightAddRef(pLight);
    }
}

#else
void gfdSceneSetShadowLight(gfdScene *pScene, u32 index, gfdLight *pLight)
{
    gfdLight **ppSlot = &pScene->apLight[(u64)index + 3];

    if (*ppSlot != NULL)
    {
        gfdLightReleaseDelayed(*ppSlot);
    }
    *ppSlot = pLight;
    if (pLight != NULL)
    {
        gfdLightAddRef(pLight);
    }
}

#endif

INCLUDE_ASM(gfdSceneGetField);
INCLUDE_ASM(gfdSceneFieldSetIndividualLight);
gfdLight *gfdSceneGetIndependenceLight(gfdScene *pScene)
{
    return pScene->apLight[4];
}

void gfdSceneSetQuake(gfdScene *pScene, gfdQuake *pQuake)
{
    gfdQuake *pOld = (gfdQuake *)pScene->pQuake;
    if (pOld)
    {
        gfdQuakeRelease(pOld);
    }
    pScene->pQuake = (s64)pQuake;
    if (pQuake)
    {
        gfdQuakeAddRef(pQuake);
    }
}

gfdQuake *gfdSceneGetQuake(gfdScene *pScene)
{
    return (gfdQuake *)pScene->pQuake;
}

void gfdSceneSetNodeHierarchy(gfdScene *pScene, gfdNode *pHierarchy)
{
    gfdNode *pOld = pScene->pHierarchy;
    if (pOld)
    {
        gfdNodeReleaseHierarchy(pOld);
        pScene->pHierarchy = NULL;
    }
    if (pHierarchy)
    {
        u32 flags = *(u32 *)&pScene->flags | 1;
        pScene->pHierarchy = pHierarchy;
        *(u32 *)&pScene->flags = flags;
    }
}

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

void gfdSceneDestroy(gfdScene *pScene)
{
    gfdLight *pLight;
    gfdLight *pNextLight;
    gfdSceneField *pField;
    gfdSceneField *pNextField;

    gfdLightRelease(pScene->apLight[5]);
    gfdLightRelease(pScene->apLight[6]);
    if (pScene->updateFn == gfdSceneOperationDefaultUpdate)
    {
        gfdSceneOperationDefault *pOperation = pScene->pObjectRef;

        if (pOperation->player != NULL)
        {
            gfdObjectReleaseDelayed((gfdObject *)pOperation->player);
            pOperation->player = NULL;
        }
    }
    if (pScene->pTerrain)
    {
        gfdVertexTerrainRelease(pScene->pTerrain);
    }
    pScene->pTerrain = 0;
    if (pScene->pHierarchy != NULL)
    {
        gfdNodeReleaseHierarchy(pScene->pHierarchy);
        pScene->pHierarchy = NULL;
    }
    if (pScene->apLight[4] != NULL)
    {
        gfdLightReleaseDelayed(pScene->apLight[4]);
    }
    pScene->apLight[4] = NULL;
    if (pScene->apLight[3] != NULL)
    {
        gfdLightReleaseDelayed(pScene->apLight[3]);
    }
    pScene->apLight[3] = NULL;
    if (pScene->apLight[0] != NULL)
    {
        gfdLightReleaseDelayed(pScene->apLight[0]);
    }
    pScene->apLight[0] = NULL;
    if (pScene->apLight[1] != NULL)
    {
        gfdLightReleaseDelayed(pScene->apLight[1]);
    }
    pScene->apLight[1] = NULL;
    if (pScene->apLight[2] != NULL)
    {
        gfdLightReleaseDelayed(pScene->apLight[2]);
    }
    pScene->apLight[2] = NULL;
    if (pScene->pQuake)
    {
        gfdQuakeRelease((gfdQuake *)pScene->pQuake);
    }
    pScene->pQuake = 0;
    if (pScene->pCamera != NULL)
    {
        gfdCameraReleaseDelayed(pScene->pCamera);
    }
    pScene->pCamera = NULL;
    if (pScene->pEnvironment)
    {
        gfdEnvironmentRelease(pScene->pEnvironment);
    }
    pScene->pEnvironment = 0;
    for (pField = (gfdSceneField *)pScene->pFieldList; pField != NULL; pField = pNextField)
    {
        pNextField = (gfdSceneField *)pField->linkAll.next;
        gfdSceneFieldRelease(pScene, pField, 0);
    }
    for (pLight = pScene->pResrcNode; pLight != NULL; pLight = pNextLight)
    {
        pNextLight = pLight->pShadowHead;
        gfdMemFree(pLight->prev);
        pLight->prev = NULL;
        pLight->flags &= 0x7FFFFFFF;
        gfdLightRelease(pLight);
    }
    for (pLight = pScene->pResrcNodeList; pLight != NULL; pLight = pNextLight)
    {
        pNextLight = pLight->pShadowHead;
        gfdMemFree(pLight->prev);
        pLight->prev = NULL;
        pLight->flags &= 0x7FFFFFFF;
        gfdLightRelease(pLight);
    }
    gfdMutexRelease(&pScene->mutex);
    gfdMemFree(pScene);
}

INCLUDE_ASM(gfdSceneFieldRelease);
INCLUDE_ASM(gfdChipCreate);
INCLUDE_ASM(j_gfdChipFree_5);
void gfdAnimHolderApply(gfdAnimHolder *pHolder, f32 *pParams)
{
    gfdAnimController *pAnimController = pHolder->pAnimController;
    if (pAnimController)
    {
        gfdAnimControllerSetAnimation(pAnimController, 0, *(u32 *)pParams, 0.0f, 1.0f, *((u32 *)pParams + 2));
        gfdAnimControllerSetSpeed(pAnimController, 0, pParams[1]);
    }
}

INCLUDE_ASM(gfdChipStreamRead);
INCLUDE_ASM(gfdChipStreamWrite);
