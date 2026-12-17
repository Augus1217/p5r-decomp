#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11ShaderResourceView_fields
{
    u8 m_Resource[8];
    s64 m_pResource;
    u8 m_Reserved[64];
    u8 m_State;
    u8 m_Reserved2[71];
    u8 m_Flags;
    u8 m_Reserved3[255];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11ShaderResourceView_fields, 408);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_fields, m_Resource, 0);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_fields, m_pResource, 8);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_fields, m_Reserved, 16);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_fields, m_State, 80);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_fields, m_Reserved2, 81);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_fields, m_Flags, 152);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_fields, m_Reserved3, 153);

namespace hh { namespace needle { 
struct Rsdx11ShaderResourceView
{
    hh_needle_Rsdx11ShaderResourceView_fields fields;
    virtual void Reset();
    virtual ~Rsdx11ShaderResourceView();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11ShaderResourceView, 416);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11ShaderResourceView_vtbl
{
    void(*Reset)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11ShaderResourceView_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_vtbl, Reset, 0);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11ShaderResourceView_vtbl, DeviceBegin, 32);
