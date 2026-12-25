#include "include_asm.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/needle/needle/ResourceProxy.h"

INCLUDE_ASM(_ZN2hh6needle14AtomicPushNodeEPmS1_);
INCLUDE_ASM(_ZN2hh6needle11FreeListPopEPm);
INCLUDE_ASM(_ZN2hh6needle16AtomicExchange64EPmm);
u64 *hh::needle::AtomicListInit(u64 *head)
{
    *head = 0;
    return head;
}

INCLUDE_ASM(_ZN2hh6needle13AtomicAndMaskEPjj);
INCLUDE_ASM(_ZN2hh6needle12AtomicOrMaskEPjj);
INCLUDE_ASM(_ZN2hh6needle14AtomicExchangeEPji);
INCLUDE_ASM(_ZN2hh6needle21AtomicCompareExchangeEPjii);
u32 hh::needle::CountTrailingZeros(u32 value)
{
    return __builtin_ctz(value);
}

INCLUDE_ASM(_ZN2hh6needle9CountBitsEj);
INCLUDE_ASM(_ZN2hh6needle20LogFlushHookedOutputEl);
INCLUDE_ASM(_ZN2hh6needle10DebugPrintEPKcz);
INCLUDE_ASM(_ZN2hh6needle11AssertRaiseEPKcjS2_S2_);
s64 hh::needle::InitializeMutex(nn::os::MutexType *pMutex, char recursive)
{
    return j__ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi_got(pMutex, (recursive & 1) != 0, 0);
}

INCLUDE_ASM(j__ZN2nn2os5MutexD2Ev_0_3);
INCLUDE_ASM(_ZN2hh6needle9LockMutexEPN2nn2os9MutexTypeE);
s64 hh::needle::UnlockMutex(nn::os::MutexType *pMutex)
{
    return j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(pMutex);
}

s64 hh::needle::InitializeRecursiveMutex(nn::os::MutexType *pMutex)
{
    return j__ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi_got(pMutex, true, 0);
}

s64 hh::needle::InitializeRecursiveMutex2(nn::os::MutexType *pMutex)
{
    return j__ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi_got(pMutex, true, 0);
}

INCLUDE_ASM(j__ZN2nn2os5MutexD2Ev_0_4);
INCLUDE_ASM(nxOsCreateEvent);
INCLUDE_ASM(nxOsDestroyEvent);
INCLUDE_ASM(nxOsSignalEvent);
INCLUDE_ASM(nxOsWaitEvent);
INCLUDE_ASM(_ZN2hh6needle10ReturnZeroEv);
INCLUDE_ASM(_ZN2hh6needle10RsdxObjectC1Ev);
INCLUDE_ASM(_ZN2hh6needle10RsdxObjectD0Ev);
s64 hh::needle::HeapFreeDefault(void *a0)
{
    return needleHeapFreeForward(0, a0);
}

INCLUDE_ASM(_ZN2hh6needle24ResourceReleaseRecursiveEP16needleHandle_tagi);
u32 hh::needle::GetRefCount(void *pRes)
{
    return hh::needle::AtomicAndMask(static_cast<u32 *>(pRes) + 2, 0x7FFFFFFF);
}

void hh::needle::ResourceRetain(needleResource *resource)
{
    __atomic_add_fetch(reinterpret_cast<u32 *>(&resource->thread), 1, __ATOMIC_SEQ_CST);
}

INCLUDE_ASM(_ZN2hh6needle23ResourceReleaseRefCheckEP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle14ObjectIsUniqueEP20needleRefCounted_tag);
INCLUDE_ASM(_ZN2hh6needle17TestAndSetFlagAt8EPNS0_15RsdxMemoryBlockE);
INCLUDE_ASM(_ZN2hh6needle17TestAndSetFlagAt0EP20needleAtomicFlag_tag);
s64 hh::needle::ResourceAddRef(needleResource *resource)
{
    return __atomic_add_fetch(reinterpret_cast<u32 *>(&resource->thread), 1, __ATOMIC_SEQ_CST);
}

INCLUDE_ASM(_ZN2hh6needle15ResourceReleaseEPNS0_8ResourceE);
INCLUDE_ASM(_ZN2hh6needle12ResourceFile5ClearEv);
INCLUDE_ASM(_ZN2hh6needle22CallVirtualThenDestroyEP26needleVirtualInterface_tag);
INCLUDE_ASM(_ZN2hh6needle13HeapGetOffsetEll);
INCLUDE_ASM(_ZN2hh6needle16HeapAllocDefaultEl);
INCLUDE_ASM(_ZN2hh6needle9HeapAllocEll);
INCLUDE_ASM(_ZN2hh6needle22ReleaseObjectIfNotNullEP19needleRefObject_tag);
INCLUDE_ASM(_ZN2hh6needle10RsdxObjectD1Ev);
