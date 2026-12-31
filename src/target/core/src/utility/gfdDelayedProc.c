#include "include_asm.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdFreeList.h"

#ifdef NON_MATCHING
// 40/52 words differ
void gfdDelayedProcQueue(void *pObject, void (*pProc)(void *), s32 delayFrame)
{
    gfdDelayedProcEntry *pEntry;

    if (delayFrame >= 1 && (gfdIsMainThread() & 1)) {
        pEntry = (gfdDelayedProcEntry *)gfdFreeListAllocCore(gfdGlb.gfdDelayedProcFreeList);
        pEntry->pObject = (s64)pObject;
        pEntry->hint = (s64)pProc;
        pEntry->delayFrame = delayFrame;
        pEntry->state = 0;
        gfdAtomicIncrement(&gfdGlb.gfdDelayedProcCount);
        gfdMutexLock(&gfdGlb.gfdDelayedProcMutex);
        pEntry->pPrev = 0;
        if (gfdGlb.gfdDelayedProcHead) {
            pEntry->pNext = (s64)gfdGlb.gfdDelayedProcHead;
            gfdGlb.gfdDelayedProcHead->pPrev = (s64)pEntry;
        } else {
            gfdGlb.gfdDelayedProcTail = pEntry;
            pEntry->pNext = 0;
        }
        gfdGlb.gfdDelayedProcHead = pEntry;
        gfdMutexUnlock(&gfdGlb.gfdDelayedProcMutex);
    } else {
        pProc(pObject);
    }
}

#else
INCLUDE_ASM(gfdDelayedProcQueue);
#endif

INCLUDE_ASM(gfdDelayedProcEnqueue);
INCLUDE_ASM(gfdDelayedProcEnqueue_0);
bool gfdDeferredJobFlush(void)
{
    gfdDelayedProcEntry *pEntry;
    gfdDelayedProcEntry *pNext;
    u32 savedList;
    u32 savedForce;
    u64 job[8];

    if (gfdGlb.gfdDelayedProcHead == NULL)
    {
        return false;
    }
    gfdMutexLock(&gfdGlb.gfdDelayedProcMutex);
    savedList = gfdGlb.gfdDeferredJobList;
    savedForce = gfdGlb.gfdDelayedProcForceFrame;
    gfdGlb.gfdDeferredJobList = 0;
    gfdGlb.gfdDelayedProcForceFrame = 0;
    pEntry = gfdGlb.gfdDelayedProcTail;
    job[0] = (u64)gfdDeferredJobRun;
    while (pEntry != NULL)
    {
        pNext = (gfdDelayedProcEntry *)pEntry->pPrev;
        if (pEntry->delayFrame != 0)
        {
            pEntry->delayFrame--;
            pEntry = pNext;
            continue;
        }
        if (pEntry->state & 1)
        {
            job[1] = pEntry->hint;
            job[2] = pEntry->pObject;
            gfdDeviceJobSubmit(0, job);
        }
        else
        {
            ((void (*)(s64))pEntry->hint)(pEntry->pObject);
            gfdAtomicDecrement(&gfdGlb.gfdDelayedProcCount);
        }
        s64 *pLink;
        if (pEntry->pNext != 0)
        {
            pLink = &((gfdDelayedProcEntry *)pEntry->pNext)->pPrev;
        }
        else
        {
            pLink = (s64 *)&gfdGlb.gfdDelayedProcTail;
        }
        *pLink = pEntry->pPrev;
        if (pEntry->pPrev != 0)
        {
            ((gfdDelayedProcEntry *)pEntry->pPrev)->pNext = pEntry->pNext;
        }
        else
        {
            gfdGlb.gfdDelayedProcHead = (gfdDelayedProcEntry *)pEntry->pNext;
        }
        gfdFreeListFree(gfdGlb.gfdDelayedProcFreeList, pEntry);
        pEntry = pNext;
    }
    gfdGlb.gfdDelayedProcForceFrame = savedForce;
    gfdGlb.gfdDeferredJobList = savedList;
    gfdMutexUnlock(&gfdGlb.gfdDelayedProcMutex);
    return gfdGlb.gfdDelayedProcHead != NULL;
}


INCLUDE_ASM(gfdDeferredJobRun);
s32 gfdDelayedProcGetDelayFrame(void)
{
    gfdGlobal *global = &gfdGlb;
    s32 delay = global->gfdDeferredJobList;
    return global->gfdDelayedProcForceFrame + delay;
}

s32 gfdDelayedProcGetDelayForceFrame(void)
{
    return gfdGlb.gfdDelayedProcForceFrame;
}

u32 gfdDeferredJobPending(void)
{
    return gfdGlb.gfdDelayedProcCount;
}
