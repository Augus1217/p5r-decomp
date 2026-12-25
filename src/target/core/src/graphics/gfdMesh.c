#include "include_asm.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/animation/gfdAnimationEffector.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

gfdMeshEmpty *gfdMeshEmptyCreate(void)
{
    gfdMesh *pMesh = (gfdMesh *)gfdMemAllocCore(sizeof(gfdMesh));

    gfdDevMemSetZero(pMesh, sizeof(gfdMesh));
    gfdObjectInitialize(&pMesh->object, 2);
    gfdAtomicIncrement(&pMesh->refCount.w[0]);
    return (gfdMeshEmpty *)pMesh;
}

#ifdef NON_MATCHING
// 4/24 words differ
void gfdMeshReleaseDelayed(gfdMesh *pMesh)
{
    s32 delayFrame = gfdDelayedProcGetDelayFrame();
    if (gfdAtomicDecrement(&pMesh->refCount.w[0]) == 0)
    {
        if (delayFrame != 0)
        {
            gfdDelayedProcQueue(pMesh, (void (*)(void *))gfdMeshDestroy, delayFrame);
        }
        else
        {
            gfdMeshDestroy(pMesh);
        }
    }
}

#else
INCLUDE_ASM(gfdMeshReleaseDelayed);
#endif

#ifdef NON_MATCHING
// 4/24 words differ
void gfdMeshRelease(gfdMesh *pMesh)
{
    s32 delayFrame = gfdDelayedProcGetDelayForceFrame();
    if (gfdAtomicDecrement(&pMesh->refCount.w[0]) == 0)
    {
        if (delayFrame != 0)
        {
            gfdDelayedProcQueue(pMesh, (void (*)(void *))gfdMeshDestroy, delayFrame);
        }
        else
        {
            gfdMeshDestroy(pMesh);
        }
    }
}

#else
INCLUDE_ASM(gfdMeshRelease);
#endif

#ifdef NON_MATCHING
// 5/18 words differ
void gfdMeshReleaseDelayedAsync(gfdMesh *pMesh)
{
    if (gfdAtomicDecrement(&pMesh->refCount.w[0]) == 0)
    {
        u32 delayFrame = gfdDelayedProcGetDelayFrame();

        gfdDelayedProcEnqueue(pMesh, (u64)gfdMeshDestroy, delayFrame);
    }
}
#else
INCLUDE_ASM(gfdMeshReleaseDelayedAsync);
#endif

INCLUDE_ASM(gfdMeshDestroy);
gfdMesh *gfdMeshClone(gfdMesh *pSrc)
{
    gfdMesh *pMesh = (gfdMesh *)gfdMemAllocCore(sizeof(gfdMesh));
    gfdDevMemSetZero(pMesh, sizeof(gfdMesh));
    gfdObjectInitialize(&pMesh->object, 2);
    gfdAtomicIncrement(&pMesh->refCount.w[0]);
    gfdMeshCloneInside(pMesh, pSrc);
    return pMesh;
}

INCLUDE_ASM(gfdMeshCloneInside);
INCLUDE_ASM(gfdMeshCloneAsync);
u32 gfdMeshAddRef(gfdMesh *pMesh)
{
    return gfdAtomicIncrement(&pMesh->refCount.w[0]);
}

INCLUDE_ASM(gfdMeshCloneAsyncJob);
void gfdMeshSetFlags(gfdMesh *pMesh, u32 flags)
{
    pMesh->flags |= flags;
}

void gfdMeshClearFlags(gfdMesh *pMesh, u32 flags)
{
    pMesh->flags &= ~flags;
}

INCLUDE_ASM(gfdMeshSetVisible);
#ifdef NON_MATCHING
// 3/4 words differ
char gfdMeshIsVisible(gfdMesh *pMesh)
{
    return !(pMesh->flags & 0x400);
}

#else
INCLUDE_ASM(gfdMeshIsVisible);
#endif

INCLUDE_ASM(gfdMeshSetCulled);
char gfdMeshIsCulled(gfdMesh *pMesh)
{
    return (pMesh->flags & 0x20) != 0;
}

#ifdef NON_MATCHING
// 5/5 words differ
void gfdMeshSetLightCullingEnable(gfdMesh *pMesh, char enable)
{
    s32 bit;

    if (enable & 1) {
        bit = 0x4000;
    } else {
        bit = 0;
    }
    pMesh->flags = (pMesh->flags & 0xFFFFBFFF) | bit;
}

#else
#ifdef NON_MATCHING
// 4/5 words differ
void gfdMeshSetLightCullingEnable(gfdMesh *pMesh, char enable)
{
    bool on = enable & 1;
    s32 flags = pMesh->flags & 0xFFFFBFFF;
    pMesh->flags = flags | (on ? 0x4000 : 0);
}

#else
INCLUDE_ASM(gfdMeshSetLightCullingEnable);
#endif

#endif

#ifdef NON_MATCHING
// 5/6 words differ
void gfdMeshSetLightVisibleEnable(gfdMesh *pMesh, char enable)
{
    s32 bit = 0x10000;
    if (enable & 1)
    {
        bit = 0;
    }
    pMesh->flags = (pMesh->flags & 0xFFFEFFFF) | bit;
}

#else
INCLUDE_ASM(gfdMeshSetLightVisibleEnable);
#endif

void gfdMeshSetRealTime(gfdMesh *pMesh, bool enable)
{
    s32 flags = pMesh->flags & 0xFFFFDFFF;
    pMesh->flags = flags | (enable ? 0x2000 : 0);
}

INCLUDE_ASM(sub_FA3620);
gfdNode *gfdMeshGetNode(gfdMesh * pCamera)
{
    return (gfdNode *)pCamera->object.parent;
}

INCLUDE_ASM(gfdMeshSetNode);
INCLUDE_ASM(gfdMeshSyncUpdate);
INCLUDE_ASM(gfdMeshUpdate);
INCLUDE_ASM(gfdMeshUpdateCull);
INCLUDE_ASM(gfdMeshMultiplyMatrix);
INCLUDE_ASM(gfdMeshRender);
INCLUDE_ASM(gfdMeshClearGeometryFlags);
INCLUDE_ASM(gfdMeshSetGeometryMode);
void gfdMeshSetStencilTestEnable(gfdMesh *pMesh, bool enable)
{
    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->geometryArray;
    if (pList)
    {
        s32 num = pList->geometryCount;
        if (num >= 1)
        {
            gfdGeometryWork **ppGeometry = (gfdGeometryWork **)pList->pGeometries;
            char flag = enable;
            do
            {
                gfdGeometrySetStencilTestEnable(*ppGeometry++, flag);
            } while (--num);
        }
    }
}

void gfdMeshSetStencilOp(gfdMesh *pMesh, s32 fail, s32 zfail, s32 zpass)
{
    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->geometryArray;
    if (pList)
    {
        s32 num = pList->geometryCount;
        if (num >= 1)
        {
            gfdGeometryStencilOp **ppGeometry = (gfdGeometryStencilOp **)pList->pGeometries;
            do
            {
                gfdGeometrySetStencilOp(*ppGeometry++, fail, zfail, zpass);
            } while (--num);
        }
    }
}

void gfdMeshSetStencilFunc(gfdMesh *pMesh, s32 func, s32 ref, s32 mask)
{
    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->geometryArray;
    if (pList)
    {
        s32 num = pList->geometryCount;
        if (num >= 1)
        {
            gfdGeometryStencilFunc **ppGeometry = (gfdGeometryStencilFunc **)pList->pGeometries;
            do
            {
                gfdGeometrySetStencilFunc(*ppGeometry++, func, ref, mask);
            } while (--num);
        }
    }
}

void gfdMeshSetBlendEnable(gfdMesh *pMesh, char enable)
{
    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->geometryArray;
    if (pList)
    {
        s32 num = pList->geometryCount;
        if (num >= 1)
        {
            gfdGeometryBlendEnable **ppGeometry = (gfdGeometryBlendEnable **)pList->pGeometries;
            char flag = enable & 1;
            do
            {
                gfdGeometrySetBlendEnable(*ppGeometry++, flag);
            } while (--num);
        }
    }
}

void gfdMeshSetBlendFunc(gfdMeshInstance *a0, s16 a1, s16 a2, s16 a3, s16 a4)
{
    gfdMeshGeometryList *pList = a0->pGeometryList;

    if (pList != NULL)
    {
        s32 num = pList->geometryCount;

        if (num >= 1)
        {
            gfdGeometryBlendFunc **ppGeometry = (gfdGeometryBlendFunc **)pList->pGeometries;

            do
            {
                gfdGeometrySetBlendFunc(*ppGeometry++, a1, a2, a3, a4);
            } while (--num);
        }
    }
}

void gfdMeshSetDepth(gfdMesh *pMesh, char test, char write)
{
    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->geometryArray;

    if (pList != NULL)
    {
        s32 num = pList->geometryCount;

        if (num >= 1)
        {
            gfdGeometry **ppGeometry = (gfdGeometry **)pList->pGeometries;
            char depthTest = test & 1;
            char depthWrite = write & 1;

            do
            {
                gfdGeometrySetDepth(*ppGeometry++, depthTest, depthWrite);
            } while (--num);
        }
    }
}

void gfdMeshSetMaterialFlags(gfdMesh *pMesh, u32 flags)
{
    gfdMesh_tag_40_t *materialArray;
    gfdMaterial **pMaterials;
    s32 num;

    materialArray = pMesh->materialArray;
    if (materialArray) {
        num = materialArray->numMaterials;
        if (num > 0) {
            pMaterials = (gfdMaterial **)materialArray->pMaterials;
            do {
                gfdMaterial *pMaterial = *pMaterials++;
                gfdMaterialSetFlag(pMaterial, gfdMaterialGetFlag(pMaterial) | flags);
            } while (--num);
        }
    }
}

void gfdMeshClearMaterialFlags(gfdMesh *pMesh, u32 flags)
{
    gfdMesh_tag_40_t *materialArray;
    gfdMaterial **pMaterials;
    s32 num;
    u32 mask;

    materialArray = pMesh->materialArray;
    if (materialArray) {
        num = materialArray->numMaterials;
        if (num > 0) {
            pMaterials = (gfdMaterial **)materialArray->pMaterials;
            mask = ~flags;
            do {
                gfdMaterial *pMaterial = *pMaterials++;
                gfdMaterialSetFlag(pMaterial, gfdMaterialGetFlag(pMaterial) & mask);
            } while (--num);
        }
    }
}

void gfdMeshSetMaterialFlags2(gfdMesh *pMesh, u16 flags2)
{
    gfdMesh_tag_40_t *materialArray;
    gfdMaterial **pMaterials;
    s32 num;

    materialArray = pMesh->materialArray;
    if (materialArray) {
        num = materialArray->numMaterials;
        if (num > 0) {
            pMaterials = (gfdMaterial **)materialArray->pMaterials;
            do {
                gfdMaterial *pMaterial = *pMaterials++;
                gfdMaterialSetFlag2(pMaterial, gfdMaterialGetFlag2(pMaterial) | flags2);
            } while (--num);
        }
    }
}

void gfdMeshClearMaterialFlags2(gfdMesh *pMesh, u16 flags2)
{
    gfdMesh_tag_40_t *materialArray = pMesh->materialArray;
    if (materialArray)
    {
        s32 num = materialArray->numMaterials;
        if (num >= 1)
        {
            gfdMaterialCore **ppMaterial = (gfdMaterialCore **)materialArray->pMaterials;
            u16 mask = ~flags2;
            do
            {
                gfdMaterialCore *pMaterial = *ppMaterial++;
                s32 flag2 = gfdMaterialGetFlag2(pMaterial);
                gfdMaterialSetFlag2((gfdMaterial *)pMaterial, flag2 & mask);
            } while (--num);
        }
    }
}

INCLUDE_ASM(gfdMeshSetMaterialColor);
void gfdMeshSetMaterialColorOp(gfdMesh *pMesh, u8 op)
{
    gfdMesh_tag_40_t *materialArray = pMesh->materialArray;

    if (materialArray != NULL)
    {
        s32 num = materialArray->numMaterials;

        if (num >= 1)
        {
            gfdMaterialObject **ppMaterial = (gfdMaterialObject **)materialArray->pMaterials;

            do
            {
                gfdMaterialSetColorOp(*ppMaterial++, op);
            } while (--num);
        }
    }
}

INCLUDE_ASM(gfdMeshLoad);
#ifdef NON_MATCHING
// 1/25 words differ
gfdMesh *gfdMeshStreamRead(gfdStream *pStream)
{
    gfdMesh *pMesh = (gfdMesh *)gfdMemAllocCore(sizeof(gfdMesh));
    gfdDevMemSetZero(pMesh, sizeof(gfdMesh));
    gfdObjectInitialize(&pMesh->object, 2);
    gfdAtomicIncrement(&pMesh->refCount.w[0]);
    gfdMeshStreamReadInside(pStream, pMesh, 0);
    return pMesh;
}

#else
INCLUDE_ASM(gfdMeshStreamRead);
#endif

INCLUDE_ASM(gfdMeshLoadFromFile);
INCLUDE_ASM(gfdMeshLoadAsync);
#ifdef NON_MATCHING
// 3/25 words differ
void gfdMeshLoadAsyncJob(gfdJobWork *pWork)
{
    gfdMesh *pMesh = ((gfdMesh **)pWork->userData)[0];
    s64 path = pWork->userData[1];
    s64 size = pWork->userData[2];
    struct
    {
        s32 offset;
        s32 size;
        s64 path;
    } params;
    gfdStream *pStream;

    params.path = path;
    params.offset = 0;
    params.size = (s32)size;
    pStream = gfdStreamOpen(3, 1, (u64 *)&params);
    gfdMeshStreamReadInside(pStream, pMesh, 0);
    gfdStreamClose(pStream);
    pMesh->refCount.w[1] &= 0x7FFFFFFF;
}
#else
INCLUDE_ASM(gfdMeshLoadAsyncJob);
#endif

INCLUDE_ASM(gfdMeshLoadAsyncFromFile);
INCLUDE_ASM(gfdMeshReadFileJob);
INCLUDE_ASM(gfdMeshStreamReadInside);
INCLUDE_ASM(gfdMeshStreamWrite);
char gfdMeshCheckPrepared(gfdMesh *pMesh)
{
    return (u32)pMesh->refCount.w[1] >> 30 == 0;
}

void gfdMeshSetDirty(gfdMesh *pMesh, u32 mask)
{
    u32 bits;

    if (mask != 0)
    {
        bits = (mask & 1) | (((mask >> 1) & 1) << 29);
    }
    else
    {
        bits = 1;
    }
    pMesh->refCount.w[1] |= bits;
}

void gfdMeshClearDirty(gfdMesh *pMesh, u32 mask)
{
    if (mask)
    {
        pMesh->refCount.w[1] &= ~(mask & 1 | (((mask >> 1) & 1) << 29));
    }
}

bool gfdMeshCheckDirtied(gfdObject *pObject, u32 mask)
{
    gfdMesh *pMesh = (gfdMesh *)pObject;
    u32 bits;

    if (mask != 0)
    {
        bits = (((s32)(mask << 31) >> 31) & 5) | (((mask >> 1) & 1) << 29);
    }
    else
    {
        bits = 5;
    }
    if ((pMesh->refCount.w[1] & bits) != 0)
    {
        return true;
    }
    if ((bits & 1) != 0)
    {
        gfdMesh_tag_130_t *pSyncList = pMesh->pSyncList;

        if (pSyncList != NULL && pSyncList->pOwner != 0)
        {
            return true;
        }
    }
    return false;
}

INCLUDE_ASM(gfdMeshSetBoundingBox);
INCLUDE_ASM(gfdMeshAnimInterpolatorAlloc);
INCLUDE_ASM(gfdMeshCopyToAnimInterpolator);
INCLUDE_ASM(gfdMeshApplyAnimInterpolator);
INCLUDE_ASM(gfdMeshApplyAnimEffector);
INCLUDE_ASM(gfdMeshApplyNeckInterpolator);
INCLUDE_ASM(gfdMeshGetEffectorValue);
INCLUDE_ASM(gfdMeshGetEffectorFlag);
INCLUDE_ASM(gfdMeshUpdateSkinBoneMatrices);
gfdAnimController *gfdMeshGetAnimController(gfdMesh *pMesh)
{
    return (gfdAnimController *)pMesh->animController;
}

#ifdef NON_MATCHING
// 3/4 words differ
char gfdMeshIsCloneable(gfdMesh *pMesh)
{
    return (pMesh->flags & 0x800) == 0;
}

#else
#ifdef NON_MATCHING
// 3/4 words differ
char gfdMeshIsCloneable(gfdMesh *pMesh)
{
    char hi = pMesh->flags >> 8;
    return (hi & 8) == 0;
}

#else
INCLUDE_ASM(gfdMeshIsCloneable);
#endif

#endif

void gfdMeshResetPhysics(gfdMesh *pMesh, s32 resetIteration)
{
    gfdMesh_tag_90_t *physicsSector = pMesh->physicsSector;

    if (physicsSector != NULL)
    {
        if (pMesh->hierarchy != NULL)
        {
            physicsSector->resetIteration = resetIteration;
            pMesh->flags |= 0x10000000;
        }
    }
}

INCLUDE_ASM(gfdMeshResetEffects);
INCLUDE_ASM(gfdMeshSetEffectSpeed);
INCLUDE_ASM(gfdMeshDetachAllEffects);
INCLUDE_ASM(gfdMeshSetLightContainer);
gfdMeshLightContainer_t *gfdMeshGetLightContainer(gfdMesh *pMesh)
{
    return (gfdMeshLightContainer_t *)pMesh->property;
}

INCLUDE_ASM(gfdMeshLinkAnimations);
INCLUDE_ASM(gfdMeshAnimationLink);
INCLUDE_ASM(gfdMeshSetAnimationEntries);
INCLUDE_ASM(gfdMeshUpdateAnimController);
INCLUDE_ASM(gfdMeshAnimationLoadInside);
INCLUDE_ASM(gfdMeshAnimationLoadFromFile);
INCLUDE_ASM(gfdMeshAnimationLoadAsync);
INCLUDE_ASM(gfdMeshAnimationApplyStream);
INCLUDE_ASM(gfdMeshLoadAnimationFileAsync);
INCLUDE_ASM(gfdMeshAnimationApplyFile);
INCLUDE_ASM(gfdMeshBaseAnimationReleaseRange);
INCLUDE_ASM(gfdMeshBaseAnimationReleaseAll);
INCLUDE_ASM(gfdMeshBaseAnimationReleaseRangeAsync);
INCLUDE_ASM(gfdMeshBaseAnimationReleaseAllAsync);
#ifdef NON_MATCHING
// 13/66 words differ
gfdItemArray *gfdMeshAdditionalAnimationReleaseRange(gfdMeshAnimHolder *a0, s32 a1, s32 a2, char a3)
{
    if (a0->pAnimController)
    {
        if (gfdAnimControllerGetAdditionalAnimationCount((gfdAnimController *)a0->pAnimController))
        {
            gfdAnimControllerClearAnimation((gfdAnimController *)a0->pAnimController, 0, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)a0->pAnimController, 1, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)a0->pAnimController, 2, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)a0->pAnimController, 3, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)a0->pAnimController, 4, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)a0->pAnimController, 5, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)a0->pAnimController, 6, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)a0->pAnimController, 7, 0.0f);
            if (a3 & 1)
            {
                return gfdAnimControllerReleaseAdditionalRangeAsync((gfdAnimController *)a0->pAnimController, a1, a2);
            }
            return gfdAnimControllerReleaseAdditionalRange((gfdAnimController *)a0->pAnimController, a1, a2);
        }
    }
    return 0;
}

#else
INCLUDE_ASM(gfdMeshAdditionalAnimationReleaseRange);
#endif

INCLUDE_ASM(gfdMeshCreateAttachmentObject);
s32 gfdMeshAttachObject(gfdMesh *pMesh, u32 helperID, gfdObject *pObject)
{
    gfdNode *pNode = gfdNodeFindByHelperID((gfdNodeHierarchy *)pMesh->hierarchy, helperID);

    if (pNode == NULL)
    {
        pNode = pMesh->hierarchy;
    }
    gfdMeshCreateAttachmentObject(pMesh, pNode, pObject)->id = helperID;
    return 1;
}

INCLUDE_ASM(gfdMeshAddAttachObject);
INCLUDE_ASM(gfdMeshDetachObject);
INCLUDE_ASM(gfdMeshReleaseAttachmentObject);
void gfdMeshDetachAll(gfdMesh *pMesh)
{
    gfdMesh_tag_130_t *pSyncList = pMesh->pSyncList;

    if (pSyncList != NULL)
    {
        gfdMeshSyncAttachmentObject *p = pSyncList->pHead;

        if (p != NULL)
        {
            do
            {
                gfdMeshSyncAttachmentObject *next = p->next;

                gfdMeshReleaseAttachmentObject(pMesh, p);
                p = next;
            } while (p != NULL);
            pSyncList = pMesh->pSyncList;
        }
        pSyncList->pHead = NULL;
    }
}

INCLUDE_ASM(gfdMeshRegistSyncCallback);
INCLUDE_ASM(gfdMeshEntrySyncObjectCallback);
void gfdMeshEntrySyncNeckCallback(gfdMesh *pMesh, void *func, void *userdata)
{
    if (pMesh->pSyncList == NULL)
    {
        pMesh->pSyncList = (gfdMesh_tag_130_t *)gfdChipAllocCore(32);
        gfdDevMemSetZero(pMesh->pSyncList, 32);
    }

    void **pBlock = (void **)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 16);

    pBlock[0] = func;
    pBlock[1] = userdata;
    pMesh->pSyncList->pOwner = (s64)pBlock;
}

INCLUDE_ASM(gfdMeshLoadAsyncSubmit);
