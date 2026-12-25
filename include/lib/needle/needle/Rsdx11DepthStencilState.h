#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail/Nvn.h"

namespace hh { namespace needle { 
/// Size 0x60.
class Rsdx11DepthStencilState : public RsdxObject
{
public:
    nn::gfx::detail::DepthStencilStateImpl m_State; ///< 0x10
    u8 unk30[48]; ///< 0x30

    virtual ~Rsdx11DepthStencilState();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11DepthStencilState, 96);
OFFSET_ASSERT(hh::needle::Rsdx11DepthStencilState, m_State, 16);
OFFSET_ASSERT(hh::needle::Rsdx11DepthStencilState, unk30, 48);

/// Size 0x30.
typedef struct nxDepthStencilStateObject_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[32]; ///< 0x8
    u8 initState; ///< 0x28
    u8 unk29[7]; ///< 0x29
} nxDepthStencilStateObject;
SIZE_ASSERT(nxDepthStencilStateObject, 48);
OFFSET_ASSERT(nxDepthStencilStateObject, pVtable, 0);
OFFSET_ASSERT(nxDepthStencilStateObject, unk8, 8);
OFFSET_ASSERT(nxDepthStencilStateObject, initState, 40);
OFFSET_ASSERT(nxDepthStencilStateObject, unk29, 41);
