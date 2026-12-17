#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x8.
class Rsdx11CommandBuffer
{
public:
    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11CommandBuffer();
    virtual void DeviceBegin();
    virtual void GetMemory();
    virtual void Reset();
    virtual void OnReset();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11CommandBuffer, 8);
