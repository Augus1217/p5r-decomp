#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct RsdxResourceGarbage_fields
{
    u8 m_unk8[8];
    s64 m_pGarbageList;
};
} }
SIZE_ASSERT(hh_needle_RsdxResourceGarbage_fields, 16);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbage_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbage_fields, m_pGarbageList, 8);

namespace hh { namespace needle { 
struct RsdxResourceGarbage
{
    hh_needle_RsdxResourceGarbage_fields fields;
    virtual ~RsdxResourceGarbage();
    virtual s64 AddToList(hh_needle_RsdxObject*a0);
    RsdxResourceGarbage();
};
} }
SIZE_ASSERT(hh_needle_RsdxResourceGarbage, 24);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbage, fields, 8);

namespace hh { namespace needle { 
struct RsdxResourceGarbage_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*AddToList)(s64);
};
} }
SIZE_ASSERT(hh_needle_RsdxResourceGarbage_vtbl, 40);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbage_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbage_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbage_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbage_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbage_vtbl, AddToList, 32);

struct rsdxObjectGarbageLink_tag
{
    u8 unk0[8];
    s32 listIdx;
    u8 unkc[4];
};
SIZE_ASSERT(rsdxObjectGarbageLink_tag, 16);
OFFSET_ASSERT(rsdxObjectGarbageLink_tag, unk0, 0);
OFFSET_ASSERT(rsdxObjectGarbageLink_tag, listIdx, 8);
OFFSET_ASSERT(rsdxObjectGarbageLink_tag, unkc, 12);
