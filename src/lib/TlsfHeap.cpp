#include "include_asm.h"
#include "lib/TlsfHeap.h"

INCLUDE_ASM(_ZN8TlsfHeapC1EPKc);
INCLUDE_ASM(_ZN8TlsfHeapD1Ev);
INCLUDE_ASM(_ZN8TlsfHeapD0Ev);
INCLUDE_ASM(_ZN8TlsfHeap10initializeEPvm);
INCLUDE_ASM(_ZN8TlsfHeap5allocEmj);
s64 TlsfHeap::allocTail(u64 size, u32 align)
{
    hh::needle::HeapBase *pBase = this;
    return pBase->alloc(size, align);
}

INCLUDE_ASM(_ZN8TlsfHeap4freeEPv);
s64 TlsfHeap::getBlockSize(void const *a0)
{
    if (a0 == nullptr)
    {
        return 0;
    }
    return ((const u64 *)a0)[-1] & ~3ULL;
}

INCLUDE_ASM(_ZN8TlsfHeap7getInfoEPv);
INCLUDE_ASM(_ZN8TlsfHeap8getStatsEPv);
INCLUDE_ASM(_ZN8TlsfHeap11verifyBlockEPv);
INCLUDE_ASM(_ZN8TlsfHeap16forEachFreeBlockEPv);
#ifdef NON_MATCHING
// 18/27 words differ
s64 TlsfHeap::GetLargestFreeSize()
{
    u32 *pState = m_pFreeState;
    u32 firstMap = pState[8];
    u32 firstClz = __builtin_clz(firstMap);
    s64 firstLevel = 31 - (u64)firstClz;

    if (firstMap == 0 || firstLevel == -1)
    {
        return 0;
    }

    u32 secondMap = pState[9 + firstLevel];
    s32 secondLevel = secondMap != 0 ? 31 - __builtin_clz(secondMap) : -1;

    if (firstLevel == 0)
    {
        return secondLevel * 8;
    }
    return (s64)(secondLevel | 0x20) << (33 - firstClz);
}

#else
#ifdef NON_MATCHING
// 18/27 words differ
s64 TlsfHeap::GetLargestFreeSize()
{
    u32 *pState = m_pFreeState;
    u32 firstMap = pState[8];
    s32 firstClz = __builtin_clz(firstMap);
    s64 firstLevel = 31 - (u64)firstClz;

    if (firstMap == 0 || firstLevel == -1)
    {
        return 0;
    }

    u32 secondMap = pState[9 + firstLevel];
    s32 secondLevel = secondMap != 0 ? 31 - __builtin_clz(secondMap) : -1;

    if (firstLevel == 0)
    {
        return secondLevel * 8;
    }
    return (s64)(secondLevel | 0x20) << (33 - firstClz);
}
#else
INCLUDE_ASM(_ZN8TlsfHeap18GetLargestFreeSizeEv);
#endif

#endif

INCLUDE_ASM(_ZN8TlsfHeap7GetNameEv);
