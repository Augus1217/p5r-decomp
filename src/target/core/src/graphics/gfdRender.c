#include "include_asm.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"

#ifdef NON_MATCHING
// 15/24 words differ
void gfdRenderSetScene(u32 index, gfdScene *pScene)
{
    gfdGlobal *pGlobal = &gfdGlb;
    gfdScene **ppSlot = &pGlobal->gfdScenePrimary + index;
    gfdScene *pOld = *ppSlot;

    if (pOld != NULL)
    {
        gfdSceneReleaseDelayed(pOld);
    }
    *ppSlot = pScene;
    if (pScene != NULL)
    {
        gfdSceneAddRef(pScene);
        pScene->refCount = index;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void gfdRenderSetScene(u32 index, gfdScene *pScene)
{
    gfdScene *pOld;
    gfdScene **pTable = &gfdGlb.gfdScenePrimary;

    pOld = pTable[index];
    if (pOld) {
        gfdSceneReleaseDelayed(pOld);
    }
    pTable[index] = pScene;
    if (pScene) {
        gfdSceneAddRef(pScene);
        pScene->refCount = index;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void gfdRenderSetScene(u32 index, gfdScene *pScene)
{
    gfdScene **ppSlot = &gfdGlb.gfdScenePrimary;

    ppSlot += index;
    if (*ppSlot != NULL)
    {
        gfdSceneReleaseDelayed(*ppSlot);
    }
    *ppSlot = pScene;
    if (pScene != NULL)
    {
        gfdSceneAddRef(pScene);
        pScene->refCount = index;
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void gfdRenderSetScene(u32 index, gfdScene *pScene)
{
    gfdGlobal *pGlobal = (gfdGlobal *)((u8 *)appResrcSysBase + index * sizeof(gfdScene *));
    gfdScene **ppSlot = &pGlobal->gfdScenePrimary;
    gfdScene *pOld = *ppSlot;

    if (pOld != NULL)
    {
        gfdSceneReleaseDelayed(pOld);
    }
    *ppSlot = pScene;
    if (pScene != NULL)
    {
        gfdSceneAddRef(pScene);
        pScene->refCount = index;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void gfdRenderSetScene(u32 index, gfdScene *pScene)
{
    gfdScene **ppSlot = &appResrcSysBase->gfdScenePrimary + index;

    if (*ppSlot != NULL)
    {
        gfdSceneReleaseDelayed(*ppSlot);
    }
    *ppSlot = pScene;
    if (pScene != NULL)
    {
        gfdSceneAddRef(pScene);
        pScene->refCount = index;
    }
}
#else
INCLUDE_ASM(gfdRenderSetScene);
#endif

#endif

#endif

#endif

#endif

gfdScene *gfdRenderGetState(u32 index)
{
    gfdScene **pTable = &gfdGlb.gfdScenePrimary;

    return pTable[index];
}

gfdCamera *gfdRenderGetSceneCamera(u32 no)
{
    gfdScene **pTable = &gfdGlb.gfdScenePrimary;
    gfdScene *pScene = pTable[no];

    if (pScene)
        return gfdSceneGetCamera(pScene);
    return NULL;
}

gfdLight *gfdRenderGetSceneLight(u32 type, u32 index)
{
    gfdScene **pTable = &gfdGlb.gfdScenePrimary;
    gfdScene *pScene = pTable[type];

    if (pScene)
        return gfdSceneGetLight(pScene, index);
    return NULL;
}

INCLUDE_ASM(gfdRenderStateSet);
INCLUDE_ASM(gfdRenderApplyState);
