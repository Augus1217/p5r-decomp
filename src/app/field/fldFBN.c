#include "include_asm.h"
#include "app/field/fldFBN.h"
#include "app/field/fldMask.h"
#include "app/field/fldHit.h"
#include "app/field/fldNpc.h"
#include "app/field/fldNeighbor.h"
#include "target/core/src/kernel/gfdMemory.h"

#ifdef NON_MATCHING
// 11/12 words differ
s64 fldFbnMakeFileName(char *buf, u16 mapNo, u16 areaNo, s32 subNo)
{
    return j_sprintf_got(buf, "field/data/f%03d_%03d_%02d.FBN", mapNo, areaNo, subNo);
}
#else
INCLUDE_ASM(fldFbnMakeFileName);
#endif

#ifdef NON_MATCHING
// 7/8 words differ
s32 appResrcFormatKfEventPath(char *pPath, u16 fieldId, u16 eventId, u16 eventNo)
{
    return j_sprintf_got(pPath, "field/kf_event/data/e%03d_%03d_%02d.FBN", fieldId, eventId, eventNo);
}
#else
INCLUDE_ASM(appResrcFormatKfEventPath);
#endif

INCLUDE_ASM(fldFbnGetDungeonPartsFileName);
INCLUDE_ASM(fldFdsGetFileName);
INCLUDE_ASM(appResrcExternAnimParse);
INCLUDE_ASM(appResrcNpcDataParse);
INCLUDE_ASM(appResrcMotionListParse);
INCLUDE_ASM(appResrcMotionListParse2);
INCLUDE_ASM(fldFbnLoadPosData);
INCLUDE_ASM(fldFbnLoadEnemySpawn);
INCLUDE_ASM(fldFbnGetMaskData);
INCLUDE_ASM(fldFbnLoadHitData);
INCLUDE_ASM(fldFbnLoadTableA);
INCLUDE_ASM(fldFbnLoadTableB);
INCLUDE_ASM(fldFbnLoadNaviTable);
INCLUDE_ASM(fldFbnLoadTableC);
INCLUDE_ASM(fldFbnGetEnmyPathData);
INCLUDE_ASM(fldFbnGetNpcData);
INCLUDE_ASM(fldFbnGetStealsObjectData);
INCLUDE_ASM(fldFbnGetStealsData);
INCLUDE_ASM(fldFbnGetLightPathData);
INCLUDE_ASM(fldFbnLoadObjectTable);
INCLUDE_ASM(fldFbnLoadLightPath);
INCLUDE_ASM(fldFbnGetPosList);
INCLUDE_ASM(fldFbnGetHitList);
INCLUDE_ASM(fldFbnCloneData);
#ifdef NON_MATCHING
// 5/71 words differ
void fldFbnRemovePickupData(s64 pPickup, s64 type)
{
    void *pData = (void *)pPickup;
    if (pData == NULL) {
        return;
    }
    switch ((s32)type) {
    case 6:
        fldMaskFree((fldMaskData_t *)pData);
        return;
    case 11: {
        s32 num = fldEnmyPathGetDataNum((u32 *)pData);
        for (u32 i = 0; (s32)i < num; i++) {
            fldEnmyPathFree(fldEnmyPathGet(pData, i));
        }
        break;
    }
    case 14: {
        u32 count = (u32)(u64)fldPtrLoad((u32 *)pData);
        s32 num = count;
        for (u32 i = 0; (s32)i < num; i++) {
            fldNpcFree((fldNpc_t *)fldPtrArrayGet(pData, i));
        }
        break;
    }
    case 17: {
        s32 num = fldEnmyPathGetDataNum((u32 *)pData);
        for (u32 i = 0; (s32)i < num; i++) {
            fldEnmyPathFree(fldEnmyPathGet(pData, i));
        }
        break;
    }
    case 1: case 2: case 4: case 5: case 8: case 9: case 10: case 12: case 13:
    case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23:
    case 24: case 25: case 26:
        break;
    default:
        return;
    }
    gfdMemFree(pData);
}
#else
INCLUDE_ASM(fldFbnRemovePickupData);
#endif
