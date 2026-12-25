#include "include_asm.h"
#include "app/field/fldCulling.h"
#include "app/resource/resrcApp.h"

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

INCLUDE_ASM(fldCullingMeshSubmit);
INCLUDE_ASM(fldCullingSyncCallback);
INCLUDE_ASM(fldCullingMeshEffect);
INCLUDE_ASM(fldCullingFieldCheck);
INCLUDE_ASM(fldCullingBGMaskSetup);
INCLUDE_ASM(fldCullingSetBGRefNode);
INCLUDE_ASM(fldCullingSetEnable);
INCLUDE_ASM(fldCullingUpdateFlag);
INCLUDE_ASM(fldCullingRequestUpdate);
INCLUDE_ASM(fldCullingSetFlag);
INCLUDE_ASM(getProjOBB);
INCLUDE_ASM(fldCullingNop);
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
INCLUDE_ASM(fldCullingResrcSetPaused);
#endif
