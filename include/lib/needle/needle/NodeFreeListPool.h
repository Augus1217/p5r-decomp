#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x80.
class NodeFreeListPool
{
public:
    s64 m_pNodes; ///< 0x8
    u8 m_unk10[80]; ///< 0x10
    s32 m_Capacity; ///< 0x60
    s32 m_Count; ///< 0x64
    s64 m_pFree; ///< 0x68
    s32 m_InUse; ///< 0x70
    s32 m_Allocs; ///< 0x74
    s32 m_Limit; ///< 0x78
    s32 m_Pending; ///< 0x7C

    virtual ~NodeFreeListPool();
    virtual s64 GetNodeSize();
    virtual u64 *Acquire();
    virtual s64 Release(void *a0);
    virtual s64 Unregister();
    virtual void Reset();
};
} }
SIZE_ASSERT(hh::needle::NodeFreeListPool, 128);
OFFSET_ASSERT(hh::needle::NodeFreeListPool, m_pNodes, 8);
OFFSET_ASSERT(hh::needle::NodeFreeListPool, m_unk10, 16);
OFFSET_ASSERT(hh::needle::NodeFreeListPool, m_Capacity, 96);
OFFSET_ASSERT(hh::needle::NodeFreeListPool, m_Count, 100);
OFFSET_ASSERT(hh::needle::NodeFreeListPool, m_pFree, 104);
OFFSET_ASSERT(hh::needle::NodeFreeListPool, m_InUse, 112);
OFFSET_ASSERT(hh::needle::NodeFreeListPool, m_Allocs, 116);
OFFSET_ASSERT(hh::needle::NodeFreeListPool, m_Limit, 120);
OFFSET_ASSERT(hh::needle::NodeFreeListPool, m_Pending, 124);
