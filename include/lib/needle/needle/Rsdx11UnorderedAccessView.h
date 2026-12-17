#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11UnorderedAccessView_fields
{
    u8 m_Resource[8];
    s64 m_pResource;
    u8 m_Reserved[64];
    u8 m_State;
    u8 m_Reserved2[119];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11UnorderedAccessView_fields, 200);
OFFSET_ASSERT(hh_needle_Rsdx11UnorderedAccessView_fields, m_Resource, 0);
OFFSET_ASSERT(hh_needle_Rsdx11UnorderedAccessView_fields, m_pResource, 8);
OFFSET_ASSERT(hh_needle_Rsdx11UnorderedAccessView_fields, m_Reserved, 16);
OFFSET_ASSERT(hh_needle_Rsdx11UnorderedAccessView_fields, m_State, 80);
OFFSET_ASSERT(hh_needle_Rsdx11UnorderedAccessView_fields, m_Reserved2, 81);

namespace hh { namespace needle { 
struct Rsdx11UnorderedAccessView
{
    hh_needle_Rsdx11UnorderedAccessView_fields fields;
    virtual void Reset();
    virtual ~Rsdx11UnorderedAccessView();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11UnorderedAccessView, 208);
OFFSET_ASSERT(hh_needle_Rsdx11UnorderedAccessView, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11UnorderedAccessView_vtbl
{
    void(*Reset)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11UnorderedAccessView_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11UnorderedAccessView_vtbl, Reset, 0);
OFFSET_ASSERT(hh_needle_Rsdx11UnorderedAccessView_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11UnorderedAccessView_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11UnorderedAccessView_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11UnorderedAccessView_vtbl, DeviceBegin, 32);
