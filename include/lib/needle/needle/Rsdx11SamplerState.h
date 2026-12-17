#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11SamplerState_fields
{
    u8 m_Resource[240];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11SamplerState_fields, 240);
OFFSET_ASSERT(hh_needle_Rsdx11SamplerState_fields, m_Resource, 0);

namespace hh { namespace needle { 
struct Rsdx11SamplerState
{
    hh_needle_Rsdx11SamplerState_fields fields;
    virtual void Reset();
    virtual ~Rsdx11SamplerState();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11SamplerState, 248);
OFFSET_ASSERT(hh_needle_Rsdx11SamplerState, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11SamplerState_vtbl
{
    void(*Reset)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11SamplerState_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11SamplerState_vtbl, Reset, 0);
OFFSET_ASSERT(hh_needle_Rsdx11SamplerState_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11SamplerState_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11SamplerState_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11SamplerState_vtbl, DeviceBegin, 32);

struct nxSamplerObject_tag
{
    s64 pVtbl;
    u8 unk8[120];
    u8 initState;
    u8 unk81[7];
};
SIZE_ASSERT(nxSamplerObject_tag, 136);
OFFSET_ASSERT(nxSamplerObject_tag, pVtbl, 0);
OFFSET_ASSERT(nxSamplerObject_tag, unk8, 8);
OFFSET_ASSERT(nxSamplerObject_tag, initState, 128);
OFFSET_ASSERT(nxSamplerObject_tag, unk81, 129);
