#include "include_asm.h"
#include "app/field/fldHit.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/resource/resrcApp.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldCurve.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldCollis.h"

INCLUDE_ASM(fldHitRecordGet);
INCLUDE_ASM(fldHitTransform);
fldPos_t *fldPosGet(fldHitPosList *pList, u32 index)
{
    fldPos_t *pPos;
    s32 count;
    s32 i;

    if (pList == NULL)
    {
        return NULL;
    }
    count = pList->count;
    pPos = (fldPos_t *)(pList + 1);
    for (i = 0; i < count; i++)
    {
        if (pPos[i].id == index)
        {
            return &pPos[i];
        }
    }
    return NULL;
}


fldHitRec *fldHitGetDataPtr(void *pTable, u32 index)
{
    fldHitRec *pRecords;

    if (pTable == NULL)
    {
        return NULL;
    }
    pRecords = (fldHitRec *)((u32 *)pTable + 4);
    return &pRecords[index];
}

#ifdef NON_MATCHING
// 12/32 words differ
s32 *fldPosSerchType(fldPosTable *pTable, s32 type)
{
    u32 count;

    if (pTable != NULL)
    {
        count = pTable->count;
        pTable += 4;
        if ((s32)count < 1)
        {
            return NULL;
        }
        while (pTable[1].count != type)
        {
            pTable += 16;
            if (--count == 0)
            {
                return NULL;
            }
        }
    }
    return &pTable->count;
}
#else
INCLUDE_ASM(fldPosSerchType);
#endif

#ifdef NON_MATCHING
// 21/128 words differ
u32 *fldPosSerchHitTbl(u32 *pTable, fldHitSearch *pSearch)
{
    u32 *pEntry;
    s32 count;
    s32 i;

    if (pTable == NULL || pSearch == NULL)
    {
        return NULL;
    }
    count = pTable[0];
    pEntry = pTable + 4;
    for (i = 0; i < count; i++)
    {
        if ((u16)pEntry[12] == pSearch->id)
        {
            return pEntry;
        }
        pEntry += 16;
    }
    return NULL;
}

#else
INCLUDE_ASM(fldPosSerchHitTbl);
#endif

INCLUDE_ASM(fldPosTransform);
INCLUDE_ASM(fldHitMerge);
INCLUDE_ASM(fldHitMergeUnflagged);
void fldHitTableGetFileName(s32 major, s32 minor, s32 index, char *filename)
{
    j_sprintf_got(filename, "field/hit/f%03d_%03d_%02d.HTB", major, minor, index);
}


s32 fldHitMakeVoiceHitPath(s32 mapId, s32 subId, s32 index, char *pPath)
{
    return j_sprintf_got(pPath, "field/voice_hit/f%03d_%03d_%02d.HTB", mapId, subId, index);
}


s32 fldHitMakeKfEventHitPath(s32 mapId, s32 subId, s32 index, char *pPath)
{
    return j_sprintf_got(pPath, "field/kf_event/hit/e%03d_%03d_%02d.HTB", mapId, subId, index);
}

void fldObjHitTableGetFileName(s32 major, s32 minor, char *filename)
{
    j_sprintf_got(filename, "field/object_hit/f%03d_%03d.HTB", major, minor);
}

#ifdef NON_MATCHING
// 4/8 words differ
void fldHitTableDungeonGetFileName(s32 major, s32 minor, char *filename)
{
    memcpy(filename, "field/hit/fdungeon.HTB", 23);
}
#else
INCLUDE_ASM(fldHitTableDungeonGetFileName);
#endif

#ifdef NON_MATCHING
// 46/64 words differ
void *fldHitTableFixed(fldHitFixedTable *a0)
{
    u32 *pSrcHead;
    fldHitTable_t *pSrc;
    fldHitTable_t *pDst;
    u32 *pDstHead;
    s32 count;
    u64 size;
    u64 offset;

    if (a0 == NULL)
    {
        return NULL;
    }
    pSrcHead = (u32 *)&a0->unk0[__builtin_bswap32(a0->entryOffset)];
    count = __builtin_bswap32(*pSrcHead);
    if (count < 1)
    {
        return NULL;
    }
    size = (u32)count * sizeof(fldHitTable_t);
    pDstHead = (u32 *)gfdMemAllocCore(size + 16);
    gfdDevMemSetZero(pDstHead, size + 16);
    *pDstHead = count;
    offset = 0;
    do
    {
        pSrc = (fldHitTable_t *)(pSrcHead + 4 + offset / 4);
        pDst = (fldHitTable_t *)(pDstHead + 4 + offset / 4);
        offset += sizeof(fldHitTable_t);
        pDst->flag0 = pSrc->flag0;
        pDst->flag1 = pSrc->flag1;
        pDst->flag2 = pSrc->flag2;
        pDst->disable_flag[0] = pSrc->disable_flag[0];
        pDst->disable_flag[1] = pSrc->disable_flag[1];
        pDst->disable_flag[2] = pSrc->disable_flag[2];
        pDst->action = pSrc->action;
        pDst->nameid = pSrc->nameid;
        pDst->scriptid = pSrc->scriptid;
        pDst->overrideNameid = pSrc->nameid;
        pDst->type = pSrc->type;
        pDst->overrideType = pSrc->type;
    } while (offset != size);
    return pDstHead;
}
#else
INCLUDE_ASM(fldHitTableFixed);
#endif

void fldHitTableFree(void *pData)
{
    if (pData)
    {
        gfdMemFree(pData);
    }
}

void fldHitTableOverrideType(void *pTbl, s32 index, u8 type, u16 nameid)
{
    fldHitTable_t *pEntries = (fldHitTable_t *)((fldHitFixedTable *)pTbl + 1);

    pEntries[index].overrideType = type;
    pEntries[index].overrideNameid = nameid;
}

void fldHitTableResetType(void *pTbl, s32 index)
{
    fldHitTable_t *pEntries = (fldHitTable_t *)((fldHitFixedTable *)pTbl + 1);

    pEntries[index].overrideType = pEntries[index].type;
    pEntries[index].overrideNameid = pEntries[index].nameid;
}

u8 fldHitTableGetType(void *pTbl, s32 index)
{
    fldHitTable_t *pEntries = (fldHitTable_t *)((fldHitFixedTable *)pTbl + 1);

    return pEntries[index].type;
}

u16 fldHitTableGetNameID(void *pTbl, s32 index)
{
    fldHitTable_t *pEntries = (fldHitTable_t *)((fldHitFixedTable *)pTbl + 1);

    return pEntries[index].nameid;
}

void *fldObjHitTableFixed(void *pData)
{
    return fldHitTableFixed((fldHitFixedTable *)pData);
}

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

fldEnmySpawn_t *fldEnmySpawnGet(void *pSpawn, u32 index)
{
    fldEnmySpawn_t *pRecords;

    if (pSpawn == NULL)
    {
        return NULL;
    }
    pRecords = (fldEnmySpawn_t *)((u32 *)pSpawn + 4);
    return &pRecords[index];
}

INCLUDE_ASM(fldEnmySpawnTransform);
u32 fldEditObjectGetDataNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

fldEditObj_t *fldEditObjectGet(void *pObj, u32 index)
{
    fldEditObj_t *pRecords;

    if (pObj == NULL)
    {
        return NULL;
    }
    pRecords = (fldEditObj_t *)((u32 *)pObj + 4);
    return &pRecords[index];
}

INCLUDE_ASM(fldEditObjTransform);
u32 fldCPosGetDataNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

fldCPos_t *fldCPosGet(void *pPos, u32 index)
{
    fldCPos_t *pList = (fldCPos_t *)((u32 *)pPos + 4);

    return pPos != NULL ? &pList[index] : NULL;
}

#ifdef NON_MATCHING
// 11/48 words differ
s32 fldHitFlagGet(s64 table, s64 index)
{
    u32 no = index;
    fldCPos_t *pList;

    if (table == 0)
    {
        return -1;
    }
    pList = (fldCPos_t *)((u32 *)table + 4);
    switch (pList[no].flagBase)
    {
    case 0:
        return (u16)pList[no].flagNumber;
    case 1:
        return (u16)pList[no].flagNumber | 0x10000000;
    case 2:
        return (u16)pList[no].flagNumber | 0x20000000;
    case 3:
        return (u16)pList[no].flagNumber | 0x30000000;
    case 4:
        return (u16)pList[no].flagNumber | 0x40000000;
    case 5:
        return (u16)pList[no].flagNumber | 0x50000000;
    default:
        return -1;
    }
}
#else
INCLUDE_ASM(fldHitFlagGet);
#endif

bool fldHitCheckAttrFlag(void *pAttrTbl, u32 index)
{
    fldCPos_t *pList = (fldCPos_t *)((u32 *)pAttrTbl + 4);

    if (pAttrTbl == NULL)
    {
        return false;
    }
    return ((u8)pList[index].flags >> 5) & 1;
}

INCLUDE_ASM(fldCPosTransform);
#ifdef NON_MATCHING
// 34/432 words differ
s32 fldHitGetFlagNumber(u32 *pTable, u8 flag, s32 *pNumber)
{
    s32 count;
    s32 number;
    u32 i;

    if (pTable)
    {
        count = pTable[0];
        *pNumber = 0;
        if (count >= 1)
        {
            number = 0;
            for (i = 0; i < (u32)count; i++)
            {
                if ((u8)pTable[i * 60 + 43] == flag)
                {
                    *pNumber = ++number;
                }
            }
        }
    }
    return 0;
}

#else
INCLUDE_ASM(fldHitGetFlagNumber);
#endif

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
fldHitInfo_t *fldHitGetInfoById(fldHitInfo *pList, u16 id)
{
    fldHitInfo_t *pEntries;
    s32 count;
    u32 i;

    if (pList == NULL)
    {
        return NULL;
    }
    count = pList->flags;
    if (count < 1)
    {
        return NULL;
    }
    pEntries = (fldHitInfo_t *)(pList + 4);
    for (i = 0; i < (u32)count; i++)
    {
        if ((u16)pEntries[i].attrA == id)
        {
            return &pEntries[i];
        }
    }
    return NULL;
}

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

fldHit_AC8CA0_ret_t *fldEnmyPathGetParam(fldEnmyPath_t *pPath, s32 index)
{
    if (pPath->param == NULL)
    {
        return NULL;
    }
    return (fldHit_AC8CA0_ret_t *)&pPath->param[index];
}

INCLUDE_ASM(fldEnmyPathTransform);
fldEnmyPath_t *fldEnmyPathAllocate(s32 num)
{
    fldEnmyPath_t *pPath = NULL;

    if (num >= 1)
    {
        pPath = (fldEnmyPath_t *)gfdMemAllocCore(32);
        gfdDevMemSetZero(pPath, 32);
        pPath->speed = 1.0f;
        pPath->pPath = fldCurveAllocate(num);
        pPath->param = (fldEnmyPath_tag_18_t *)gfdMemAllocCore((u32)num * 4ULL);
    }
    return pPath;
}

void fldEnmyPathFree(fldEnmyPath_t *pPath)
{
    if (pPath)
    {
        fldCurveFree(pPath->pPath);
        if (pPath->param)
        {
            gfdMemFree(pPath->param);
        }
        gfdMemFree(pPath);
    }
}

INCLUDE_ASM(fldEnmyPathClone);
s32 fldStealsObjectGetDataNum(u32 *pTable)
{
    if (pTable)
    {
        return *pTable;
    }
    return 0;
}

fldStealsObj_t *fldStealsObjectGet(void *pObj, u32 index)
{
    fldStealsObj_t *pRecords;

    if (pObj == NULL)
    {
        return NULL;
    }
    pRecords = (fldStealsObj_t *)((u32 *)pObj + 4);
    return &pRecords[index];
}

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

fldEnmyPath_t *fldHitLightPathGet(s64 pPath, u32 index)
{
    if (pPath)
    {
        return *((fldEnmyPath_t **)pPath + index + 2);
    }
    return (fldEnmyPath_t *)pPath;
}

void fldLightPathTransform(void *pPath, _VmathMatrix4 *pTm)
{
    fldEnmyPathTransform((fldHitPosList *)pPath, pTm);
}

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
#ifdef NON_MATCHING
// 32/96 words differ
s32 fldHitFloorCheckPart_point(fldHitSet *pSet, _VmathVector3 *pPos)
{
    collisLine_t line;
    _VmathPoint3 result;
    f32 tmin;
    f32 x;
    f32 z;
    s32 i;
    s32 j;
    s32 k;
    fldHitList *pList;
    fldHitMesh *pMesh;

    if ((u64)pSet->pPart >> 58 != 12)
    {
        return 0;
    }
    x = pPos->x;
    z = pPos->z;
    line.end.y = pPos->y - 100.0f;
    line.end.z = z;
    line.start.x = x;
    line.start.y = line.end.y + 200.0f;
    line.end.x = x;
    line.start.z = z;
    for (i = 0; i < pSet->num; i++)
    {
        pList = pSet->pFloorLists[i];
        if (pList == NULL || pList->num < 1)
        {
            continue;
        }
        for (j = 0; j < pList->num; j++)
        {
            pMesh = pList->pEntries[j];
            if (pMesh->usedNum != 0)
            {
                continue;
            }
            if (!collisIntercectLineAABB(&result, &tmin, &line, &pMesh->boundingBox))
            {
                pList = pSet->pFloorLists[i];
                continue;
            }
            pList = pSet->pFloorLists[i];
            pMesh = pList->pEntries[j];
            if (pMesh->triCount < 1)
            {
                continue;
            }
            k = 0;
            do
            {
                if (collisIntercectLineTriangle(&result, &tmin, &line, &pMesh->pTris[k].vert[0], &pMesh->pTris[k].vert[1], &pMesh->pTris[k].vert[2]))
                {
                    return pSet->pFloorLists[i]->pEntries[j]->result;
                }
                pList = pSet->pFloorLists[i];
                k++;
                pMesh = pList->pEntries[j];
            } while (k < pMesh->triCount);
        }
    }
    return 0;
}
#else
INCLUDE_ASM(fldHitFloorCheckPart_point);
#endif

INCLUDE_ASM(fldHitActionCheckPart_point);
INCLUDE_ASM(fldHitVertexSetAdd);
#ifdef NON_MATCHING
// 28/96 words differ
s32 fldHitStateCheckPart_point(fldHitSet *pSet, _VmathVector3 *pPos)
{
    collisLine_t line;
    _VmathPoint3 result;
    f32 tmin;
    s32 i;
    s32 j;
    s32 k;
    fldHitList *pList;
    fldHitMesh *pMesh;

    if ((u64)pSet->pPart >> 58 != 12)
    {
        return 0;
    }
    line.end.x = pPos->x;
    line.end.y = pPos->y - 100.0f;
    line.end.z = pPos->z;
    line.start.x = pPos->x;
    line.start.y = line.end.y + 200.0f;
    line.start.z = pPos->z;
    for (i = 0; i < pSet->num; i++)
    {
        pList = pSet->pStateLists[i];
        if (pList == NULL || pList->num < 1)
        {
            continue;
        }
        for (j = 0; j < pSet->pStateLists[i]->num; j++)
        {
            pMesh = pSet->pStateLists[i]->pEntries[j];
            if (pMesh->usedNum != 0)
            {
                continue;
            }
            if (!collisIntercectLineAABB(&result, &tmin, &line, &pMesh->boundingBox))
            {
                continue;
            }
            pMesh = pSet->pStateLists[i]->pEntries[j];
            for (k = 0; k < pMesh->triCount; k++)
            {
                if (collisIntercectLineTriangle(&result, &tmin, &line, &pMesh->pTris[k].vert[0], &pMesh->pTris[k].vert[1], &pMesh->pTris[k].vert[2]))
                {
                    return pSet->pStateLists[i]->pEntries[j]->result;
                }
                pMesh = pSet->pStateLists[i]->pEntries[j];
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM(fldHitStateCheckPart_point);
#endif

INCLUDE_ASM(fldHitSwingObjCheckPart_point);
bool fldHitAnimCheckEnd(appResrcUnit **pUnit)
{
    return appResrcAnimationCheckEnd(*pUnit, 0);
}

INCLUDE_ASM(fldHitCheckLine);
INCLUDE_ASM(fldHitSetCheckLine);
INCLUDE_ASM(fldHitDebugRenderArc);
INCLUDE_ASM(objanimUpdate);
