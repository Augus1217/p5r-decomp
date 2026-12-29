#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/NodeSub.h"

namespace hh { namespace needle { 
/// Size 0x8.
class Context
{
public:
    virtual s64 ReleaseInputLayoutEntry();
    virtual s64 DevReturnZero4();
    virtual ~Context();
    virtual s64 QueryConstantBufferInterface(s64 a0);
    virtual s64 QueryConstantBufferInterfaceAdjusted(s64 a0);
    virtual void SetObjectName(s64 a0);
    virtual s64 DevReturnZero5();
    virtual s64 ViewReturnZero();
};
} }
SIZE_ASSERT(hh::needle::Context, 8);

namespace hh { namespace needle { 
/// Size 0x158.
class NodeSubSub : public NodeSub
{
public:
    u8 m_unk130[32]; ///< 0x130
    s64 m_pBuffer; ///< 0x150

    ~NodeSubSub();
};
} }
SIZE_ASSERT(hh::needle::NodeSubSub, 344);
OFFSET_ASSERT(hh::needle::NodeSubSub, m_unk130, 304);
OFFSET_ASSERT(hh::needle::NodeSubSub, m_pBuffer, 336);

namespace hh { namespace needle { 
/// Size 0x10.
class OwnerHandle
{
public:
    s64 m_pHandle; ///< 0x8

    virtual ~OwnerHandle();
};
} }
SIZE_ASSERT(hh::needle::OwnerHandle, 16);
OFFSET_ASSERT(hh::needle::OwnerHandle, m_pHandle, 8);

namespace hh { namespace needle { 
/// Size 0x10.
class RefOwner
{
public:
    s64 m_pRef; ///< 0x8

    virtual u32 *Release();
    virtual s64 dtor_del();
    ~RefOwner();
};
} }
SIZE_ASSERT(hh::needle::RefOwner, 16);
OFFSET_ASSERT(hh::needle::RefOwner, m_pRef, 8);

namespace hh { namespace needle { 
/// Size 0x148.
class Source
{
public:
    u8 m_unk8[40]; ///< 0x8
    s64 m_pParent; ///< 0x30
    u8 m_unk38[272]; ///< 0x38

    virtual s64 ReleaseNameEntry();
    virtual s64 DevReturnZero4();
    virtual ~Source();
    virtual s64 GetCameraParameter(s64 a0);
    virtual s64 GetCameraParameterVariant(s64 a0);
    virtual void SetCameraName(s64 a0);
    virtual s64 DevReturnZero5();
    virtual s64 GetCameraCount();
    virtual s64 GetValue();
};
} }
SIZE_ASSERT(hh::needle::Source, 328);
OFFSET_ASSERT(hh::needle::Source, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Source, m_pParent, 48);
OFFSET_ASSERT(hh::needle::Source, m_unk38, 56);

/// Size 0x148.
typedef struct needleInputLayoutEntry_tag
{
    u8 header[8]; ///< 0x0
    s32 refCount; ///< 0x8
    u8 body[292]; ///< 0xC
    s64 pNode; ///< 0x130
    u8 unk138[8]; ///< 0x138
    s32 hash; ///< 0x140
    u8 unk144[4]; ///< 0x144
} needleInputLayoutEntry;
SIZE_ASSERT(needleInputLayoutEntry, 328);
OFFSET_ASSERT(needleInputLayoutEntry, header, 0);
OFFSET_ASSERT(needleInputLayoutEntry, refCount, 8);
OFFSET_ASSERT(needleInputLayoutEntry, body, 12);
OFFSET_ASSERT(needleInputLayoutEntry, pNode, 304);
OFFSET_ASSERT(needleInputLayoutEntry, unk138, 312);
OFFSET_ASSERT(needleInputLayoutEntry, hash, 320);
OFFSET_ASSERT(needleInputLayoutEntry, unk144, 324);

namespace hh { namespace needle { s64 GetCameraParameter(s64 a1, s64 tag); } }
namespace hh { namespace needle { s64 GetCameraParameterVariant(s64 a1, s64 tag); } }
namespace hh { namespace needle { void SetCameraName(s64 a1, char const*pName); } }
namespace hh { namespace needle { s64 GetCameraCount(); } }
namespace hh { namespace needle { s64 CreateRenderSurfaceObject(needleBufferFactory *device, needleBufferInitData *desc); } }
namespace hh { namespace needle { s64 ReleaseInputLayoutEntry(needleInputLayoutEntry *a0); } }
