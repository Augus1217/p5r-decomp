#include "include_asm.h"
#include "app/field/fldHit.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldHitRecordGet);
INCLUDE_ASM(fldHitTransform);
INCLUDE_ASM(fldPosGet);
INCLUDE_ASM(fldHitGetDataPtr);
INCLUDE_ASM(fldPosSerchType);
INCLUDE_ASM(fldPosSerchHitTbl);
INCLUDE_ASM(fldPosTransform);
INCLUDE_ASM(fldHitMerge);
INCLUDE_ASM(fldHitMergeUnflagged);
INCLUDE_ASM(fldHitTableGetFileName);
INCLUDE_ASM(fldHitMakeVoiceHitPath);
INCLUDE_ASM(fldHitMakeKfEventHitPath);
INCLUDE_ASM(fldObjHitTableGetFileName);
INCLUDE_ASM(fldHitTableDungeonGetFileName);
INCLUDE_ASM(fldHitTableFixed);
void fldHitTableFree(void *pData)
{
    if (pData)
    {
        gfdMemFree(pData);
    }
}

INCLUDE_ASM(fldHitTableOverrideType);
INCLUDE_ASM(fldHitTableResetType);
INCLUDE_ASM(fldHitTableGetType);
INCLUDE_ASM(fldHitTableGetNameID);
INCLUDE_ASM(fldObjHitTableFixed);
void fldObjHitTableFree(void *pData)
{
    if (pData)
    {
        gfdMemFree(pData);
    }
}

u32 fldEnmySpawnGetDataNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

INCLUDE_ASM(fldEnmySpawnGet);
INCLUDE_ASM(fldEnmySpawnTransform);
u32 fldEditObjectGetDataNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

INCLUDE_ASM(fldEditObjectGet);
INCLUDE_ASM(fldEditObjTransform);
u32 fldCPosGetDataNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

INCLUDE_ASM(fldCPosGet);
INCLUDE_ASM(fldHitFlagGet);
INCLUDE_ASM(fldHitCheckAttrFlag);
INCLUDE_ASM(fldCPosTransform);
INCLUDE_ASM(fldHitGetFlagNumber);
u32 fldCPosObjectGetDataNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

INCLUDE_ASM(fldCPosObjectGet);
INCLUDE_ASM(fldHitGetFloor);
INCLUDE_ASM(fldHitGetInfoById);
INCLUDE_ASM(fldHitCheckCylinder);
INCLUDE_ASM(fldHitGetPosInfo);
INCLUDE_ASM(fldHitGetEntryPos);
s32 fldHitGetDataNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

fldFbnPos *fldPosGetDataPtr(s64 pTable, s32 index)
{
    if (pTable)
    {
        return (fldFbnPos *)(pTable + 80LL * (u32)index + 16);
    }
    return NULL;
}

u32 fldEnmyPathGetDataNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

fldEnmyPath_t *fldEnmyPathGet(void *pPath, u32 index)
{
    if (pPath)
    {
        return *((fldEnmyPath_t **)pPath + index + 2);
    }
    return (fldEnmyPath_t *)pPath;
}

INCLUDE_ASM(fldEnmyPathGetParam);
INCLUDE_ASM(fldEnmyPathTransform);
INCLUDE_ASM(fldEnmyPathAllocate);
INCLUDE_ASM(fldEnmyPathFree);
INCLUDE_ASM(fldEnmyPathClone);
s32 fldStealsObjectGetDataNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

INCLUDE_ASM(fldStealsObjectGet);
s32 fldStealsGetDataNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

fldFbnPos *fldStealsGetDataPtr(s64 pTable, s32 index)
{
    if (pTable)
    {
        return (fldFbnPos *)(pTable + 80LL * (u32)index + 16);
    }
    return NULL;
}

INCLUDE_ASM(fldStealsTransform);
u32 fldHitLightPathGetNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

INCLUDE_ASM(fldHitLightPathGet);
INCLUDE_ASM(fldLightPathTransform);
u32 fldHitGetDataHead(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

fldHitInfo_t *fldHitGetObjInfo(u32 *pList, u32 index)
{
    if (pList)
    {
        return (fldHitInfo_t *)(pList + 52ULL * index + 4);
    }
    return NULL;
}

INCLUDE_ASM(fldGimmickObjectSetupCollis);
INCLUDE_ASM(fldHitVertexSetTransform);
INCLUDE_ASM(fldHitTableEntryCheckFlag);
INCLUDE_ASM(hitTableCheckFlag);
INCLUDE_ASM(fldHitCheckPointList);
INCLUDE_ASM(fldHitCheckPointListFirst);
INCLUDE_ASM(fldHitCheckSegment);
INCLUDE_ASM(fldHitCheck_point);
INCLUDE_ASM(fldHitBoxCheckFaceDir);
INCLUDE_ASM(fldHitDoorCheck_point);
INCLUDE_ASM(checkDoorHierarchyRecursive);
INCLUDE_ASM(fldHitBoxCheck);
INCLUDE_ASM(fldHitGimmickRayCheck_point);
INCLUDE_ASM(fldHitCheckSegment_0);
INCLUDE_ASM(fldHitFindObjByPos);
INCLUDE_ASM(fldHitCheckLineClosest);
INCLUDE_ASM(fldHitFindRayObj);
INCLUDE_ASM(fldHitFindObj);
INCLUDE_ASM(fldHitSetConnectBit);
INCLUDE_ASM(fldHitEncountFieldCheckPart_point);
INCLUDE_ASM(fldHitFixedCameraCheckPart_point);
INCLUDE_ASM(fldHitGroupRayCheck);
INCLUDE_ASM(fldHitGroupAnimCheck);
INCLUDE_ASM(fldHitSetCtxUpdate);
INCLUDE_ASM(fldHitObjectAnim);
INCLUDE_ASM(fldHitApplyState);
INCLUDE_ASM(fldHitSetCtrlClearIds);
INCLUDE_ASM(fldHitSetCtrlKillTasks);
INCLUDE_ASM(fldHitObjectAnimGetDefaultAnim);
INCLUDE_ASM(fldHitFloorCheck_point);
INCLUDE_ASM(fldHitFloorCheckPart_point);
INCLUDE_ASM(fldHitActionCheckPart_point);
INCLUDE_ASM(fldHitVertexSetAdd);
INCLUDE_ASM(fldHitStateCheckPart_point);
INCLUDE_ASM(fldHitSwingObjCheckPart_point);
INCLUDE_ASM(fldHitAnimCheckEnd);
INCLUDE_ASM(fldHitCheckLine);
INCLUDE_ASM(fldHitSetCheckLine);
INCLUDE_ASM(fldHitDebugRenderArc);
INCLUDE_ASM(objanimUpdate);
