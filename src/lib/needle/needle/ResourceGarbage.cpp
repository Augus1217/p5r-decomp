#include "include_asm.h"
#include "lib/needle/needle/ResourceGarbage.h"
#include "lib/nn/gfx/detail.h"
#include "lib/cri/CriFsMain/crifs_stdio_init.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/Rsdx/source/HeapMemory/Allocator/hhRsdxMemoryMain.h"

INCLUDE_ASM(_ZN2hh6needle17SystemMemoryAllocEmm);
void hh::needle::SystemMemoryFree(void *p)
{
    if (p)
    {
        free(p);
    }
}

#ifdef NON_MATCHING
// 4/4 words differ
void hh::needle::HeapInitMeasureInfo(needleHeapMeasureInfo *info)
{
    *info = needleHeapMeasureInfo();
    hh::needle::GetAllocatableMemorySize((u64 *)info->pRemainSize);
}
#else
INCLUDE_ASM(_ZN2hh6needle19HeapInitMeasureInfoEP25needleHeapMeasureInfo_tag);
#endif

INCLUDE_ASM(_ZN2hh6needle24GetAllocatableMemorySizeEPm);
#ifdef NON_MATCHING
// 12/12 words differ
u64 hh::needle::HeapTakeSize(u64 *pRemain, u64 size)
{
    s64 ssize = size;
    u64 remain;
    if (ssize <= 0)
    {
        remain = *pRemain;
        u64 neg = ssize < 0 ? -ssize : 0;
        if (remain >= neg)
        {
            size = remain - neg;
        }
        else
        {
            size = 0;
        }
    }
    else
    {
        remain = *pRemain;
    }
    u64 left = remain >= size ? remain - size : 0;
    *pRemain = left;
    return size;
}
#else
INCLUDE_ASM(_ZN2hh6needle12HeapTakeSizeEPmm);
#endif

#ifdef NON_MATCHING
// 15/15 words differ
u64 hh::needle::HeapReserveSize(needleHeapReserveState *state, s64 size)
{
    u64 reserve;
    u64 avail;
    u64 neg;
    if (!size || size < 0)
    {
        reserve = state->reserveSize;
        avail = *(u64 *)state->pRemainSize - reserve;
        if (*(u64 *)state->pRemainSize < reserve)
        {
            avail = 0;
        }
    }
    else
    {
        reserve = state->reserveSize;
        avail = size;
    }
    if (size < 0)
    {
        neg = -size;
    }
    else
    {
        neg = 0;
    }
    u64 take = avail - neg;
    if (avail < neg)
    {
        take = 0;
    }
    state->reserveSize = reserve + take;
    return take;
}
#else
INCLUDE_ASM(_ZN2hh6needle15HeapReserveSizeEP26needleHeapReserveState_tagl);
#endif

u64 hh::needle::AllocateAlignedMemory(u64 size)
{
    u64 block;
    if (size)
    {
        if ((s32)j__ZN2nn2os19AllocateMemoryBlockEPmm_got(&block, (((size + 0xFFFF) & ~0xFFFFull) + 0x1FFFFF) & ~0x1FFFFFull))
        {
            return 0;
        }
        return block;
    }
    return size;
}

s64 hh::needle::HeapInitMutex(needleHeapMutex *lock)
{
    s64 result = hh::needle::InitializeMutex((nn::os::MutexType *)lock, 1);
    lock->lockCount = 0;
    return result;
}

s64 hh::needle::HeapLinkNode(needleHeapListNode *node, needleHeapRegistry *registry)
{
    node->pNext = registry->pHead;
    registry->pHead = (s64)node;
    return (s64)node;
}

INCLUDE_ASM(_ZN2hh6needle19HeapProxySetUnkFlagEP17needleGpuDevice_tc);
INCLUDE_ASM(_ZN2hh6needle18HeapProxyIsUnkFlagEP20needleGpuDeviceGet_t);
INCLUDE_ASM(_ZN2hh6needle20HeapProxySetUnkValueEP20needleGpuDeviceSet_ti);
INCLUDE_ASM(_ZN2hh6needle19HeapProxySetupRangeEP25needleHeapProxyRender_tagilcc);
INCLUDE_ASM(_ZN2hh6needle13CreateContextEP20needleHandlePool_taglPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle11InitContextEP18netWrapperItemListPj);
INCLUDE_ASM(_ZN2hh6needle15ResourceGarbageD1Ev);
INCLUDE_ASM(_ZN2hh6needle15ResourceGarbageD0Ev);
INCLUDE_ASM(needleGfxBufferInit);
INCLUDE_ASM(_ZN2hh6needle18nxGfxBufferDestroyEP16gfdGfxHandle_tag);
INCLUDE_ASM(_ZN2hh6needle19nxGfxBufferFinalizeEP16gfdGfxHandle_tag);
INCLUDE_ASM(_ZN2hh6needle9BufferMapEP22needleResourceView_tag);
