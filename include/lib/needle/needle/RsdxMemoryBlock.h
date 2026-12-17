#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct RsdxMemoryBlock_fields
{
    u8 m_unk8[8];
    s32 m_HeapId;
    u8 m_unk14[4];
    s32 m_Size;
    u8 m_unk1c[4];
    s64 m_pBuffer;
    u8 m_unk28[8];
};
} }
SIZE_ASSERT(hh_needle_RsdxMemoryBlock_fields, 40);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_fields, m_HeapId, 8);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_fields, m_unk14, 12);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_fields, m_Size, 16);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_fields, m_unk1c, 20);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_fields, m_pBuffer, 24);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_fields, m_unk28, 32);

namespace hh { namespace needle { 
struct RsdxMemoryBlock
{
    hh_needle_RsdxMemoryBlock_fields fields;
    virtual ~RsdxMemoryBlock();
    virtual needleResource_tag *Allocate(int a0, long a1, unsigned int a2);
    virtual void Reset();
    RsdxMemoryBlock();
};
} }
SIZE_ASSERT(hh_needle_RsdxMemoryBlock, 48);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock, fields, 8);

namespace hh { namespace needle { 
struct RsdxMemoryBlock_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*ReturnZero)(void);
    needleResource_tag *(*Allocate)(s32, s64, u32);
    s64(*Free)(void);
};
} }
SIZE_ASSERT(hh_needle_RsdxMemoryBlock_vtbl, 56);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_vtbl, ReturnZero, 32);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_vtbl, Allocate, 40);
OFFSET_ASSERT(hh_needle_RsdxMemoryBlock_vtbl, Free, 48);
