#include "include_asm.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"
#include "target/core/src/graphics/gfdRenderOt.h"

INCLUDE_ASM(tlsf_free);
INCLUDE_ASM(gfdResourcesFreeBlock);
gfdResourcesHandle *gfdResourcesCreate(gfdTlsfPool *pool, s64 size, char *label, s64 allocArg)
{
    gfdResourcesHandle *pHandle = (gfdResourcesHandle *)gfdChipAllocCore(sizeof(gfdResourcesHandle));

    gfdDevMemSetZero(pHandle, sizeof(gfdResourcesHandle));
    pHandle->isValid = 1;
    pHandle->pPool = (s64)pool;
    pHandle->size = size;
    pHandle->pHeap = (s64)gfdTlsfPoolCreate(pool, size);
    gfdMutexInitialize(&pHandle->mutex);
    return pHandle;
}

void gfdResourcesRelease(gfdResources *pResources)
{
    gfdMutexRelease(&pResources->mutex);
    if (!pResources->isReady) {
        gfdMemFree((void *)pResources->pMem);
    }
    gfdChipFree(pResources);
}

INCLUDE_ASM(gfdResourcesAllocEx);
void gfdResourcesEntryFree(gfdResourcesEntry *entry)
{
    if (entry == NULL) {
        return;
    }
    gfdResourcesOwner *pOwner = entry->pOwner;
    if (pOwner != NULL) {
        gfdMutexLock(&pOwner[1].mutex);
        tlsf_free(pOwner->pPool, entry);
        gfdMutexUnlock(&pOwner[1].mutex);
    } else {
        needleHeapFreeForward(0, (s64)entry);
    }
}


void gfdResourcesFreeDelayed(gfdResBuffer *pResBuffer)
{
    s32 delay = gfdDelayedProcGetDelayFrame();
    if (delay != 0) {
        gfdDelayedProcQueue(pResBuffer, (void (*)(void *))gfdResourcesEntryFree, delay);
    } else if (pResBuffer != NULL) {
        gfdResourcesAllocator *pAllocator = pResBuffer->pAllocator;
        if (pAllocator != NULL) {
            gfdMutexLock(&pAllocator[1].mutex);
            tlsf_free(pAllocator->pTlsfHead, pResBuffer);
            gfdMutexUnlock(&pAllocator[1].mutex);
        } else {
            needleHeapFreeForward(0, (s64)pResBuffer);
        }
    }
}


void gfdResourcesFree(gfdResBuffer *pResBuffer)
{
    s32 delay = gfdDelayedProcGetDelayForceFrame();
    if (delay != 0) {
        gfdDelayedProcQueue(pResBuffer, (void (*)(void *))gfdResourcesEntryFree, delay);
    } else if (pResBuffer != NULL) {
        gfdResourcesAllocator *pAllocator = pResBuffer->pAllocator;
        if (pAllocator != NULL) {
            gfdMutexLock(&pAllocator[1].mutex);
            tlsf_free(pAllocator->pTlsfHead, pResBuffer);
            gfdMutexUnlock(&pAllocator[1].mutex);
        } else {
            needleHeapFreeForward(0, (s64)pResBuffer);
        }
    }
}

