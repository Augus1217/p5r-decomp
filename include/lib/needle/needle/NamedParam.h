#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Buffer_fields
{
    u8 m_unk8[48];
};
} }
SIZE_ASSERT(hh_needle_Buffer_fields, 48);
OFFSET_ASSERT(hh_needle_Buffer_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct Buffer
{
    hh_needle_Buffer_fields fields;
    virtual ~Buffer();
};
} }
SIZE_ASSERT(hh_needle_Buffer, 56);
OFFSET_ASSERT(hh_needle_Buffer, fields, 8);

namespace hh { namespace needle { 
struct Buffer_vtbl
{
    s64(*ReleaseBlobEntry)(void);
    s64(*DevReturnZero4)(void);
    void(*Destroy)(void);
    s64(*dtor)(void);
};
} }
SIZE_ASSERT(hh_needle_Buffer_vtbl, 32);
OFFSET_ASSERT(hh_needle_Buffer_vtbl, ReleaseBlobEntry, 0);
OFFSET_ASSERT(hh_needle_Buffer_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_Buffer_vtbl, Destroy, 16);
OFFSET_ASSERT(hh_needle_Buffer_vtbl, dtor, 24);

namespace hh { namespace needle { 
struct NamedParam
{
    virtual ~NamedParam();
    NamedParam(char const*name);
};
} }
SIZE_ASSERT(hh_needle_NamedParam, 8);

namespace hh { namespace needle { 
struct NamedParam_vtbl
{
    s64(*ReleaseBlobEntry)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_NamedParam_vtbl, 32);
OFFSET_ASSERT(hh_needle_NamedParam_vtbl, ReleaseBlobEntry, 0);
OFFSET_ASSERT(hh_needle_NamedParam_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_NamedParam_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_NamedParam_vtbl, dtor_del, 24);

struct needleNamedParamBody_tag
{
    u8 unk0[56];
    s64 pObject;
};
SIZE_ASSERT(needleNamedParamBody_tag, 64);
OFFSET_ASSERT(needleNamedParamBody_tag, unk0, 0);
OFFSET_ASSERT(needleNamedParamBody_tag, pObject, 56);
