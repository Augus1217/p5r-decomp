#include "include_asm.h"
#include "app/resource/appResrc_6.h"
#include "app/field/fldFBN.h"
#include "app/resource/appResrc_10.h"
#include "app/resource/resrcModelTbl.h"
#include "app/battle/battle.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/utility/gfdHash.h"
#include "target/core/src/kernel/gfdTask.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/battle.h"
#include "app/resource/appResrc_10.h"
#include "app/resource/resrcModelTbl.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/field/fldProperty.h"

resrcBltSystemKey *appResrcBltHoldGetSystem(appResrcBltHold *pHold)
{
    return *(resrcBltSystemKey **)pHold->pSystem;
}

INCLUDE_ASM(appResrcBltHoldSetObject);
void *ResrcBltObjectGetSystem(appResrcBltHold *pHold, s32 index)
{
    return ((void **)pHold->pDataObj)[index];
}

INCLUDE_ASM(appResrcCacheTaskStart);
INCLUDE_ASM(appResrcCacheTaskUpdate);
INCLUDE_ASM(appResrcCacheLoadResidentStart);
INCLUDE_ASM(appResrcCacheLoadTaskUpdate);
INCLUDE_ASM(gameFreeWorkDataD);
bool fldResrcCacheIsIdle(void)
{
    return (appResrcCacheState.flags & 0x12) != 0x10;
}

void fldResrcCacheSetHold(bool hold)
{
    s32 flags = appResrcCacheState.flags;
    s32 bit = hold ? 4 : 0;
    appResrcCacheState.flags = (flags & ~4) | bit;
}

bool fldResrcCacheTryGet(char *name, u64 *pMesh, u64 *pValue, u32 *pSize)
{
    if ((appResrcCacheState.flags & 4) == 0)
    {
        return false;
    }
    fldResrcLoadEntry *pEntry = fldResrcTypeFind(name, NULL);
    if (pEntry == NULL)
    {
        return false;
    }
    gfdMesh *pUnit = (gfdMesh *)pEntry->pMesh;
    bool bReady = true;
    if (pUnit != NULL)
    {
        switch ((u16)pEntry->kind)
        {
        case 1:
            bReady = gfdMeshCheckPrepared(pUnit);
            break;
        case 2:
            bReady = gfdAnimControllerIsReady(pUnit);
            break;
        }
    }
    if (bReady)
    {
        *pMesh = pEntry->pMesh;
        pEntry->pMesh = 0;
        appResrcCacheState.flags |= 1;
    }
    *pValue = pEntry->value;
    *pSize = pEntry->size;
    return true;
}

INCLUDE_ASM(fldResrcTypeFind);
INCLUDE_ASM(fldResourceTypeCountGet);
INCLUDE_ASM(fldResourceTypeEntryGet);
INCLUDE_ASM(fldFindResUnitByKey);
#ifdef NON_MATCHING
// 92/192 words differ
void fldMakeResId(u64 *a0, u64 *a1, u32 a2, s32 a3, u32 a4, u32 a5, u32 a6, s32 a7, u16 a8, u16 a9)
{
    u32 type = a2;
    u32 convId = appResrcConvertResId(type, a4);
    u32 itemId = appResrcConvertPcItemIdByType(type, convId, a8, a9);
    u32 modelIdx = (u16)itemId;
    u32 modelId;
    u32 clothSrc;
    if (type == 11)
    {
        modelId = 0;
        clothSrc = itemId;
    }
    else
    {
        if (type == 6)
        {
            modelIdx = btlGetEnemyModelIndex(modelIdx);
        }
        modelId = resrcModelTblGetModelIdByType(type, modelIdx, a5, a6, a8, a9);
        clothSrc = modelIdx;
    }
    u8 clothId = resrcModelTblTypeConvertClothID(type, clothSrc, a5, modelId, a8, a9);
    u64 mask = (s32)type < 0 ? 0 : 0xFC00000000000000ULL;
    if (a3 >= 0)
    {
        mask |= 0x3F0000000000000ULL;
    }
    if ((s32)modelIdx >= 0)
    {
        mask |= 0xFFFF00000ULL;
    }
    *a0 = ((u64)type << 58) | ((u64)(a3 & 0x3F) << 52) | ((u64)(u16)a7 << 36) | ((u64)(u16)modelIdx << 20) | ((u64)modelId << 12) | clothId;
    *a1 = mask | (a7 < 0 ? 0xFFFFFULL : 0xFFFF0000FFFFFULL);
}

#else
INCLUDE_ASM(fldMakeResId);
#endif

INCLUDE_ASM(fldFindHeldResUnit);
INCLUDE_ASM(fldResourceFindFreeUnit);
INCLUDE_ASM(appResrcHoldListAdd);
INCLUDE_ASM(appResrcHoldListRemoveUnheld);
INCLUDE_ASM(appResrcSafeRemove);
INCLUDE_ASM(appResrcHoldListRemoveHeld);
INCLUDE_ASM(appResrcHoldListRemoveUnheldAll);
INCLUDE_ASM(appResrcHoldListRemoveHeldAll);
INCLUDE_ASM(evtPakFileRequestRead);
INCLUDE_ASM(appResrcSlotCheckReady);
INCLUDE_ASM(appResrcSlotBuildPakHashes);
INCLUDE_ASM(appPakFindFileDevice);
INCLUDE_ASM(appPakDeviceRelease);
INCLUDE_ASM(appResrcSafeRemoveTask);
