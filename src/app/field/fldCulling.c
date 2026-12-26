#include "include_asm.h"
#include "app/field/fldCulling.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldFBN.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceJob.h"

char fldCullingBGObjCheck(appResrcUnit *pRes)
{
    return charaResrcCulling(pRes, 0x122);
}

INCLUDE_ASM(fldCullingDungeonCheck);
INCLUDE_ASM(fldCullingBGMngCallback);
INCLUDE_ASM(fldCullingReset);
INCLUDE_ASM(fldCullingApplyMeshCulled);
INCLUDE_ASM(resrcSetVisible);
char fldCullingCharaFlag102(appResrcUnit *pRes)
{
    return charaResrcCulling(pRes, 0x102);
}

INCLUDE_ASM(charaResrcCulling);
char fldCullingCharaFlag208(appResrcUnit *pRes)
{
    return charaResrcCulling(pRes, 0x208);
}

#ifdef NON_MATCHING
// 37/44 words differ
void fldCullingMeshSubmit(appResrcUnit *pRes)
{
    gfdMesh *pMesh;
    u64 job[8];

    if ((fldCullingFlags & 1) && (~pRes->stat & 0x80001) == 0) {
        pMesh = appResrcGetMesh(pRes);
        if (pMesh != NULL) {
            if (gfdMeshCheckPrepared(pMesh) & 1) {
                gfdObjectEntrySyncCallback(2, (s64)fldCullingSyncCallback, pMesh, (s64)pMesh, 0, pMesh, NULL, 2);
                gfdAtomicOr(&pMesh->refCount.w[1], 0x20000000);
                job[0] = (u64)fldCullingMeshEffect;
                job[1] = (u64)pRes;
                job[2] = 64;
                gfdDeviceJobSubmit(1, job);
            }
        }
    }
}

#else
void fldCullingMeshSubmit(appResrcUnit *pRes)
{
    gfdMesh *pMesh;
    u64 job[8];

    if ((fldCullingFlags & 1) && (~pRes->stat & 0x80001) == 0)
    {
        pMesh = appResrcGetMesh(pRes);
        if (pMesh != NULL)
        {
            if (gfdMeshCheckPrepared(pMesh) & 1)
            {
                gfdObjectEntrySyncCallback(2, (s64)fldCullingSyncCallback, pMesh, (s64)pMesh, 0, pMesh, NULL, 2);
                gfdAtomicOr(&pMesh->refCount.w[1], 0x20000000);
                job[0] = (u64)fldCullingMeshEffect;
                job[1] = (u64)pRes;
                job[2] = 64;
                gfdDeviceJobSubmit(1, job);
            }
        }
    }
}

#endif

void fldCullingSyncCallback()
{
}

INCLUDE_ASM(fldCullingMeshEffect);
INCLUDE_ASM(fldCullingFieldCheck);
#ifdef NON_MATCHING
// 12/16 words differ
void fldCullingBGMaskSetup(appResrcUnit *pRes, void *pData, s32 size)
{
    if (pData != NULL) {
        if ((pRes->resId & 0xFC00000000000000ULL) == 0x2C00000000000000ULL) {
            pRes[7].pMaskData = fldFbnGetMaskData((fldFbnMaskHeader *)pData, size);
        }
    }
}

#else
void fldCullingBGMaskSetup(appResrcUnit *pRes, void *pData, s32 size)
{
    u64 type = pRes->resId & 0xFC00000000000000ULL;

    if (pData != NULL && type == 0x2C00000000000000ULL)
    {
        pRes[7].pMaskData = fldFbnGetMaskData((fldFbnMaskHeader *)pData, size);
    }
}

#endif

void fldCullingSetBGRefNode(appResrcUnit *pRes, gfdNode *pNode)
{
    gfdNode *pBgNode;

    if ((pRes->resId >> 58) == 12) {
        pBgNode = (gfdNode *)pRes[4].pNodeExtra;
        if (pBgNode != NULL) {
            if (pNode != NULL) {
                gfdNodeAttachChild(pNode, pBgNode);
            } else if (gfdNodeGetParent((gfdNode *)pRes[4].pNodeExtra) != NULL) {
                gfdNodeDetachChild((gfdNode *)pRes[4].pNodeExtra);
            }
        }
    }
}

void fldCullingSetEnable(char enable)
{
    fldCullingFlags = (fldCullingFlags & 0xFE) | (enable & 1);
}

void fldCullingUpdateFlag(void)
{
    if (fldCullingFlags & 8) {
        fldCullingFlags &= ~4;
    }
}

void fldCullingRequestUpdate(void)
{
    fldCullingFlags = (fldCullingFlags & 0xF3) | 4;
}

void fldCullingSetFlag(void)
{
    fldCullingFlags |= 8;
}

INCLUDE_ASM(getProjOBB);
void fldCullingNop()
{
}

INCLUDE_ASM(objectHierarchyCulling);
INCLUDE_ASM(fldCullingBoxOcclusionTest);
#ifdef NON_MATCHING
// 11/54 words differ
void fldCullingResrcSetPaused(appResrcUnit *pRes, u32 paused)
{
    appResrcUnit *pItem;

    if (paused & 1) {
        appResrcQueuePause(pRes);
        pItem = appResrcModelGetItemSlot(pRes, 0);
        if (pItem) {
            appResrcQueuePause(pItem);
        }
        pItem = appResrcModelGetItemSlot(pRes, 1);
        if (pItem) {
            appResrcQueuePause(pItem);
        }
        pItem = appResrcModelGetItemSlot(pRes, 2);
        if (pItem) {
            appResrcQueuePause(pItem);
        }
        pItem = appResrcModelGetItemSlot(pRes, 3);
        if (pItem) {
            appResrcQueuePause(pItem);
        }
        return;
    }
    appResrcMaterialFlagClear(pRes);
    pItem = appResrcModelGetItemSlot(pRes, 0);
    if (pItem) {
        appResrcMaterialFlagClear(pItem);
    }
    pItem = appResrcModelGetItemSlot(pRes, 1);
    if (pItem) {
        appResrcMaterialFlagClear(pItem);
    }
    pItem = appResrcModelGetItemSlot(pRes, 2);
    if (pItem) {
        appResrcMaterialFlagClear(pItem);
    }
    pItem = appResrcModelGetItemSlot(pRes, 3);
    if (pItem) {
        appResrcMaterialFlagClear(pItem);
    }
}

#else
#ifdef NON_MATCHING
// 11/56 words differ
void fldCullingResrcSetPaused(appResrcUnit *pRes, u32 paused)
{
    appResrcUnit *pItem;
    u8 i;

    if (paused & 1)
    {
        appResrcQueuePause(pRes);
        for (i = 0; i < 4; i++)
        {
            pItem = appResrcModelGetItemSlot(pRes, i);
            if (pItem)
            {
                appResrcQueuePause(pItem);
            }
        }
    }
    else
    {
        appResrcMaterialFlagClear(pRes);
        for (i = 0; i < 4; i++)
        {
            pItem = appResrcModelGetItemSlot(pRes, i);
            if (pItem)
            {
                appResrcMaterialFlagClear(pItem);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 11/56 words differ
void fldCullingResrcSetPaused(appResrcUnit *pRes, u32 paused)
{
    appResrcUnit *pItem;

    if (paused & 1)
    {
        appResrcQueuePause(pRes);
        pItem = appResrcModelGetItemSlot(pRes, 0);
        if (pItem)
        {
            appResrcQueuePause(pItem);
        }
        pItem = appResrcModelGetItemSlot(pRes, 1);
        if (pItem)
        {
            appResrcQueuePause(pItem);
        }
        pItem = appResrcModelGetItemSlot(pRes, 2);
        if (pItem)
        {
            appResrcQueuePause(pItem);
        }
        pItem = appResrcModelGetItemSlot(pRes, 3);
        if (pItem)
        {
            appResrcQueuePause(pItem);
        }
        return;
    }
    appResrcMaterialFlagClear(pRes);
    pItem = appResrcModelGetItemSlot(pRes, 0);
    if (pItem)
    {
        appResrcMaterialFlagClear(pItem);
    }
    pItem = appResrcModelGetItemSlot(pRes, 1);
    if (pItem)
    {
        appResrcMaterialFlagClear(pItem);
    }
    pItem = appResrcModelGetItemSlot(pRes, 2);
    if (pItem)
    {
        appResrcMaterialFlagClear(pItem);
    }
    pItem = appResrcModelGetItemSlot(pRes, 3);
    if (pItem)
    {
        appResrcMaterialFlagClear(pItem);
    }
}
#else
INCLUDE_ASM(fldCullingResrcSetPaused);
#endif

#endif

#endif
