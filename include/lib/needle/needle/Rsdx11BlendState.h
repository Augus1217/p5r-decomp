#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11BlendState_fields
{
    u8 m_unk8[328];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11BlendState_fields, 328);
OFFSET_ASSERT(hh_needle_Rsdx11BlendState_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct Rsdx11BlendState
{
    hh_needle_Rsdx11BlendState_fields fields;
    virtual ~Rsdx11BlendState();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11BlendState, 336);
OFFSET_ASSERT(hh_needle_Rsdx11BlendState, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11BlendState_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11BlendState_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11BlendState_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11BlendState_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11BlendState_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11BlendState_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11BlendState_vtbl, DeviceBegin, 32);

struct nxBlendStateObject_tag
{
    s64 pVtable;
    u8 unk8[8];
    s64 pStateMemory;
    u8 unk18[36];
    u8 initState;
    u8 unk3d[3];
};
SIZE_ASSERT(nxBlendStateObject_tag, 64);
OFFSET_ASSERT(nxBlendStateObject_tag, pVtable, 0);
OFFSET_ASSERT(nxBlendStateObject_tag, unk8, 8);
OFFSET_ASSERT(nxBlendStateObject_tag, pStateMemory, 16);
OFFSET_ASSERT(nxBlendStateObject_tag, unk18, 24);
OFFSET_ASSERT(nxBlendStateObject_tag, initState, 60);
OFFSET_ASSERT(nxBlendStateObject_tag, unk3d, 61);
