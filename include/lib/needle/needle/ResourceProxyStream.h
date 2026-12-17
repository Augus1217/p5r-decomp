#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x78.
class ResourceProxyStream
{
public:
    u8 m_unk8[112]; ///< 0x8

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual u64 *DestroyBase();
    virtual s64 Delete();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::ResourceProxyStream, 120);
OFFSET_ASSERT(hh::needle::ResourceProxyStream, m_unk8, 8);
