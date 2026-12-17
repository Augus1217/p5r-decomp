#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct NodeFreeListPool_fields
{
    s64 m_pNodes;
    u8 m_unk10[80];
    s32 m_Capacity;
    s32 m_Count;
    s64 m_pFree;
    s32 m_InUse;
    s32 m_Allocs;
    s32 m_Limit;
    s32 m_Pending;
};
} }
SIZE_ASSERT(hh_needle_NodeFreeListPool_fields, 120);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_fields, m_pNodes, 0);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_fields, m_unk10, 8);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_fields, m_Capacity, 88);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_fields, m_Count, 92);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_fields, m_pFree, 96);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_fields, m_InUse, 104);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_fields, m_Allocs, 108);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_fields, m_Limit, 112);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_fields, m_Pending, 116);

namespace hh { namespace needle { 
struct NodeFreeListPool
{
    hh_needle_NodeFreeListPool_fields fields;
    virtual ~NodeFreeListPool();
    virtual s64 GetNodeSize();
    virtual u64 *Acquire();
    virtual s64 Release(void*a0);
    virtual s64 Unregister();
    virtual s64 Reset();
};
} }
SIZE_ASSERT(hh_needle_NodeFreeListPool, 128);
OFFSET_ASSERT(hh_needle_NodeFreeListPool, fields, 8);

namespace hh { namespace needle { 
struct NodeFreeListPool_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetNodeSize)(void);
    u64 *(*Acquire)(void);
    s64(*Release)(u64 *);
    s64(*Unregister)(void);
    s64(*Reset)(void);
};
} }
SIZE_ASSERT(hh_needle_NodeFreeListPool_vtbl, 56);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_vtbl, dtor, 0);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_vtbl, dtor_del, 8);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_vtbl, GetNodeSize, 16);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_vtbl, Acquire, 24);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_vtbl, Release, 32);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_vtbl, Unregister, 40);
OFFSET_ASSERT(hh_needle_NodeFreeListPool_vtbl, Reset, 48);
