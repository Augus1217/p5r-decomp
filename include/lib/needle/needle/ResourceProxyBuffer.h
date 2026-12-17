#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct ResourceProxyBuffer_fields
{
    u8 m_unk8[56];
};
} }
SIZE_ASSERT(hh_needle_ResourceProxyBuffer_fields, 56);
OFFSET_ASSERT(hh_needle_ResourceProxyBuffer_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct ResourceProxyBuffer
{
    hh_needle_ResourceProxyBuffer_fields fields;
    virtual u64 *DestroyBase();
    virtual s64 Delete();
};
} }
SIZE_ASSERT(hh_needle_ResourceProxyBuffer, 64);
OFFSET_ASSERT(hh_needle_ResourceProxyBuffer, fields, 8);

namespace hh { namespace needle { 
struct ResourceProxyBuffer_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*DestroyBase)(void);
    s64(*Delete)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_ResourceProxyBuffer_vtbl, 40);
OFFSET_ASSERT(hh_needle_ResourceProxyBuffer_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_ResourceProxyBuffer_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_ResourceProxyBuffer_vtbl, DestroyBase, 16);
OFFSET_ASSERT(hh_needle_ResourceProxyBuffer_vtbl, Delete, 24);
OFFSET_ASSERT(hh_needle_ResourceProxyBuffer_vtbl, DeviceBegin, 32);
