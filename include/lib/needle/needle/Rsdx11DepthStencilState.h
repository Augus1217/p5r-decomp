#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11DepthStencilState_fields
{
    u8 m_unk8[88];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11DepthStencilState_fields, 88);
OFFSET_ASSERT(hh_needle_Rsdx11DepthStencilState_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct Rsdx11DepthStencilState
{
    hh_needle_Rsdx11DepthStencilState_fields fields;
    virtual ~Rsdx11DepthStencilState();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11DepthStencilState, 96);
OFFSET_ASSERT(hh_needle_Rsdx11DepthStencilState, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11DepthStencilState_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11DepthStencilState_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11DepthStencilState_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11DepthStencilState_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11DepthStencilState_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11DepthStencilState_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11DepthStencilState_vtbl, DeviceBegin, 32);

struct nxDepthStencilStateObject_tag
{
    s64 pVtable;
    u8 unk8[32];
    u8 initState;
    u8 unk29[7];
};
SIZE_ASSERT(nxDepthStencilStateObject_tag, 48);
OFFSET_ASSERT(nxDepthStencilStateObject_tag, pVtable, 0);
OFFSET_ASSERT(nxDepthStencilStateObject_tag, unk8, 8);
OFFSET_ASSERT(nxDepthStencilStateObject_tag, initState, 40);
OFFSET_ASSERT(nxDepthStencilStateObject_tag, unk29, 41);
