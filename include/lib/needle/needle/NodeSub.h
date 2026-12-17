#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/ImplDX11/NeedleResourceContainer.h"

namespace hh { namespace needle { 
struct NodeSub_fields
{
    hh_needle_ImplDX11_ConstantBuffer_fields base;
};
} }
SIZE_ASSERT(hh_needle_NodeSub_fields, 296);
OFFSET_ASSERT(hh_needle_NodeSub_fields, base, 0);

namespace hh { namespace needle { 
struct NodeSub
{
    hh_needle_NodeSub_fields fields;
    virtual ~NodeSub();
};
} }
SIZE_ASSERT(hh_needle_NodeSub, 304);
OFFSET_ASSERT(hh_needle_NodeSub, fields, 8);

namespace hh { namespace needle { 
struct NodeSub_vtbl
{
    s64(*ReleaseInputLayoutEntry)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*QueryConstantBufferInterface)(s64);
    s64(*QueryConstantBufferInterfaceAdjusted)(s64);
    void(*SetObjectName)(s64);
    s64(*DevReturnZero5)(void);
    s64(*ViewReturnZero)(void);
};
} }
SIZE_ASSERT(hh_needle_NodeSub_vtbl, 72);
OFFSET_ASSERT(hh_needle_NodeSub_vtbl, ReleaseInputLayoutEntry, 0);
OFFSET_ASSERT(hh_needle_NodeSub_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_NodeSub_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_NodeSub_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_NodeSub_vtbl, QueryConstantBufferInterface, 32);
OFFSET_ASSERT(hh_needle_NodeSub_vtbl, QueryConstantBufferInterfaceAdjusted, 40);
OFFSET_ASSERT(hh_needle_NodeSub_vtbl, SetObjectName, 48);
OFFSET_ASSERT(hh_needle_NodeSub_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_NodeSub_vtbl, ViewReturnZero, 64);
