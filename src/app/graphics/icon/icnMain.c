#include "include_asm.h"
#include "app/graphics/icon/icnMain.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlList.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"

INCLUDE_ASM(icnManagerCreateTask);
INCLUDE_ASM(icnManagerUpdate);
INCLUDE_ASM(icnManagerShutdownTask);
INCLUDE_ASM(icnInitReadStartTask);
INCLUDE_ASM(icnInitReadUpdateTask);
INCLUDE_ASM(icnMainRequestJobStart);
INCLUDE_ASM(icnJobRequestStartEx);
u32 icnJobRequestStart(u32 a_IconType, u64 a_TargetResrcID)
{
    return icnJobRequestStartEx(a_IconType, 0, a_TargetResrcID, 1.0f, 0.0f, 0.0f, 0.0f);
}

u32 icnJobRequestStartPos(u32 iconType, u32 speedIdx, f32 x, f32 y, f32 z)
{
    f32 speed = 1.0f;

    if (speedIdx <= 3) {
        speed = ICN_MAIN_SPEED_SCALE[speedIdx];
    }
    return icnJobRequestStartEx(iconType, 1, 0, speed, x, y, z);
}

s32 icnJobCheckExist(u32 id)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    utlListWork_s *pList = *(utlListWork_s **)pTask->workData->unk1a0;

    return utlListGetNodeDataFromID(pList, id) != NULL;
}

u32 *icnJobRequestEnd(u32 a1)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    utlListWork_s *pList = *(utlListWork_s **)pTask->workData->unk1a0;
    void *pNode = utlListGetNodeDataFromID(pList, a1);
    u32 *pFlags = (u32 *)pNode;

    if (pFlags != NULL) {
        *pFlags |= 0x20000;
        return (u32 *)1;
    }
    return pFlags;
}

s32 icnJobCheckReady(u32 id)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    utlListWork_s *pList = *(utlListWork_s **)pTask->workData->unk1a0;
    utlListGetNodeDataFromID_ret_t *pNode = utlListGetNodeDataFromID(pList, id);

    if (pNode != NULL) {
        if (pNode->unk10 == NULL) {
            return 0;
        }
        return pNode->unk10->unk300 != 0;
    }
    return 0;
}

INCLUDE_ASM(icnJobCheckLoop);
INCLUDE_ASM(icnJobSetLoop);
#ifdef NON_MATCHING
// 14/26 words differ
u32 *icnJobSetVisible(u32 a1, bool a2)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    utlListWork_s *pList = *(utlListWork_s **)pTask->workData->unk1a0;
    void *pNode = utlListGetNodeDataFromID(pList, a1);
    u32 *pFlags = (u32 *)pNode;

    if (pFlags != NULL) {
        s32 bits;

        if (a2) {
            bits = 0x80004;
        } else {
            bits = 0x80000;
        }
        *pFlags = bits | (*pFlags & 0xFFF7FFFB);
        return (u32 *)1;
    }
    return pFlags;
}

#else
#ifdef NON_MATCHING
// 14/28 words differ
u32 *icnJobSetVisible(u32 a1, bool a2)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    utlListWork_s *pList = *(utlListWork_s **)pTask->workData->unk1a0;
    utlListGetNodeDataFromID_ret_t *pNode = utlListGetNodeDataFromID(pList, a1);
    u32 *pFlags = (u32 *)(void *)pNode;
    if (pNode != NULL) {
        u32 flags = *pFlags & 0xFFF7FFFB;
        if (a2) {
            flags |= 0x80004;
        } else {
            flags |= 0x80000;
        }
        *pFlags = flags;
        return (u32 *)1;
    }
    return pFlags;
}
#else
INCLUDE_ASM(icnJobSetVisible);
#endif

#endif

INCLUDE_ASM(icnJobSetRotate);
INCLUDE_ASM(icnJobSetSpeed);
INCLUDE_ASM(icnJobSetScale);
u32 *icnMainSetTaskParam(u32 id, u32 *pValue)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    utlListWork_s *pList = *(utlListWork_s **)pTask->workData->unk1a0;
    utlListGetNodeDataFromID_ret_t *pNode = utlListGetNodeDataFromID(pList, id);
    u32 *pFlags = (u32 *)(void *)pNode;

    if (pNode != NULL) {
        pNode->unk38 = *pValue;
        *pFlags |= 0x800000;
        return (u32 *)1;
    }
    return pFlags;
}

INCLUDE_ASM(icnMainSetTaskSpeed);
void icnJobRequestEndAll(void)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    utlListWork_s *pList = *(utlListWork_s **)pTask->workData->unk1a0;
    utlListNodeWork_s *pNode = utlListGetNodeHead(pList);

    if (pNode != NULL) {
        do {
            u32 *pFlags = (u32 *)(void *)utlListNodeGetData(pNode);

            *pFlags |= 0x20000;
            pNode = utlListNodeGetNext(pNode);
        } while (pNode != NULL);
    }
}

INCLUDE_ASM(icnJobSyncObjectCallback);
void icnJobListDestructor(icnJobHandle *a0)
{
    if (a0->pResrcRef != 0)
    {
        appResrcRemoveAsync(a0->pResrcRef);
        a0->pResrcRef = 0;
    }
    gfdMemFree(a0);
}
