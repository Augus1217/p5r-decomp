#include "include_asm.h"
#include "app/graphics/icon/icnMain.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlList.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"

char icnManagerCreateTask(void)
{
    gfdTask_tag_48_t *pWork;
    gfdTask *pTask;
    u64 size = 432;

    if (gfdTaskFindByUID(s_ManagerUID__icnMain) != NULL) {
        return 0;
    }
    pWork = (gfdTask_tag_48_t *)gfdMemAllocCore(size);
    gfdDevMemSetZero(pWork, size);
    pTask = gfdTaskStartCore(NULL, "IconManager", 2, 0, 0, 0, (s32 (*)(gfdTask *, f32))icnManagerUpdate, NULL, icnManagerShutdownTask, pWork, NULL);
    s_ManagerUID__icnMain = pTask->uid;
    *(utlListWork_s **)pWork->unk1a0 = utlListCreateHandle();
    *(s32 *)pWork->pad_1ac = 0;
    return 1;
}

INCLUDE_ASM(icnManagerUpdate);
void icnManagerShutdownTask(gfdTask *a_TaskID)
{
    gfdTask_tag_48_t *pWork = a_TaskID->workData;
    appResrcUnit **ppSlots = (appResrcUnit **)pWork;
    s32 i;

    utlListDestroyHandle__(*(utlListWork_s **)pWork->unk1a0);
    *(utlListWork_s **)pWork->unk1a0 = NULL;
    for (i = 0; i < 52; i++) {
        if (ppSlots[i] != NULL) {
            appResrcRemoveAsync(ppSlots[i]);
            ppSlots[i] = NULL;
        }
    }
    gfdMemFree(pWork);
    s_ManagerUID__icnMain = 0;
}

#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *icnInitReadStartTask(gfdTask *a_ParentTaskID)
{
    gfdTaskFindByUID(s_ManagerUID__icnMain);
    gfdTask_tag_48_t *pWorkData = gfdTaskFindByUID(s_ManagerUID__icnMain)->workData;
    pWorkData->pCursor |= 1;
    return gfdTaskStartCore(a_ParentTaskID, "ICON_DATA_READ", 8, 0, 0, 0, icnInitReadUpdateTask, NULL, NULL, NULL, NULL);
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *icnInitReadStartTask(gfdTask *a_ParentTaskID)
{
    gfdTask *pTask;

    gfdTaskFindByUID(s_ManagerUID__icnMain);
    pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    pTask->workData->pCursor |= 1;
    return gfdTaskStartCore(a_ParentTaskID, "ICON_DATA_READ", 8, 0, 0, 0, icnInitReadUpdateTask, NULL, NULL, NULL, NULL);
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *icnInitReadStartTask(gfdTask *a_ParentTaskID)
{
    gfdTask_tag_48_t *pWork;

    gfdTaskFindByUID(s_ManagerUID__icnMain);
    pWork = (gfdTask_tag_48_t *)gfdTaskFindByUID(s_ManagerUID__icnMain)->workData;
    pWork->pCursor |= 1;
    return gfdTaskStartCore(a_ParentTaskID, "ICON_DATA_READ", 8, 0, 0, 0, icnInitReadUpdateTask, NULL, NULL, NULL, NULL);
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *icnInitReadStartTask(gfdTask *a_ParentTaskID)
{
    gfdTask_tag_48_t *pWorkData;

    gfdTaskFindByUID(s_ManagerUID__icnMain);
    pWorkData = (gfdTask_tag_48_t *)gfdTaskFindByUID(s_ManagerUID__icnMain)->workData;
    pWorkData->pCursor |= 1;
    return gfdTaskStartCore(a_ParentTaskID, "ICON_DATA_READ", 8, 0, 0, 0, icnInitReadUpdateTask, NULL, NULL, NULL, NULL);
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *icnInitReadStartTask(gfdTask *pParent)
{
    gfdTask *pTask;

    gfdTaskFindByUID(s_ManagerUID__icnMain);
    pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    ((gfdTask_tag_48_t *)pTask->workData)->pCursor |= 1;
    return gfdTaskStartCore(pParent, "ICON_DATA_READ", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))icnInitReadUpdateTask, NULL, NULL, NULL, NULL);
}
#else
INCLUDE_ASM(icnInitReadStartTask);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 5/12 words differ
s64 icnInitReadUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);

    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (pWorkData->pCursor & 2) != 0 ? -1 : 0;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
s32 icnInitReadUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);

    if (((u8)pTask->workData->pCursor & 2) != 0) {
        return -1;
    }
    return 0;
}

#else
INCLUDE_ASM(icnInitReadUpdateTask);
#endif

#endif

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
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    utlListWork_s *pList = *(utlListWork_s **)pWorkData->unk1a0;

    return utlListGetNodeDataFromID(pList, id) != NULL;
}

u32 *icnJobRequestEnd(u32 jobId)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    utlListWork_s *pList = *(utlListWork_s **)pWorkData->unk1a0;
    void *pNode = utlListGetNodeDataFromID(pList, jobId);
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
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    utlListWork_s *pList = *(utlListWork_s **)pWorkData->unk1a0;
    utlListGetNodeDataFromID_ret_t *pNode = utlListGetNodeDataFromID(pList, id);

    if (pNode != NULL) {
        if (pNode->unk10 == NULL) {
            return 0;
        }
        return pNode->unk10->unk300 != 0;
    }
    return 0;
}

bool icnJobCheckLoop(u32 id)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    utlListWork_s *pList = *(utlListWork_s **)pWorkData->unk1a0;
    utlListGetNodeDataFromID_ret_t *pNode = utlListGetNodeDataFromID(pList, id);
    u32 *pFlags = (u32 *)(void *)pNode;

    if (pNode == NULL) {
        return false;
    }
    if (*pFlags & 0x40000) {
        return (*pFlags >> 1) & 1;
    }
    if (pNode->unk10 == NULL) {
        return false;
    }
    if (pNode->unk10->unk300 == NULL) {
        return false;
    }
    return gfdEPLCheckLoop(pNode->unk10->unk300);
}


INCLUDE_ASM(icnJobSetLoop);
#ifdef NON_MATCHING
// 14/26 words differ
u32 *icnJobSetVisible(u32 jobId, bool bVisible)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    utlListWork_s *pList = *(utlListWork_s **)pWorkData->unk1a0;
    void *pNode = utlListGetNodeDataFromID(pList, jobId);
    u32 *pFlags = (u32 *)pNode;

    if (pFlags != NULL) {
        s32 bits;

        if (bVisible) {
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
u32 *icnJobSetVisible(u32 jobId, bool bVisible)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    utlListWork_s *pList = *(utlListWork_s **)pTask->workData->unk1a0;
    utlListGetNodeDataFromID_ret_t *pNode = utlListGetNodeDataFromID(pList, jobId);
    u32 *pFlags = (u32 *)(void *)pNode;
    if (pNode != NULL) {
        u32 flags = *pFlags & 0xFFF7FFFB;
        if (bVisible) {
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
#ifdef NON_MATCHING
// 15/28 words differ
u32 *icnJobSetVisible(u32 jobId, bool bVisible)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    utlListWork_s *pList = *(utlListWork_s **)pTask->workData->unk1a0;
    u32 *pFlags = (u32 *)(void *)utlListGetNodeDataFromID(pList, jobId);

    if (pFlags != NULL) {
        *pFlags = ((u32)bVisible << 2) | 0x80000 | (*pFlags & 0xFFF7FFFB);
        return (u32 *)1;
    }
    return pFlags;
}

#else
#ifdef NON_MATCHING
// 14/28 words differ
u32 *icnJobSetVisible(u32 jobId, bool bVisible)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    gfdTask_tag_48_t *pWorkData = (gfdTask_tag_48_t *)pTask->workData;
    utlListWork_s *pList = *(utlListWork_s **)pWorkData->unk1a0;
    u32 *pFlags = (u32 *)(void *)utlListGetNodeDataFromID(pList, jobId);

    if (pFlags != NULL) {
        u32 flags = *pFlags & ~0x80004;

        if (bVisible) {
            flags |= 4;
        }
        *pFlags = flags | 0x80000;
        return (u32 *)1;
    }
    return pFlags;
}

#else
#ifdef NON_MATCHING
// 15/28 words differ
u32 *icnJobSetVisible(u32 jobId, bool bVisible)
{
    gfdTask *pTask;
    gfdTask_tag_48_t *pWork;
    u32 *pFlags;
    u32 visible;

    pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    pWork = (gfdTask_tag_48_t *)pTask->workData;
    pFlags = (u32 *)utlListGetNodeDataFromID(*(utlListWork_s **)pWork->unk1a0, jobId);
    if (pFlags != NULL)
    {
        visible = bVisible ? 0x80004 : 0x80000;
        *pFlags = visible | (*pFlags & ~0x80004);
        return (u32 *)1;
    }
    return pFlags;
}
#else
INCLUDE_ASM(icnJobSetVisible);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(icnJobSetRotate);
INCLUDE_ASM(icnJobSetSpeed);
INCLUDE_ASM(icnJobSetScale);
u32 *icnMainSetTaskParam(u32 id, u32 *pValue)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__icnMain);
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    utlListWork_s *pList = *(utlListWork_s **)pWorkData->unk1a0;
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
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    utlListWork_s *pList = *(utlListWork_s **)pWorkData->unk1a0;
    utlListNodeWork_s *pNode = utlListGetNodeHead(pList);

    if (pNode != NULL) {
        do {
            u32 *pFlags = (u32 *)(void *)utlListNodeGetData(pNode);

            *pFlags |= 0x20000;
            pNode = utlListNodeGetNext(pNode);
        } while (pNode != NULL);
    }
}

#ifdef NON_MATCHING
// 29/56 words differ
void icnJobSyncObjectCallback(gfdMesh *a_pMesh, icnJobSyncObjectParam *pParam)
{
    gfdNode *pNode = appResrcGetNode((appResrcUnit *)pParam->pResrcUnit);
    gfdNode *pRoot;
    gfdNode *pTarget;
    _VmathMatrix4 *pWorld;
    _VmathVector3 *pScale;
    _VmathVector3 vec;
    f32 time;

    if (pNode == NULL) {
        return;
    }
    pRoot = a_pMesh->hierarchy;
    if (pParam->syncId == 18 || pParam->syncId == 15) {
        pTarget = gfdNodeFindHierarchyByName(pRoot, "Bip01 Spine");
    } else {
        pTarget = gfdNodeFindByHelperID((gfdNodeHierarchy *)pRoot, 501);
    }
    if (pTarget == NULL) {
        return;
    }
    pWorld = gfdNodeGetWorldTransform(pTarget);
    vec.x = pWorld->col3.x;
    vec.y = pWorld->col3.y;
    vec.z = pWorld->col3.z;
    gfdNodeSetTranslate(pNode, &vec);
    pScale = gfdNodeGetScale(pTarget);
    time = pParam->syncTime;
    vec.x = time * pScale->x;
    vec.y = time * pScale->y;
    vec.z = time * pScale->z;
    gfdNodeSetScale(pNode, &vec);
}

#else
#ifdef NON_MATCHING
// 26/56 words differ
void icnJobSyncObjectCallback(gfdMesh *a_pMesh, icnJobSyncObjectParam *pParam)
{
    gfdNode *pNode = appResrcGetNode((appResrcUnit *)pParam->pResrcUnit);
    gfdNode *pTarget;
    _VmathMatrix4 *pWorld;
    _VmathVector3 *pScale;
    _VmathVector3 vec;
    f32 time;
    f32 sx;
    f32 sy;
    f32 sz;

    if (pNode == NULL) {
        return;
    }
    if (pParam->syncId == 18 || pParam->syncId == 15) {
        pTarget = gfdNodeFindHierarchyByName(a_pMesh->hierarchy, "Bip01 Spine");
    } else {
        pTarget = gfdNodeFindByHelperID((gfdNodeHierarchy *)a_pMesh->hierarchy, 501);
    }
    if (pTarget == NULL) {
        return;
    }
    pWorld = gfdNodeGetWorldTransform(pTarget);
    vec.x = pWorld->col3.x;
    vec.y = pWorld->col3.y;
    vec.z = pWorld->col3.z;
    gfdNodeSetTranslate(pNode, &vec);
    pScale = gfdNodeGetScale(pTarget);
    time = pParam->syncTime;
    sz = pScale->z;
    sx = pScale->x;
    sy = pScale->y;
    vec.z = time * sz;
    vec.y = time * sy;
    vec.x = time * sx;
    gfdNodeSetScale(pNode, &vec);
}

#else
#ifdef NON_MATCHING
// 27/56 words differ
void icnJobSyncObjectCallback(gfdMesh *a_pMesh, icnJobSyncObjectParam *pParam)
{
    gfdNode *pNode = appResrcGetNode((appResrcUnit *)pParam->pResrcUnit);
    gfdNode *pRoot;
    gfdNode *pTarget;
    _VmathMatrix4 *pWorld;
    _VmathVector3 *pScale;
    _VmathVector3 vec;
    f32 time;
    s32 syncId;

    if (pNode == NULL) {
        return;
    }
    syncId = pParam->syncId;
    pRoot = (gfdNode *)a_pMesh->hierarchy;
    if (syncId == 18 || syncId == 15) {
        pTarget = gfdNodeFindHierarchyByName(pRoot, "Bip01 Spine");
        if (pTarget == NULL) {
            return;
        }
    } else {
        pTarget = gfdNodeFindByHelperID((gfdNodeHierarchy *)pRoot, 501);
        if (pTarget == NULL) {
            return;
        }
    }
    pWorld = gfdNodeGetWorldTransform(pTarget);
    vec.x = pWorld->col3.x;
    vec.y = pWorld->col3.y;
    vec.z = pWorld->col3.z;
    gfdNodeSetTranslate(pNode, &vec);
    pScale = gfdNodeGetScale(pTarget);
    time = pParam->syncTime;
    vec.x = time * pScale->x;
    vec.y = time * pScale->y;
    vec.z = time * pScale->z;
    gfdNodeSetScale(pNode, &vec);
}

#else
#ifdef NON_MATCHING
// 5/56 words differ
void icnJobSyncObjectCallback(gfdMesh *a_pMesh, icnJobSyncObjectParam *pParam)
{
    gfdNode *pNode = appResrcGetNode((appResrcUnit *)pParam->pResrcUnit);
    gfdNode *pTarget;
    _VmathVector3 *pScale;
    _VmathVector3 vec;
    f32 time;
    f32 sx;
    f32 sy;
    f32 sz;
    s32 syncId;

    if (pNode == NULL) {
        return;
    }
    syncId = pParam->syncId;
    if (syncId == 18 || syncId == 15) {
        pTarget = gfdNodeFindHierarchyByName(a_pMesh->hierarchy, (char *)"Bip01 Spine");
    } else {
        pTarget = gfdNodeFindByHelperID((gfdNodeHierarchy *)a_pMesh->hierarchy, 501);
    }
    if (pTarget == NULL) {
        return;
    }
    __builtin_memcpy(&vec, &gfdNodeGetWorldTransform(pTarget)->col3, 12);
    gfdNodeSetTranslate(pNode, &vec);
    pScale = gfdNodeGetScale(pTarget);
    time = pParam->syncTime;
    sx = pScale->x;
    sy = pScale->y;
    sz = pScale->z;
    vec.x = time * sx;
    vec.y = time * sy;
    vec.z = time * sz;
    gfdNodeSetScale(pNode, &vec);
}

#else
#ifdef NON_MATCHING
// 28/56 words differ
void icnJobSyncObjectCallback(gfdMesh *a_pMesh, icnJobSyncObjectParam *pParam)
{
    gfdNode *pNode;
    gfdNode *pRoot;
    gfdNode *pTarget;
    _VmathMatrix4 *pWorld;
    _VmathVector3 *pScale;
    _VmathVector3 vec;
    f32 time;

    pNode = appResrcGetNode((appResrcUnit *)pParam->pResrcUnit);
    if (pNode == NULL)
    {
        return;
    }
    pRoot = a_pMesh->hierarchy;
    if (pParam->syncId == 18 || pParam->syncId == 15)
    {
        pTarget = gfdNodeFindHierarchyByName(pRoot, "Bip01 Spine");
    }
    else
    {
        pTarget = gfdNodeFindByHelperID((gfdNodeHierarchy *)pRoot, 501);
    }
    if (pTarget == NULL)
    {
        return;
    }
    pWorld = gfdNodeGetWorldTransform(pTarget);
    vec.x = pWorld->col3.x;
    vec.y = pWorld->col3.y;
    vec.z = pWorld->col3.z;
    gfdNodeSetTranslate(pNode, &vec);
    pScale = gfdNodeGetScale(pTarget);
    time = pParam->syncTime;
    vec.x = time * pScale->x;
    vec.y = time * pScale->y;
    vec.z = time * pScale->z;
    gfdNodeSetScale(pNode, &vec);
}
#else
INCLUDE_ASM(icnJobSyncObjectCallback);
#endif

#endif

#endif

#endif

#endif

void icnJobListDestructor(icnJobHandle *pHandle)
{
    if (pHandle->pResrcRef != 0)
    {
        appResrcRemoveAsync(pHandle->pResrcRef);
        pHandle->pResrcRef = 0;
    }
    gfdMemFree(pHandle);
}
