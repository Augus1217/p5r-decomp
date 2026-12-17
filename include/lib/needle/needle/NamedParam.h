#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x38.
class Buffer
{
public:
    u8 m_unk8[48]; ///< 0x8

    virtual s64 ReleaseBlobEntry();
    virtual s64 DevReturnZero4();
    virtual void Destroy();
    virtual s64 dtor();
    ~Buffer();
};
} }
SIZE_ASSERT(hh::needle::Buffer, 56);
OFFSET_ASSERT(hh::needle::Buffer, m_unk8, 8);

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
    u8 unk8[48]; ///< 0x8
    s64 pObject; ///< 0x38
} needleNamedParamBody;
SIZE_ASSERT(needleNamedParamBody, 64);
OFFSET_ASSERT(needleNamedParamBody, pVtable, 0);
OFFSET_ASSERT(needleNamedParamBody, unk8, 8);
OFFSET_ASSERT(needleNamedParamBody, pObject, 56);
