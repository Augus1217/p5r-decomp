#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail/CommandBufferImpl.h"

namespace hh { namespace needle { 
/// Size 0xF0.
class Rsdx11CommandBuffer : public RsdxObject
{
public:
    nn::gfx::detail::CommandBufferImpl m_CommandBuffer; ///< 0x10

    virtual ~Rsdx11CommandBuffer();
    virtual void DeviceBegin();
    virtual void GetMemory();
    virtual void vf6();
    virtual void OnReset();
    virtual void Reset();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11CommandBuffer, 240);
OFFSET_ASSERT(hh::needle::Rsdx11CommandBuffer, m_CommandBuffer, 16);
