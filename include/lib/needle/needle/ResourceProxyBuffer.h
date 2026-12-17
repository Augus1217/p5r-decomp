#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x40.
class ResourceProxyBuffer
{
public:
    u8 m_unk8[56]; ///< 0x8

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual u64 *DestroyBase();
    virtual s64 Delete();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::ResourceProxyBuffer, 64);
OFFSET_ASSERT(hh::needle::ResourceProxyBuffer, m_unk8, 8);
