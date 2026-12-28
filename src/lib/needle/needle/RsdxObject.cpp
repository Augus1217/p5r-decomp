#include "include_asm.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/needle/needle/ResourceProxy.h"
#include "lib/needle/needle/Rsdx11CoreCommon.h"
#include "lib/needle/needle/RsdxMemoryBlock.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/needle/needle/ResourceFile.h"
#include "lib/needle/needle/RsdxResourceGarbage.h"
#include "lib/curl/nnCurl.h"

#ifdef NON_MATCHING
// 8/9 words differ
u64 hh::needle::AtomicPushNode(u64 *head, u64 *node)
{
    u64 value;
    __builtin_arm_dmb(11);
    do
    {
        value = __builtin_arm_ldrex(head);
        *node = value;
        __builtin_arm_dmb(11);
    } while (__builtin_arm_strex(reinterpret_cast<u64>(node), head));
    __builtin_arm_dmb(11);
    u64 result = value;
    return result;
}

#else
#ifdef NON_MATCHING
// 8/9 words differ
u64 hh::needle::AtomicPushNode(u64 *head, u64 *node)
{
    u64 oldHead;
    s32 failed;
    __builtin_arm_dmb(11);
    do
    {
        oldHead = __builtin_arm_ldrex(head);
        *node = oldHead;
        __builtin_arm_dmb(11);
        failed = __builtin_arm_strex(reinterpret_cast<u64>(node), head);
    } while (failed != 0);
    __builtin_arm_dmb(11);
    return oldHead;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
u64 hh::needle::AtomicPushNode(u64 *head, u64 *node)
{
    u64 old;
    __builtin_arm_dmb(11);
    do
    {
        old = __builtin_arm_ldrex(head);
        *node = old;
        __builtin_arm_dmb(11);
    } while (__builtin_arm_strex(reinterpret_cast<u64>(node), head));
    __builtin_arm_dmb(11);
    return old;
}

#else
INCLUDE_ASM(_ZN2hh6needle14AtomicPushNodeEPmS1_);
#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 6/8 words differ
u64 hh::needle::AtomicExchange64(u64 *target, u64 value)
{
    u64 old;
    __builtin_arm_dmb(11);
    do {
        old = __builtin_arm_ldrex(target);
    } while (__builtin_arm_strex(value, target));
    __builtin_arm_dmb(11);
    return old;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
u64 hh::needle::AtomicExchange64(u64 *target, u64 value)
{
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    u64 old = __atomic_exchange_n(target, value, __ATOMIC_RELAXED);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    return old;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
u64 hh::needle::AtomicExchange64(u64 *target, u64 value)
{
    __builtin_arm_dmb(11);
    u64 old = __atomic_exchange_n(target, value, __ATOMIC_RELAXED);
    __builtin_arm_dmb(11);
    return old;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
u64 hh::needle::AtomicExchange64(u64 *target, u64 value)
{
    u64 old;
    __builtin_arm_dmb(11);
    do
    {
        old = __builtin_arm_ldrex(target);
    } while (__builtin_arm_strex(value, target));
    __builtin_arm_dmb(11);
    return old;
}

#else
INCLUDE_ASM(_ZN2hh6needle16AtomicExchange64EPmm);
#endif

#endif

#endif

#endif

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

#ifdef NON_MATCHING
// 4/8 words differ
s32 hh::needle::AtomicExchange(u32 *pValue, s32 newValue)
{
    u32 old;
    do {
        old = __builtin_arm_ldrex(pValue);
    } while (__builtin_arm_strex(static_cast<u32>(newValue), pValue));
    return old;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
s32 hh::needle::AtomicExchange(u32 *pValue, s32 newValue)
{
    s32 old;
    do {
        old = __builtin_arm_ldrex(pValue);
    } while (__builtin_arm_strex(static_cast<u32>(newValue), pValue) != 0);
    return old;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
s32 hh::needle::AtomicExchange(u32 *pValue, s32 newValue)
{
    return __atomic_exchange_n(pValue, static_cast<u32>(newValue), __ATOMIC_RELAXED);
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
s32 hh::needle::AtomicExchange(u32 *pValue, s32 newValue)
{
    s32 old;
    do
    {
        old = __builtin_arm_ldrex(pValue);
    } while (__builtin_arm_strex(newValue, pValue));
    return old;
}

#else
INCLUDE_ASM(_ZN2hh6needle14AtomicExchangeEPji);
#endif

#endif

#endif

#endif

s32 hh::needle::AtomicCompareExchange(u32 *pValue, s32 expectedValue, s32 newValue)
{
    u32 expected = expectedValue;
    __atomic_compare_exchange_n(pValue, &expected, (u32)newValue, false, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
    return expected;
}

u32 hh::needle::CountTrailingZeros(u32 value)
{
    return __builtin_ctz(value);
}

u32 hh::needle::CountBits(u32 value)
{
    value = (value & 0x55555555) + ((value >> 1) & 0x55555555);
    value = (value & 0x33333333) + ((value >> 2) & 0x33333333);
    value = (value & 0x07070707) + ((value >> 4) & 0x07070707);
    value = (value & 0x000F000F) + ((value >> 8) & 0x000F000F);
    return (value & 0x1F) + (value >> 16);
}

INCLUDE_ASM(_ZN2hh6needle20LogFlushHookedOutputEl);
#ifdef NON_MATCHING
// 39/52 words differ
void hh::needle::DebugPrint(const char *pFormat, ...)
{
    char buf[1024];
    __builtin_va_list args;
    __builtin_va_list argsCopy;
    __builtin_va_start(args, pFormat);
    __builtin_va_copy(argsCopy, args);
    s32 len = reinterpret_cast<s32 (*)(char *, u64, const char *, __builtin_va_list)>(j_vsnprintf_got)(buf, 1023, pFormat, argsCopy);
    if (len < 0)
    {
        buf[1023] = 0;
    }
    if (*needleDebugPrintEnabled != 0)
    {
        j_fputs_got(buf, needleDebugPrintStream);
        j_fflush_got(needleDebugPrintStream);
    }
}
#else
INCLUDE_ASM(_ZN2hh6needle10DebugPrintEPKcz);
#endif

INCLUDE_ASM(_ZN2hh6needle11AssertRaiseEPKcjS2_S2_);
s64 hh::needle::InitializeMutex(nn::os::MutexType *pMutex, char recursive)
{
    return j__ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi_got(pMutex, (recursive & 1) != 0, 0);
}

INCLUDE_ASM(j__ZN2nn2os5MutexD2Ev_0_3);
s64 hh::needle::LockMutex(nn::os::MutexType *pMutex)
{
    return j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(pMutex);
}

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
#ifdef NON_MATCHING
// 1/2 words differ
s64 hh::needle::ReturnZero()
{
    return 0;
}

#else
INCLUDE_ASM(_ZN2hh6needle10ReturnZeroEv);
#endif

hh::needle::RsdxObject::RsdxObject()
{
    m_Flags = 0;
}

INCLUDE_ASM(_ZN2hh6needle10RsdxObjectD0Ev);
s64 hh::needle::HeapFreeDefault(void *pMemory)
{
    return needleHeapFreeForward(0, pMemory);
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

void hh::needle::ResourceReleaseRefCheck(needleResource *resource)
{
    u32 prev = __atomic_fetch_sub(reinterpret_cast<u32 *>(&resource->thread), 1, __ATOMIC_SEQ_CST);
    if (prev == 0xFFFFFFFF)
    {
        hh::needle::AssertRaise("D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Core/Resource/hhRsdxResource.cpp", 151, "Release2", "prevref < (prevref+1u)");
    }
    else if ((prev & 0x3FFFFFFF) == 1)
    {
        hh::needle::ResourceReleaseRecursive((needleHandle *)resource, prev);
    }
}


bool hh::needle::ObjectIsUnique(needleRefCounted *object)
{
    return (object->refCount & 0x3FFFFFFF) == 1;
}

#ifdef NON_MATCHING
// 5/7 words differ
u32 *hh::needle::TestAndSetFlagAt8(hh::needle::RsdxMemoryBlock *pBlock)
{
    if ((s32)pBlock->m_Flags >= 0) {
        AtomicOrMask(&pBlock->m_Flags, 0x80000000);
    }
    return &pBlock->m_Flags;
}

#else
#ifdef NON_MATCHING
// 7/11 words differ
u32 *hh::needle::TestAndSetFlagAt8(hh::needle::RsdxMemoryBlock *pBlock)
{
    u32 *pFlags = &pBlock->m_Flags;
    if ((*pFlags & 0x80000000) == 0)
    {
        return reinterpret_cast<u32 *>(AtomicOrMask(pFlags, 0x80000000));
    }
    return pFlags;
}

#else
#ifdef NON_MATCHING
// 7/11 words differ
u32 *hh::needle::TestAndSetFlagAt8(hh::needle::RsdxMemoryBlock *pBlock)
{
    u32 *pFlags = &pBlock->m_Flags;
    if ((*pFlags & 0x80000000) == 0)
    {
        return reinterpret_cast<u32 *>(AtomicOrMask(pFlags, 0x80000000));
    }
    return pFlags;
}

#else
INCLUDE_ASM(_ZN2hh6needle17TestAndSetFlagAt8EPNS0_15RsdxMemoryBlockE);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 5/11 words differ
s64 hh::needle::TestAndSetFlagAt0(needleAtomicFlag *pFlag)
{
    if (!(pFlag->flags & 0x40)) {
        return AtomicOrMask(reinterpret_cast<u32 *>(&pFlag->unk0[8]), 0x40000000);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
s64 hh::needle::TestAndSetFlagAt0(needleAtomicFlag *pFlag)
{
    if ((pFlag->flags & 0x40) == 0)
    {
        return AtomicOrMask(reinterpret_cast<u32 *>(&pFlag->unk0[8]), 0x40000000);
    }
    return reinterpret_cast<s64>(pFlag);
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
s64 hh::needle::TestAndSetFlagAt0(needleAtomicFlag *pFlag)
{
    if ((pFlag->flags & 0x40) == 0)
    {
        return AtomicOrMask(reinterpret_cast<u32 *>(&pFlag->unk0[8]), 0x40000000);
    }
    return reinterpret_cast<s64>(pFlag);
}

#else
INCLUDE_ASM(_ZN2hh6needle17TestAndSetFlagAt0EP20needleAtomicFlag_tag);
#endif

#endif

#endif

s64 hh::needle::ResourceAddRef(needleResource *resource)
{
    return __atomic_add_fetch(reinterpret_cast<u32 *>(&resource->thread), 1, __ATOMIC_SEQ_CST);
}

u32 hh::needle::ResourceRelease(hh::needle::Resource *pResource)
{
    needleResource *pRes = reinterpret_cast<needleResource *>(pResource);
    u32 prev = __atomic_fetch_sub(reinterpret_cast<u32 *>(&pRes->thread), 1, __ATOMIC_SEQ_CST);
    u32 refs = prev - 1;
    if (prev == 0)
    {
        hh::needle::AssertRaise("D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Core/Resource/hhRsdxResource.cpp", 139, "Release", "prevref < (prevref+1u)");
        return 0x3FFFFFFF;
    }
    if ((refs & 0x3FFFFFFF) != 0)
    {
        return refs & 0x3FFFFFFF;
    }
    hh::needle::ResourceReleaseRecursive(reinterpret_cast<needleHandle *>(pResource), refs);
    return 0;
}

void hh::needle::ResourceFile::Clear()
{
}

s64 hh::needle::CallVirtualThenDestroy(needleVirtualInterface *pObject)
{
    void **vtbl = reinterpret_cast<void **>(pObject->pVtbl);
    u32 result = reinterpret_cast<u32 (*)(needleVirtualInterface *)>(vtbl[0])(pObject);
    vtbl = reinterpret_cast<void **>(pObject->pVtbl);
    reinterpret_cast<void (*)(needleVirtualInterface *)>(vtbl[4])(pObject);
    return result & 1;
}

INCLUDE_ASM(_ZN2hh6needle13HeapGetOffsetEll);
needleResource *hh::needle::HeapAllocDefault(s64 size)
{
    return gfdMemAllocHeapChecked(0, size, 16);
}


INCLUDE_ASM(_ZN2hh6needle9HeapAllocEll);
s64 hh::needle::ReleaseObjectIfNotNull(needleRefObject *pObject)
{
    if (pObject == nullptr) {
        return 0;
    }
    return reinterpret_cast<s64 (**)(needleRefObject *)>(pObject->pVtable)[2](pObject);
}

INCLUDE_ASM(_ZN2hh6needle10RsdxObjectD1Ev);
