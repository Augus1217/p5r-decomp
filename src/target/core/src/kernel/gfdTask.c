#include "include_asm.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdName.h"
#include "target/core/src/kernel/gfdPad.h"
#include "target/core/src/kernel/gfdPad.h"
#include "target/core/src/utility/gfdName.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdTaskStartCore);
INCLUDE_ASM(gfdTaskKill);
#ifdef NON_MATCHING
// 38/40 words differ
bool gfdTaskExist(gfdTask *id)
{
    gfdTask *pTask;

    if (id->state == 1 || id->state == 3) {
        if (id->state == 1) {
            pTask = (gfdTask *)gfdGlb.gfdTaskActiveHead;
        } else {
            pTask = (gfdTask *)gfdGlb.gfdTaskListHead;
        }
        while (pTask != NULL) {
            if (pTask->uid == id->uid) {
                return true;
            }
            pTask = (gfdTask *)pTask->idle.prev;
        }
    } else if (id->state == 2) {
        pTask = (gfdTask *)gfdGlb.gfdTaskActiveTail;
        while (pTask != NULL) {
            if (pTask->uid == id->uid) {
                return true;
            }
            pTask = (gfdTask *)pTask->update.prev;
        }
    }
    return false;
}

#else
INCLUDE_ASM(gfdTaskExist);
#endif

#ifdef NON_MATCHING
// 2/28 words differ
gfdTask *gfdTaskFindByName(const char *pName)
{
    gfdGlobal *pSys = appResrcSysBase;
    gfdTask *pTask;

    for (pTask = (gfdTask *)pSys->gfdTaskActiveTail; pTask != NULL; pTask = (gfdTask *)pTask->update.prev) {
        if (gfdNameCompareString(&pTask->name, pName) == 0) {
            return pTask;
        }
    }
    for (pTask = (gfdTask *)pSys->gfdTaskActiveHead; pTask != NULL; pTask = (gfdTask *)pTask->idle.prev) {
        if (gfdNameCompareString(&pTask->name, pName) == 0) {
            return pTask;
        }
    }
    return NULL;
}

#else
gfdTask *gfdTaskFindByName(const char *pName)
{
    gfdTask *pTask;

    for (pTask = (gfdTask *)gfdGlb.gfdTaskActiveTail; pTask != NULL; pTask = (gfdTask *)pTask->update.prev)
    {
        if (gfdNameCompareString(&pTask->name, pName) == 0)
        {
            return pTask;
        }
    }
    for (pTask = (gfdTask *)gfdGlb.gfdTaskActiveHead; pTask != NULL; pTask = (gfdTask *)pTask->idle.prev)
    {
        if (gfdNameCompareString(&pTask->name, pName) == 0)
        {
            return pTask;
        }
    }
    return pTask;
}

#endif

gfdTask *gfdTaskFindByUID(u64 uid)
{
    gfdTask *pTask;

    for (pTask = (gfdTask *)gfdGlb.gfdTaskActiveTail; pTask != NULL; pTask = (gfdTask *)pTask->update.prev) {
        if (pTask->uid == uid) {
            return pTask;
        }
    }
    for (pTask = (gfdTask *)gfdGlb.gfdTaskActiveHead; pTask != NULL; pTask = (gfdTask *)pTask->idle.prev) {
        if (pTask->uid == uid) {
            return pTask;
        }
    }
    return NULL;
}

#ifdef NON_MATCHING
// 66/80 words differ
void gfdTaskReleaseFinished(void)
{
    gfdGlobal *pSys = &gfdGlb;
    gfdTask *pTask = (gfdTask *)pSys->gfdTaskListHead;
    gfdTask *pNext;
    gfdTask *pParent;
    gfdTask **ppLink;
    void **ppPrev;

    while (pTask != NULL) {
        pNext = (gfdTask *)pTask->idle.prev;
        if (--pTask->shutdownTimer == 0) {
            if (pTask->shutdownFunc != NULL) {
                pTask->shutdownFunc(pTask);
            }
            gfdMutexLock(&pSys->gfdTaskMutex);
            if (pTask->idle.next != NULL) {
                ((gfdTask *)pTask->idle.next)->idle.prev = pTask->idle.prev;
            } else {
                pSys->gfdTaskListHead = pTask->idle.prev;
            }
            ppPrev = pTask->idle.prev != NULL ? &((gfdTask *)pTask->idle.prev)->idle.next : &pSys->gfdTaskListTail;
            *ppPrev = pTask->idle.next;
            gfdMutexUnlock(&pSys->gfdTaskMutex);
            pTask->idle.prev = NULL;
            pTask->idle.next = NULL;
            pParent = (gfdTask *)pTask->link.parent;
            if (pParent != NULL) {
                ppLink = (gfdTask **)&pParent->link.child;
                while (*ppLink != pTask) {
                    ppLink = &(*ppLink)->link.next;
                }
                *ppLink = pTask->link.next;
                pTask->link.parent = NULL;
                pTask->link.next = NULL;
            }
            gfdMutexLock(&pSys->gfdTaskMutex);
            if (pSys->gfdTaskDelayedTail != NULL) {
                pTask->idle.next = pSys->gfdTaskDelayedTail;
                ((gfdTask *)pSys->gfdTaskDelayedTail)->idle.prev = pTask;
            } else {
                pSys->gfdTaskFreeHead = pTask;
            }
            pSys->gfdTaskDelayedTail = pTask;
            pSys->gfdTaskFreeCount++;
            gfdMutexUnlock(&pSys->gfdTaskMutex);
            pTask->uid = 0;
            gfdNameClear(&pTask->name);
        }
        pTask = pNext;
    }
}

#else
INCLUDE_ASM(gfdTaskReleaseFinished);
#endif

INCLUDE_ASM(gfdTaskUpdate);
#ifdef NON_MATCHING
// 3/64 words differ
void gfdTaskRunAll(void)
{
    gfdGlobal *pSys = appResrcSysBase;
    gfdTask *pTask = (gfdTask *)pSys->gfdTaskLast;
    gfdTask *pHead;
    gfdTask *pOwner;
    void *pNextFunc;
    bool bInside;
    bool bSaved;

    pSys->gfdFrameCounter |= 2;
    if (pTask != NULL) {
        bSaved = false;
        do {
            pSys->gfdTaskCurrent = pTask;
            if (((u32)pTask->renderPrio >> 28) == 0) {
                pHead = (gfdTask *)pSys->gfdTaskHead;
                if (pHead != NULL) {
                    bInside = true;
                    if (pHead != pTask) {
                        pOwner = pTask;
                        do {
                            pOwner = (gfdTask *)pOwner->link.parent;
                            if (pOwner == NULL) {
                                bInside = false;
                                break;
                            }
                        } while (pOwner != pHead);
                    }
                    if (bInside) {
                        if (bSaved) {
                            gfdPadSnapshotRestore();
                        }
                        bSaved = false;
                    } else {
                        if (!bSaved) {
                            gfdPadSnapshotSave();
                        }
                        bSaved = true;
                    }
                }
            }
            pNextFunc = ((void *(*)(gfdTask *))pTask->renderFunc)(pTask);
            if (pNextFunc != NULL) {
                pTask->renderFunc = (s32(*)(gfdTask *))pNextFunc;
            }
            pTask = (gfdTask *)pTask->render.prev;
        } while (pTask != NULL);
        if (bSaved) {
            gfdPadSnapshotRestore();
        }
    }
    pSys->gfdTaskCurrent = NULL;
    pSys->gfdFrameCounter &= ~2;
}

#else
void gfdTaskRunAll(void)
{
    gfdTask *pTask = (gfdTask *)gfdGlb.gfdTaskLast;
    gfdTask *pHead;
    gfdTask *pOwner;
    void *pNextFunc;
    bool bInside;
    bool bSaved;

    gfdGlb.gfdFrameCounter |= 2;
    if (pTask != NULL)
    {
        bSaved = false;
        do
        {
            gfdGlb.gfdTaskCurrent = pTask;
            if (((u32)pTask->renderPrio >> 28) == 0)
            {
                pHead = (gfdTask *)gfdGlb.gfdTaskHead;
                if (pHead != NULL)
                {
                    bInside = true;
                    if (pHead != pTask)
                    {
                        pOwner = pTask;
                        do
                        {
                            pOwner = (gfdTask *)pOwner->link.parent;
                            if (pOwner == NULL)
                            {
                                bInside = false;
                                break;
                            }
                        } while (pHead != pOwner);
                    }
                    if (bInside)
                    {
                        if (bSaved)
                        {
                            gfdPadSnapshotRestore();
                        }
                        bSaved = false;
                    }
                    else
                    {
                        if (!bSaved)
                        {
                            gfdPadSnapshotSave();
                        }
                        bSaved = true;
                    }
                }
            }
            pNextFunc = ((void *(*)(gfdTask *))pTask->renderFunc)(pTask);
            if (pNextFunc != NULL)
            {
                pTask->renderFunc = (s32(*)(gfdTask *))pNextFunc;
            }
            pTask = (gfdTask *)pTask->render.prev;
        } while (pTask != NULL);
        if (bSaved)
        {
            gfdPadSnapshotRestore();
        }
    }
    gfdGlb.gfdTaskCurrent = NULL;
    gfdGlb.gfdFrameCounter &= ~2;
}

#endif

#ifdef NON_MATCHING
// 2/16 words differ
void gfdTaskInitialize(void)
{
    gfdGlobal *pSys = appResrcSysBase;

    gfdDevMemSetZero(&pSys->gfdFrameCounter, 0xA0);
    gfdMutexInitialize(&pSys->gfdTaskMutex);
}

#else
void gfdTaskInitialize(void)
{
    gfdDevMemSetZero(&gfdGlb.gfdFrameCounter, 0xA0);
    gfdMutexInitialize(&gfdGlb.gfdTaskMutex);
}

#endif

INCLUDE_ASM(gfdTaskRelease);
u32 gfdTaskGetState(gfdTask *pTask)
{
    return pTask->state;
}

s32 gfdSystemIsReady(void)
{
    return (gfdGlb.gfdFrameCounter & 5) == 1;
}

gfdTask *gfdTaskSetFlag(gfdTask *result, s32 flag, bool bSet)
{
    if (bSet) {
        result->flags |= flag;
    } else {
        result->flags &= ~flag;
    }
    return result;
}

