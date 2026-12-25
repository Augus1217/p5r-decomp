#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail/Nvn.h"

namespace hh { namespace needle { 
/// Size 0x80.
class Rsdx11RenderTargetView : public RsdxObject
{
public:
    hh::needle::Resource *m_pResource; ///< 0x10
    u8 unk18[8]; ///< 0x18
    nn::gfx::detail::ColorTargetViewImpl<> m_View; ///< 0x20
    u8 unk68[24]; ///< 0x68

    virtual void Reset();
    virtual ~Rsdx11RenderTargetView();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11RenderTargetView, 128);
OFFSET_ASSERT(hh::needle::Rsdx11RenderTargetView, m_pResource, 16);
OFFSET_ASSERT(hh::needle::Rsdx11RenderTargetView, unk18, 24);
OFFSET_ASSERT(hh::needle::Rsdx11RenderTargetView, m_View, 32);
OFFSET_ASSERT(hh::needle::Rsdx11RenderTargetView, unk68, 104);

/// Size 0x28.
typedef struct nxRenderTargetViewObject_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pResource; ///< 0x10
    u8 unk18[8]; ///< 0x18
    u8 initState; ///< 0x20
    u8 unk21[7]; ///< 0x21
} nxRenderTargetViewObject;
SIZE_ASSERT(nxRenderTargetViewObject, 40);
OFFSET_ASSERT(nxRenderTargetViewObject, pVtbl, 0);
OFFSET_ASSERT(nxRenderTargetViewObject, unk8, 8);
OFFSET_ASSERT(nxRenderTargetViewObject, pResource, 16);
OFFSET_ASSERT(nxRenderTargetViewObject, unk18, 24);
OFFSET_ASSERT(nxRenderTargetViewObject, initState, 32);
OFFSET_ASSERT(nxRenderTargetViewObject, unk21, 33);
