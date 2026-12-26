#include "include_asm.h"
#include "app/field/fldLocalEff.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldLocalResCopyOut);
INCLUDE_ASM(fldLocalResCopyIn);
#ifdef NON_MATCHING
// 13/19 words differ
void fldFlashbackInit(fldFlashbackState *pState)
{
    gfdDevMemSetZero(pState, 48);
    pState->state = 255;
    pState->valueMin = 0x437A000042A00000LL;
    pState->valueMax = 0x4040000040000000LL;
    pState->valueStep = 0x3F8000003F800000LL;
    pState->lifetime = 1097859072;
}

#else
#ifdef NON_MATCHING
// 13/19 words differ
void fldFlashbackInit(fldFlashbackState *pState)
{
    gfdDevMemSetZero(pState, 48);
    pState->state = 255;
    pState->valueMin = 0x437A000042A00000LL;
    pState->valueStep = 0x3F8000003F800000LL;
    pState->valueMax = 0x4040000040000000LL;
    pState->lifetime = 1097859072;
}

#else
INCLUDE_ASM(fldFlashbackInit);
#endif

#endif

void fldModelSetMeshFlags(s64 unused, appResrcUnit *pModel)
{
    gfdMesh *pMesh;
    appResrcUnit *pSlot;

    pMesh = appResrcGetMesh(pModel);
    gfdMeshSetStencilTestEnable(pMesh, 1);
    gfdMeshSetStencilOp(pMesh, 0, 2, 2);
    gfdMeshSetStencilFunc(pMesh, 7, 128, 255);
    pSlot = appResrcModelGetItemSlot(pModel, 0);
    if (pSlot != NULL)
    {
        pMesh = appResrcGetMesh(pSlot);
        gfdMeshSetStencilTestEnable(pMesh, 1);
        gfdMeshSetStencilOp(pMesh, 0, 2, 2);
        gfdMeshSetStencilFunc(pMesh, 7, 128, 255);
    }
    pSlot = appResrcModelGetItemSlot(pModel, 1);
    if (pSlot != NULL)
    {
        pMesh = appResrcGetMesh(pSlot);
        gfdMeshSetStencilTestEnable(pMesh, 1);
        gfdMeshSetStencilOp(pMesh, 0, 2, 2);
        gfdMeshSetStencilFunc(pMesh, 7, 128, 255);
    }
    pSlot = appResrcModelGetItemSlot(pModel, 2);
    if (pSlot != NULL)
    {
        pMesh = appResrcGetMesh(pSlot);
        gfdMeshSetStencilTestEnable(pMesh, 1);
        gfdMeshSetStencilOp(pMesh, 0, 2, 2);
        gfdMeshSetStencilFunc(pMesh, 7, 128, 255);
    }
    pSlot = appResrcModelGetItemSlot(pModel, 3);
    if (pSlot != NULL)
    {
        pMesh = appResrcGetMesh(pSlot);
        gfdMeshSetStencilTestEnable(pMesh, 1);
        gfdMeshSetStencilOp(pMesh, 0, 2, 2);
        gfdMeshSetStencilFunc(pMesh, 7, 128, 255);
    }
}

#ifdef NON_MATCHING
// 8/17 words differ
s64 fldTextureTaskUpdate(gfdTask *pTask)
{
    gfdTexture *pTexture = (gfdTexture *)pTask->workData;
    s64 result = 0;
    if (gfdTextureCheckPrepared(pTexture) & 1)
    {
        gfdTextureReleaseInside((gfdName *)pTexture);
        result = -1;
    }
    return result;
}

#else
INCLUDE_ASM(fldTextureTaskUpdate);
#endif

#ifdef NON_MATCHING
// 10/44 words differ
gfdTask *fldGhostFilterStart(gfdTask *pParent)
{
    gfdTask *pTask = gfdTaskFindByName("fld_ghost_filter");
    fldEffHandleState *pWork;
    if (pTask != NULL)
    {
        pWork = (fldEffHandleState *)pTask->workData;
        gfdDevMemSetZero(pWork, 32);
    }
    else
    {
        pWork = (fldEffHandleState *)gfdMemCalloc(1, 32);
        pTask = gfdTaskStartCore(pParent, "fld_ghost_filter", 11, 0, 0, 0, fldVltFilterTaskUpdate, 0, fldGhostFilterFree, pWork, 0);
    }
    pWork->state = 100;
    return pTask;
}
#else
INCLUDE_ASM(fldGhostFilterStart);
#endif

INCLUDE_ASM(fldVltFilterTaskUpdate);
void fldGhostFilterFree(gfdTask *pTask)
{
    gfdMemFree(pTask->workData);
}

INCLUDE_ASM(fldLocalEffHandleStart);
INCLUDE_ASM(fldLocalEffHandleEnd);
void fldLocalEffHandleSetAlpha(fldEffHandle *pHandle, char alpha)
{
    pHandle->pState->state = alpha;
}

#ifdef NON_MATCHING
// 2/3 words differ
const char *fldFieldDataPath(void)
{
    return (s64)"field/data/field.FGF";
}

#else
#ifdef NON_MATCHING
// 2/3 words differ
const char *fldFieldDataPath(void)
{
    return "field/data/field.FGF";
}

#else
INCLUDE_ASM(fldFieldDataPath);
#endif

#endif

INCLUDE_ASM(fldFieldDataLoad);
INCLUDE_ASM(j_gfdMemFree_15);
