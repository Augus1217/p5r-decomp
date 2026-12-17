#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct ResourceProxyStream_fields
{
    u8 m_unk8[112];
};
} }
SIZE_ASSERT(hh_needle_ResourceProxyStream_fields, 112);
OFFSET_ASSERT(hh_needle_ResourceProxyStream_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct ResourceProxyStream
{
    hh_needle_ResourceProxyStream_fields fields;
    virtual u64 *DestroyBase();
    virtual s64 Delete();
};
} }
SIZE_ASSERT(hh_needle_ResourceProxyStream, 120);
OFFSET_ASSERT(hh_needle_ResourceProxyStream, fields, 8);

namespace hh { namespace needle { 
struct ResourceProxyStream_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*DestroyBase)(void);
    s64(*Delete)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_ResourceProxyStream_vtbl, 40);
OFFSET_ASSERT(hh_needle_ResourceProxyStream_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_ResourceProxyStream_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_ResourceProxyStream_vtbl, DestroyBase, 16);
OFFSET_ASSERT(hh_needle_ResourceProxyStream_vtbl, Delete, 24);
OFFSET_ASSERT(hh_needle_ResourceProxyStream_vtbl, DeviceBegin, 32);
