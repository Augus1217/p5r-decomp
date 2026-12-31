#include "include_asm.h"
#include "target/core/src/kernel/gfdKeyboard.h"

INCLUDE_ASM(gfdKeyboardInitialize);
INCLUDE_ASM(j_gfdDevCsNop1);
INCLUDE_ASM(gfdKeyboardUpdate);
#ifdef NON_MATCHING
// 8/103 words differ
void cslibArrayReserve(needleGpuBufferSlice *pSlice, u64 minCapacity)
{
    cslibArray *pArray = (cslibArray *)pSlice;
    u64 capacity = pArray->capacity & 0x7FFFFFFF;
    if (capacity >= minCapacity)
    {
        return;
    }
    u64 newCapacity = capacity * 2 > minCapacity ? capacity * 2 : minCapacity;
    u8 *pNew = NULL;
    u64 bytes = 0;
    if (newCapacity != 0)
    {
        void **pAllocator = (void **)pArray->pAllocator;
        if (pAllocator == NULL)
        {
            needleAssertFail((s64) "D:/project/fiber/build/release/17_nx_release/program/extlib2/gfd/target/msbuild/../../../../library/firstparty/cslib/include\\csl/ut/container/array.inl", 16, (s64) "AllocateMemory", "%s", "m_allocator != nullptr");
            __builtin_trap();
            pAllocator = (void **)pArray->pAllocator;
        }
        bytes = newCapacity * 4;
        pNew = ((u8 * (*)(void **, u64, s32))((void **)*pAllocator)[2])(pAllocator, bytes, 4);
    }
    if (pNew == NULL)
    {
        needleAssertFail((s64) "D:/project/fiber/build/release/17_nx_release/program/extlib2/gfd/target/msbuild/../../../../library/firstparty/cslib/include\\csl/ut/container/array.inl", 339, (s64) "reserve", "Memory allocation error : require size=%zu", bytes);
        pNew = NULL;
        __builtin_trap();
    }
    u8 *pOld = (u8 *)pArray->pData;
    if (pOld != NULL)
    {
        u64 copyBytes = pArray->count * 4;
        if (pNew + copyBytes > pOld && pOld + copyBytes > pNew)
        {
            needleAssertFail((s64) "D:/project/fiber/build/release/17_nx_release/program/extlib2/gfd/target/msbuild/../../../../library/firstparty/cslib/include\\csl/ut/container/arrayutil.inl", 182, (s64) "MoveConstructWithArray", "%s", "reinterpret_cast<uintptr_t>(t+n) <= reinterpret_cast<uintptr_t>(tmove) || reinterpret_cast<uintptr_t>(tmove+n) <= reinterpret_cast<uintptr_t>(t)");
            __builtin_trap();
        }
        j_memcpy_got(pNew, pOld, copyBytes);
        if ((pArray->capacity & 0x80000000) == 0)
        {
            ((void (*)(void **, void *))((void **)*(void **)pArray->pAllocator)[3])((void **)pArray->pAllocator, (void *)pArray->pData);
        }
    }
    pArray->pData = (s64)pNew;
    if (newCapacity >> 31)
    {
        needleAssertFail((s64) "D:/project/fiber/build/release/17_nx_release/program/extlib2/gfd/target/msbuild/../../../../library/firstparty/cslib/include\\csl/ut/container/array.inl", 23, (s64) "SetCapacity", "%s", "capacity <= CAPACITY_MASK");
        __builtin_trap();
    }
    pArray->capacity = newCapacity;
}
#else
INCLUDE_ASM(cslibArrayReserve);
#endif

INCLUDE_ASM(cslibArrayRelease);
INCLUDE_ASM(cslibKeyHelpGetPrimaryList);
INCLUDE_ASM(cslibKeyHelpGetSecondaryList);
INCLUDE_ASM(cslibKeyHelpGetTertiaryList);
INCLUDE_ASM(cslibKeyHelpContainsKey);
INCLUDE_ASM(cslibKeyHelpIsFlagSet);
INCLUDE_ASM(cslibGetEmptyString);
INCLUDE_ASM(cslibReturnZero);
INCLUDE_ASM(cslibArrayFree);
#ifdef NON_MATCHING
// 93/103 words differ
void cslibVectorGrow(needleGpuBufferSlice *pSlice, u64 minCapacity)
{
    cslibArray *pArray = (cslibArray *)pSlice;
    u64 capacity = pArray->capacity & 0x7FFFFFFF;
    if (capacity >= minCapacity)
    {
        return;
    }
    u64 newCapacity = capacity * 2 > minCapacity ? capacity * 2 : minCapacity;
    u8 *pNew = NULL;
    u64 bytes = 0;
    if (newCapacity != 0)
    {
        void **pAllocator = (void **)pArray->pAllocator;
        if (pAllocator == NULL)
        {
            needleAssertFail((s64) "D:/project/fiber/build/release/17_nx_release/program/extlib2/gfd/target/msbuild/../../../../library/firstparty/cslib/include\\csl/ut/container/array.inl", 16, (s64) "AllocateMemory", "%s", "m_allocator != nullptr");
            __builtin_trap();
            pAllocator = (void **)pArray->pAllocator;
        }
        bytes = newCapacity * 8;
        pNew = ((u8 * (*)(void **, u64, s32))((void **)*pAllocator)[2])(pAllocator, bytes, 4);
    }
    if (pNew == NULL)
    {
        needleAssertFail((s64) "D:/project/fiber/build/release/17_nx_release/program/extlib2/gfd/target/msbuild/../../../../library/firstparty/cslib/include\\csl/ut/container/array.inl", 339, (s64) "reserve", "Memory allocation error : require size=%zu", bytes);
        pNew = NULL;
        __builtin_trap();
    }
    u8 *pOld = (u8 *)pArray->pData;
    if (pOld != NULL)
    {
        u64 copyBytes = pArray->count * 8;
        if (pNew + copyBytes > pOld && pOld + copyBytes > pNew)
        {
            needleAssertFail((s64) "D:/project/fiber/build/release/17_nx_release/program/extlib2/gfd/target/msbuild/../../../../library/firstparty/cslib/include\\csl/ut/container/arrayutil.inl", 182, (s64) "MoveConstructWithArray", "%s", "reinterpret_cast<uintptr_t>(t+n) <= reinterpret_cast<uintptr_t>(tmove) || reinterpret_cast<uintptr_t>(tmove+n) <= reinterpret_cast<uintptr_t>(t)");
            __builtin_trap();
        }
        j_memcpy_got(pNew, pOld, copyBytes);
        if ((pArray->capacity & 0x80000000) == 0)
        {
            ((void (*)(void **, void *))((void **)*(void **)pArray->pAllocator)[3])((void **)pArray->pAllocator, (void *)pArray->pData);
        }
    }
    pArray->pData = (s64)pNew;
    if (newCapacity >> 31)
    {
        needleAssertFail((s64) "D:/project/fiber/build/release/17_nx_release/program/extlib2/gfd/target/msbuild/../../../../library/firstparty/cslib/include\\csl/ut/container/array.inl", 23, (s64) "SetCapacity", "%s", "capacity <= CAPACITY_MASK");
        __builtin_trap();
    }
    pArray->capacity = newCapacity;
}
#else
INCLUDE_ASM(cslibVectorGrow);
#endif

INCLUDE_ASM(cslibKeyHelpInit);
