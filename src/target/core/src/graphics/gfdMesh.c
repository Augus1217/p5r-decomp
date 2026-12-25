#include "include_asm.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/animation/gfdAnimationEffector.h"
#include "target/core/src/utility/gfdDelayedProc.h"

INCLUDE_ASM(gfdMeshEmptyCreate);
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

INCLUDE_ASM(gfdMeshReleaseDelayedAsync);
INCLUDE_ASM(gfdMeshDestroy);
INCLUDE_ASM(gfdMeshClone);
INCLUDE_ASM(gfdMeshCloneInside);
INCLUDE_ASM(gfdMeshCloneAsync);
u32 gfdMeshAddRef(gfdMesh *pMesh)
{
    return gfdAtomicIncrement(&pMesh->refCount.w[0]);
}

INCLUDE_ASM(gfdMeshCloneAsyncJob);
INCLUDE_ASM(gfdMeshSetFlags);
INCLUDE_ASM(gfdMeshClearFlags);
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

INCLUDE_ASM(gfdMeshSetLightVisibleEnable);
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

INCLUDE_ASM(gfdMeshSetStencilOp);
INCLUDE_ASM(gfdMeshSetStencilFunc);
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

INCLUDE_ASM(gfdMeshSetBlendFunc);
INCLUDE_ASM(gfdMeshSetDepth);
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
INCLUDE_ASM(gfdMeshSetMaterialColorOp);
INCLUDE_ASM(gfdMeshLoad);
INCLUDE_ASM(gfdMeshStreamRead);
INCLUDE_ASM(gfdMeshLoadFromFile);
INCLUDE_ASM(gfdMeshLoadAsync);
INCLUDE_ASM(gfdMeshLoadAsyncJob);
INCLUDE_ASM(gfdMeshLoadAsyncFromFile);
INCLUDE_ASM(gfdMeshReadFileJob);
INCLUDE_ASM(gfdMeshStreamReadInside);
INCLUDE_ASM(gfdMeshStreamWrite);
INCLUDE_ASM(gfdMeshCheckPrepared);
INCLUDE_ASM(gfdMeshSetDirty);
INCLUDE_ASM(gfdMeshClearDirty);
INCLUDE_ASM(gfdMeshCheckDirtied);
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

INCLUDE_ASM(gfdMeshResetPhysics);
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
INCLUDE_ASM(gfdMeshAdditionalAnimationReleaseRange);
INCLUDE_ASM(gfdMeshCreateAttachmentObject);
INCLUDE_ASM(gfdMeshAttachObject);
INCLUDE_ASM(gfdMeshAddAttachObject);
INCLUDE_ASM(gfdMeshDetachObject);
INCLUDE_ASM(gfdMeshReleaseAttachmentObject);
INCLUDE_ASM(gfdMeshDetachAll);
INCLUDE_ASM(gfdMeshRegistSyncCallback);
INCLUDE_ASM(gfdMeshEntrySyncObjectCallback);
INCLUDE_ASM(gfdMeshEntrySyncNeckCallback);
INCLUDE_ASM(gfdMeshLoadAsyncSubmit);
