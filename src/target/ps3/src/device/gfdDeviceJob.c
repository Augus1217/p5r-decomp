#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(gfdJobQueueRunOne);
INCLUDE_ASM(gfdJobQueueRunOneById);
INCLUDE_ASM(gfdJobQueueInitialize);
#ifdef NON_MATCHING
// 43/92 words differ
gfdJobQueueCtx *gfdJobQueueCreate(const char *pName, u32 queueSize, s32 priority, u32 *pCoreMask)
{
    u32 entryCount = -queueSize & queueSize;
    gfdJobQueueCtx *pQueue = (gfdJobQueueCtx *)gfdMemAllocCore(sizeof(gfdJobQueueCtx));
    gfdDevMemSetZero(pQueue, sizeof(gfdJobQueueCtx));
    u64 entryBytes = (u64)entryCount << 6;
    pQueue->pEntries = gfdMemAllocCore(entryBytes);
    pQueue->state = 1;
    pQueue->entryCount = entryCount;
    pQueue->readIndex = 0;
    pQueue->writeIndex = 0;
    pQueue->pending = 0;
    gfdMutexInitialize(&pQueue->mutex);
    j__ZN2nn2os15InitializeEventEPNS0_9EventTypeEbNS0_14EventClearModeE_got(&pQueue->unk24[12], false, 1);
    j_memset_got(pQueue->pEntries, 0, entryBytes);
    pQueue->pSignalEvent = (s64)nxOsCreateEvent(0, 0);
    pQueue->pWaitEvent = (s64)nxOsCreateEvent(0, 0);
    pQueue->running = 1;
    pQueue->pWorker = (gfdJobQueueWorker *)gfdMemAllocCore(sizeof(gfdJobQueueWorker));
    u32 availableMask = nxOsGetAvailableCoreMask();
    char name[128];
    j_sprintf_got(name, "job_%s_%d", pName, 0);
    pQueue->pWorker->pQueue = pQueue;
    pQueue->pWorker->pThread = gfdThreadCreateEx((void *)gfdJobQueueThreadMain, pQueue->pWorker, priority, 102400, 3, pName);
    u32 mask = *pCoreMask & availableMask;
    if (!(*pCoreMask & availableMask))
    {
        mask = 0xFFFF;
    }
    gfdThreadSetProcessor(pQueue->pWorker->pThread, mask);
    gfdThreadResume(pQueue->pWorker->pThread);
    return pQueue;
}
#else
INCLUDE_ASM(gfdJobQueueCreate);
#endif

INCLUDE_ASM(gfdNavGenerateShutdownTask);
INCLUDE_ASM(gfdDeviceJobSyncPort);
INCLUDE_ASM(gfdDeviceJobSyncPortAll);
void gfdDeviceJobFlush()
{
}

void gfdDeviceJobSubmit(u32 port, u64 *pJob)
{
    if (*pJob != 0) {
        gfdJobQueueWaitJob(gfdJobQueues[port], (gfdJobHandle *)pJob);
    }
}

INCLUDE_ASM(gfdJobQueueWaitJob);
INCLUDE_ASM(gfdDeviceEffectGetVertexIndexBuffer);
INCLUDE_ASM(gfdJobQueueThreadMain);
