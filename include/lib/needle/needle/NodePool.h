#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x80.
class NodePool
{
public:
    s64 m_pItems; ///< 0x8
    u8 m_InlineItems[80]; ///< 0x10
    s32 m_Capacity; ///< 0x60
    s32 m_Count; ///< 0x64
    s64 m_pFree; ///< 0x68
    s32 m_Live; ///< 0x70
    s32 m_AllocCount; ///< 0x74
    s32 m_Peak; ///< 0x78
    s32 m_Pending; ///< 0x7C

    virtual ~NodePool();
    virtual s64 GetItemSize();
    virtual u64 *Alloc();
    virtual s64 Free(void *a0);
    virtual s64 Release();
    virtual void Clear();
};
} }
SIZE_ASSERT(hh::needle::NodePool, 128);
OFFSET_ASSERT(hh::needle::NodePool, m_pItems, 8);
OFFSET_ASSERT(hh::needle::NodePool, m_InlineItems, 16);
OFFSET_ASSERT(hh::needle::NodePool, m_Capacity, 96);
OFFSET_ASSERT(hh::needle::NodePool, m_Count, 100);
OFFSET_ASSERT(hh::needle::NodePool, m_pFree, 104);
OFFSET_ASSERT(hh::needle::NodePool, m_Live, 112);
OFFSET_ASSERT(hh::needle::NodePool, m_AllocCount, 116);
OFFSET_ASSERT(hh::needle::NodePool, m_Peak, 120);
OFFSET_ASSERT(hh::needle::NodePool, m_Pending, 124);
