#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail/Nvn.h"

namespace hh { namespace needle { 
/// Size 0x88.
class Rsdx11DepthStencilView : public RsdxObject
{
public:
    hh::needle::Resource *m_pResource; ///< 0x10
    u8 unk18[8]; ///< 0x18
    nn::gfx::detail::DepthStencilViewImpl<> m_View; ///< 0x20
    u8 unk68[32]; ///< 0x68

    virtual ~Rsdx11DepthStencilView();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11DepthStencilView, 136);
OFFSET_ASSERT(hh::needle::Rsdx11DepthStencilView, m_pResource, 16);
OFFSET_ASSERT(hh::needle::Rsdx11DepthStencilView, unk18, 24);
OFFSET_ASSERT(hh::needle::Rsdx11DepthStencilView, m_View, 32);
OFFSET_ASSERT(hh::needle::Rsdx11DepthStencilView, unk68, 104);
