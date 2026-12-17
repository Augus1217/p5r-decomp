#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/NodeSub.h"

namespace hh { namespace needle { 
struct Context
{
    virtual ~Context();
};
} }
SIZE_ASSERT(hh_needle_Context, 8);

namespace hh { namespace needle { 
struct Context_vtbl
{
    s64(*ReleaseInputLayoutEntry)(void);
    s64(*DevReturnZero4)(void);
    void(*NodeSubSub)(void);
    s64(*Context)(void);
    s64(*QueryConstantBufferInterface)(s64);
    s64(*QueryConstantBufferInterfaceAdjusted)(s64);
    void(*SetObjectName)(s64);
    s64(*DevReturnZero5)(void);
    s64(*ViewReturnZero)(void);
};
} }
SIZE_ASSERT(hh_needle_Context_vtbl, 72);
OFFSET_ASSERT(hh_needle_Context_vtbl, ReleaseInputLayoutEntry, 0);
OFFSET_ASSERT(hh_needle_Context_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_Context_vtbl, NodeSubSub, 16);
OFFSET_ASSERT(hh_needle_Context_vtbl, Context, 24);
OFFSET_ASSERT(hh_needle_Context_vtbl, QueryConstantBufferInterface, 32);
OFFSET_ASSERT(hh_needle_Context_vtbl, QueryConstantBufferInterfaceAdjusted, 40);
OFFSET_ASSERT(hh_needle_Context_vtbl, SetObjectName, 48);
OFFSET_ASSERT(hh_needle_Context_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_Context_vtbl, ViewReturnZero, 64);

namespace hh { namespace needle { 
struct NodeSubSub_fields
{
    hh_needle_NodeSub_fields base;
    u8 m_unk130[40];
};
} }
SIZE_ASSERT(hh_needle_NodeSubSub_fields, 336);
OFFSET_ASSERT(hh_needle_NodeSubSub_fields, base, 0);
OFFSET_ASSERT(hh_needle_NodeSubSub_fields, m_unk130, 296);

namespace hh { namespace needle { 
struct NodeSubSub
{
    hh_needle_NodeSubSub_fields fields;
    virtual ~NodeSubSub();
};
} }
SIZE_ASSERT(hh_needle_NodeSubSub, 344);
OFFSET_ASSERT(hh_needle_NodeSubSub, fields, 8);

namespace hh { namespace needle { 
struct NodeSubSub_vtbl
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
SIZE_ASSERT(hh_needle_NodeSubSub_vtbl, 72);
OFFSET_ASSERT(hh_needle_NodeSubSub_vtbl, ReleaseInputLayoutEntry, 0);
OFFSET_ASSERT(hh_needle_NodeSubSub_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_NodeSubSub_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_NodeSubSub_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_NodeSubSub_vtbl, QueryConstantBufferInterface, 32);
OFFSET_ASSERT(hh_needle_NodeSubSub_vtbl, QueryConstantBufferInterfaceAdjusted, 40);
OFFSET_ASSERT(hh_needle_NodeSubSub_vtbl, SetObjectName, 48);
OFFSET_ASSERT(hh_needle_NodeSubSub_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_NodeSubSub_vtbl, ViewReturnZero, 64);

namespace hh { namespace needle { 
struct OwnerHandle
{
    u8 __vftable[8];
    s64 m_pHandle;
    ~OwnerHandle();
};
} }
SIZE_ASSERT(hh_needle_OwnerHandle, 16);
OFFSET_ASSERT(hh_needle_OwnerHandle, __vftable, 0);
OFFSET_ASSERT(hh_needle_OwnerHandle, m_pHandle, 8);

namespace hh { namespace needle { 
struct RefOwner_fields
{
    s64 m_pRef;
};
} }
SIZE_ASSERT(hh_needle_RefOwner_fields, 8);
OFFSET_ASSERT(hh_needle_RefOwner_fields, m_pRef, 0);

namespace hh { namespace needle { 
struct RefOwner
{
    hh_needle_RefOwner_fields fields;
    virtual u32 *Release();
    virtual ~RefOwner();
};
} }
SIZE_ASSERT(hh_needle_RefOwner, 16);
OFFSET_ASSERT(hh_needle_RefOwner, fields, 8);

namespace hh { namespace needle { 
struct RefOwner_vtbl
{
    u32 *(*Release)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_RefOwner_vtbl, 16);
OFFSET_ASSERT(hh_needle_RefOwner_vtbl, Release, 0);
OFFSET_ASSERT(hh_needle_RefOwner_vtbl, dtor_del, 8);

namespace hh { namespace needle { 
struct Source_fields
{
    u8 m_unk8[40];
    s64 m_pParent;
    u8 m_unk38[272];
};
} }
SIZE_ASSERT(hh_needle_Source_fields, 320);
OFFSET_ASSERT(hh_needle_Source_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_Source_fields, m_pParent, 40);
OFFSET_ASSERT(hh_needle_Source_fields, m_unk38, 48);

namespace hh { namespace needle { 
struct Source
{
    hh_needle_Source_fields fields;
    virtual s64 GetValue();
};
} }
SIZE_ASSERT(hh_needle_Source, 328);
OFFSET_ASSERT(hh_needle_Source, fields, 8);

namespace hh { namespace needle { 
struct Source_vtbl
{
    s64(*ReleaseNameEntry)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor_del)(void);
    s64(*dtor)(void);
    s64(*GetCameraParameter)(s64);
    s64(*GetCameraParameterVariant)(s64);
    void(*SetCameraName)(s64);
    s64(*DevReturnZero5)(void);
    s64(*GetCameraCount)(void);
    s64(*GetValue)(void);
};
} }
SIZE_ASSERT(hh_needle_Source_vtbl, 80);
OFFSET_ASSERT(hh_needle_Source_vtbl, ReleaseNameEntry, 0);
OFFSET_ASSERT(hh_needle_Source_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_Source_vtbl, dtor_del, 16);
OFFSET_ASSERT(hh_needle_Source_vtbl, dtor, 24);
OFFSET_ASSERT(hh_needle_Source_vtbl, GetCameraParameter, 32);
OFFSET_ASSERT(hh_needle_Source_vtbl, GetCameraParameterVariant, 40);
OFFSET_ASSERT(hh_needle_Source_vtbl, SetCameraName, 48);
OFFSET_ASSERT(hh_needle_Source_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_Source_vtbl, GetCameraCount, 64);
OFFSET_ASSERT(hh_needle_Source_vtbl, GetValue, 72);

struct needleInputLayoutEntry_tag
{
    u8 header[8];
    s32 refCount;
    u8 body[292];
    s64 pNode;
    u8 unk138[8];
    s32 hash;
    u8 unk144[4];
};
SIZE_ASSERT(needleInputLayoutEntry_tag, 328);
OFFSET_ASSERT(needleInputLayoutEntry_tag, header, 0);
OFFSET_ASSERT(needleInputLayoutEntry_tag, refCount, 8);
OFFSET_ASSERT(needleInputLayoutEntry_tag, body, 12);
OFFSET_ASSERT(needleInputLayoutEntry_tag, pNode, 304);
OFFSET_ASSERT(needleInputLayoutEntry_tag, unk138, 312);
OFFSET_ASSERT(needleInputLayoutEntry_tag, hash, 320);
OFFSET_ASSERT(needleInputLayoutEntry_tag, unk144, 324);

namespace hh { namespace needle { s64 GetCameraParameter(long a1, long tag); } }
namespace hh { namespace needle { s64 GetCameraParameterVariant(long a1, long tag); } }
namespace hh { namespace needle { void SetCameraName(long a1, char const*pName); } }
namespace hh { namespace needle { s64 GetCameraCount(); } }
namespace hh { namespace needle { s64 CreateRenderSurfaceObject(needleBufferFactory_tag*device, needleBufferInitData_tag*desc); } }
namespace hh { namespace needle { s64 ReleaseInputLayoutEntry(needleInputLayoutEntry_tag*a0); } }
