#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/ResourceArray.h"

namespace hh { namespace needle { 
/// Size 0x38.
class Buffer
{
public:
    u8 m_unk8[8]; ///< 0x8
    needleRefBody m_Node; ///< 0x10
    u8 m_unk20[24]; ///< 0x20

    virtual s64 ReleaseBlobEntry();
    virtual s64 DevReturnZero4();
    virtual void Destroy();
    virtual s64 dtor();
    ~Buffer();
};
} }
SIZE_ASSERT(hh::needle::Buffer, 56);
OFFSET_ASSERT(hh::needle::Buffer, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Buffer, m_Node, 16);
OFFSET_ASSERT(hh::needle::Buffer, m_unk20, 32);

namespace hh { namespace needle { 
/// Size 0x8.
class NamedParam
{
public:
    virtual s64 ReleaseBlobEntry();
    virtual s64 DevReturnZero4();
    virtual ~NamedParam();
    NamedParam(char const*name);
};
} }
SIZE_ASSERT(hh::needle::NamedParam, 8);

/// Size 0x40.
typedef struct needleNamedParamBody_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    needleRefBody refBody; ///< 0x10
    u8 unk20[24]; ///< 0x20
    s64 pObject; ///< 0x38
} needleNamedParamBody;
SIZE_ASSERT(needleNamedParamBody, 64);
OFFSET_ASSERT(needleNamedParamBody, pVtable, 0);
OFFSET_ASSERT(needleNamedParamBody, unk8, 8);
OFFSET_ASSERT(needleNamedParamBody, refBody, 16);
OFFSET_ASSERT(needleNamedParamBody, unk20, 32);
OFFSET_ASSERT(needleNamedParamBody, pObject, 56);

extern "C" {
extern s64 *needleDeviceObjectVtable HIDDEN;
}
