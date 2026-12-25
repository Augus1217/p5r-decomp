#include "include_asm.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/needle/needle/ResourceProxy.h"
#include "lib/needle/needle/Rsdx11CoreCommon.h"
#include "lib/needle/needle/RsdxMemoryBlock.h"

INCLUDE_ASM(_ZN2hh6needle14AtomicPushNodeEPmS1_);
INCLUDE_ASM(_ZN2hh6needle11FreeListPopEPm);
#ifdef NON_MATCHING
// 6/7 words differ
u64 hh::needle::AtomicExchange64(u64 *target, u64 value)
{
    __sync_synchronize();
    u64 old = __atomic_exchange_n(target, value, __ATOMIC_RELAXED);
    __sync_synchronize();
    return old;
}
#else
INCLUDE_ASM(_ZN2hh6needle16AtomicExchange64EPmm);
#endif

u64 *hh::needle::AtomicListInit(u64 *head)
{
    *head = 0;
    return head;
}

INCLUDE_ASM(_ZN2hh6needle13AtomicAndMaskEPjj);
u32 hh::needle::AtomicOrMask(u32 *pValue, u32 mask)
{
    return __atomic_fetch_or(pValue, mask, __ATOMIC_SEQ_CST);
}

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
bool hh::needle::ObjectIsUnique(needleRefCounted *object)
{
    return (object->refCount & 0x3FFFFFFF) == 1;
}

#ifdef NON_MATCHING
// 5/7 words differ
u32 *hh::needle::TestAndSetFlagAt8(hh::needle::RsdxMemoryBlock *a0)
{
    if (a0->m_Flags >= 0) {
        AtomicOrMask(reinterpret_cast<u32 *>(&a0->m_Flags), 0x80000000);
    }
    return reinterpret_cast<u32 *>(&a0->m_Flags);
}
#else
INCLUDE_ASM(_ZN2hh6needle17TestAndSetFlagAt8EPNS0_15RsdxMemoryBlockE);
#endif

#ifdef NON_MATCHING
// 5/11 words differ
s64 hh::needle::TestAndSetFlagAt0(needleAtomicFlag *a0)
{
    if (!(a0->flags & 0x40)) {
        return AtomicOrMask(reinterpret_cast<u32 *>(&a0->unk0[8]), 0x40000000);
    }
    return 0;
}
#else
INCLUDE_ASM(_ZN2hh6needle17TestAndSetFlagAt0EP20needleAtomicFlag_tag);
#endif

s64 hh::needle::ResourceAddRef(needleResource *resource)
{
    return __atomic_add_fetch(reinterpret_cast<u32 *>(&resource->thread), 1, __ATOMIC_SEQ_CST);
}

INCLUDE_ASM(_ZN2hh6needle15ResourceReleaseEPNS0_8ResourceE);
INCLUDE_ASM(_ZN2hh6needle12ResourceFile5ClearEv);
INCLUDE_ASM(_ZN2hh6needle22CallVirtualThenDestroyEP26needleVirtualInterface_tag);
INCLUDE_ASM(_ZN2hh6needle13HeapGetOffsetEll);
#ifdef NON_MATCHING
// 1/4 words differ
needleResource *hh::needle::HeapAllocDefault(s64 size)
{
    return gfdMemAllocHeapChecked(0, size, 16);
}
#else
INCLUDE_ASM(_ZN2hh6needle16HeapAllocDefaultEl);
#endif

INCLUDE_ASM(_ZN2hh6needle9HeapAllocEll);
s64 hh::needle::ReleaseObjectIfNotNull(needleRefObject *a0)
{
    if (a0 == nullptr) {
        return 0;
    }
    return reinterpret_cast<s64 (**)(needleRefObject *)>(a0->pVtable)[2](a0);
}

INCLUDE_ASM(_ZN2hh6needle10RsdxObjectD1Ev);
