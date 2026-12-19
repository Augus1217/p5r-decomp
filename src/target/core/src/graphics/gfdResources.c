#include "include_asm.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(tlsf_free);
INCLUDE_ASM(gfdResourcesFreeBlock);
INCLUDE_ASM(gfdResourcesCreate);
INCLUDE_ASM(gfdResourcesRelease);
INCLUDE_ASM(gfdResourcesAllocEx);
#ifdef NON_MATCHING
// 1/29 words differ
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

#else
INCLUDE_ASM(gfdResourcesEntryFree);
#endif

#ifdef NON_MATCHING
// 7/39 words differ
void gfdResourcesFreeDelayed(gfdResBuffer *pResBuffer)
{
    s32 delay = gfdDelayedProcGetDelayFrame();
    if (delay != 0) {
        gfdDelayedProcQueue(pResBuffer, (void (*)(void *))gfdResourcesEntryFree, delay);
    } else if (pResBuffer != NULL) {
        gfdResourcesAllocator *pAllocator = (gfdResourcesAllocator *)pResBuffer->pAllocator;
        if (pAllocator != NULL) {
            gfdMutexLock(&pAllocator[1].mutex);
            tlsf_free((gfdResourcesPool *)pAllocator->pTlsfHead, pResBuffer);
            gfdMutexUnlock(&pAllocator[1].mutex);
        } else {
            needleHeapFreeForward(0, (s64)pResBuffer);
        }
    }
}

#else
INCLUDE_ASM(gfdResourcesFreeDelayed);
#endif

#ifdef NON_MATCHING
// 7/39 words differ
void gfdResourcesFree(gfdResBuffer *pResBuffer)
{
    s32 delay = gfdDelayedProcGetDelayForceFrame();
    if (delay != 0) {
        gfdDelayedProcQueue(pResBuffer, (void (*)(void *))gfdResourcesEntryFree, delay);
    } else if (pResBuffer != NULL) {
        gfdResourcesAllocator *pAllocator = (gfdResourcesAllocator *)pResBuffer->pAllocator;
        if (pAllocator != NULL) {
            gfdMutexLock(&pAllocator[1].mutex);
            tlsf_free((gfdResourcesPool *)pAllocator->pTlsfHead, pResBuffer);
            gfdMutexUnlock(&pAllocator[1].mutex);
        } else {
            needleHeapFreeForward(0, (s64)pResBuffer);
        }
    }
}

#else
INCLUDE_ASM(gfdResourcesFree);
#endif
