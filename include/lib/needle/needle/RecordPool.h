#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct RecordPool_fields
{
    s64 m_pItems;
    u8 m_InlineItems[80];
    s32 m_Capacity;
    s32 m_Count;
    s64 m_pFree;
    s32 m_Live;
    s32 m_AllocCount;
    s32 m_Peak;
    s32 m_Pending;
};
} }
SIZE_ASSERT(hh_needle_RecordPool_fields, 120);
OFFSET_ASSERT(hh_needle_RecordPool_fields, m_pItems, 0);
OFFSET_ASSERT(hh_needle_RecordPool_fields, m_InlineItems, 8);
OFFSET_ASSERT(hh_needle_RecordPool_fields, m_Capacity, 88);
OFFSET_ASSERT(hh_needle_RecordPool_fields, m_Count, 92);
OFFSET_ASSERT(hh_needle_RecordPool_fields, m_pFree, 96);
OFFSET_ASSERT(hh_needle_RecordPool_fields, m_Live, 104);
OFFSET_ASSERT(hh_needle_RecordPool_fields, m_AllocCount, 108);
OFFSET_ASSERT(hh_needle_RecordPool_fields, m_Peak, 112);
OFFSET_ASSERT(hh_needle_RecordPool_fields, m_Pending, 116);

namespace hh { namespace needle { 
struct RecordPool
{
    hh_needle_RecordPool_fields fields;
    virtual ~RecordPool();
    virtual s64 GetItemSize();
    virtual u64 *Alloc();
    virtual s64 Free(void*a0);
    virtual s64 Release();
    virtual s64 Clear();
};
} }
SIZE_ASSERT(hh_needle_RecordPool, 128);
OFFSET_ASSERT(hh_needle_RecordPool, fields, 8);

namespace hh { namespace needle { 
struct RecordPool_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetItemSize)(void);
    u64 *(*Alloc)(void);
    s64(*Free)(u64 *);
    s64(*Release)(void);
    s64(*Clear)(void);
};
} }
SIZE_ASSERT(hh_needle_RecordPool_vtbl, 56);
OFFSET_ASSERT(hh_needle_RecordPool_vtbl, dtor, 0);
OFFSET_ASSERT(hh_needle_RecordPool_vtbl, dtor_del, 8);
OFFSET_ASSERT(hh_needle_RecordPool_vtbl, GetItemSize, 16);
OFFSET_ASSERT(hh_needle_RecordPool_vtbl, Alloc, 24);
OFFSET_ASSERT(hh_needle_RecordPool_vtbl, Free, 32);
OFFSET_ASSERT(hh_needle_RecordPool_vtbl, Release, 40);
OFFSET_ASSERT(hh_needle_RecordPool_vtbl, Clear, 48);
