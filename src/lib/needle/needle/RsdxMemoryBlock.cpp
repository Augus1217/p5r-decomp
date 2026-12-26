#include "include_asm.h"
#include "lib/needle/needle/RsdxMemoryBlock.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/needle/needle/Rsdx11MemoryPool.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/kernel/gfdMem_3.h"

#ifdef NON_MATCHING
// 9/49 words differ
hh::needle::RsdxMemoryBlock::RsdxMemoryBlock()
{
    m_Busy = 0;
    m_Size = 0;
    m_pBuffer = nullptr;
    m_HeapId = 3;
}

#else
#ifdef NON_MATCHING
// 9/49 words differ
hh::needle::RsdxMemoryBlock::RsdxMemoryBlock()
{
    m_Busy = 0;
    m_Size = 0;
    m_pBuffer = nullptr;
    m_HeapId = 3;
}

#else
#ifdef NON_MATCHING
// 9/49 words differ
hh::needle::RsdxMemoryBlock::RsdxMemoryBlock()
{
    m_Busy = 0;
    m_Size = 0;
    m_pBuffer = nullptr;
    m_HeapId = 3;
}
#else
INCLUDE_ASM(_ZN2hh6needle15RsdxMemoryBlockC1Ev);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/68 words differ
hh::needle::RsdxMemoryBlock::~RsdxMemoryBlock()
{
    while (m_Busy != 0) {
        j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(reinterpret_cast<nn::TimeSpan *>(1000000));
    }
    u32 heapId = m_HeapId;
    if (heapId != 3 && m_pBuffer != nullptr) {
        needleHeapFreeForward(s_HeapIds[heapId], m_pBuffer);
    }
    m_Size = 0;
    m_pBuffer = nullptr;
    m_Busy = 0;
    m_HeapId = 3;
}

#else
#ifdef NON_MATCHING
// 8/68 words differ
hh::needle::RsdxMemoryBlock::~RsdxMemoryBlock()
{
    while (m_Busy != 0)
    {
        j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(reinterpret_cast<nn::TimeSpan *>(1000000));
    }
    u32 heapId = m_HeapId;
    if (heapId != 3 && m_pBuffer != nullptr)
    {
        needleHeapFreeForward(s_HeapIds[heapId], m_pBuffer);
    }
    m_Size = 0;
    m_pBuffer = nullptr;
    m_Busy = 0;
    m_HeapId = 3;
}

#else
#ifdef NON_MATCHING
// 9/68 words differ
hh::needle::RsdxMemoryBlock::~RsdxMemoryBlock()
{
    while (m_Busy != 0)
    {
        j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(reinterpret_cast<nn::TimeSpan *>(1000000));
    }
    if (m_HeapId != 3)
    {
        if (m_pBuffer != nullptr)
        {
            needleHeapFreeForward(s_HeapIds[m_HeapId], m_pBuffer);
        }
    }
    m_pBuffer = nullptr;
    m_Size = 0;
    m_Busy = 0;
    m_HeapId = 3;
}
#else
INCLUDE_ASM(_ZN2hh6needle15RsdxMemoryBlockD1Ev);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 11/66 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN2hh6needle15RsdxMemoryBlockD0Ev);
#endif

INCLUDE_ASM(_ZN2hh6needle15RsdxMemoryBlock8AllocateEilj);
