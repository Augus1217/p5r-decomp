#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail/Nvn.h"

namespace hh { namespace needle { 
/// Size 0x150.
class Rsdx11BlendState : public RsdxObject
{
public:
    void *m_pStateMemory; ///< 0x10
    nn::gfx::detail::BlendStateImpl m_State; ///< 0x18
    u8 unk40[272]; ///< 0x40

    virtual ~Rsdx11BlendState();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11BlendState, 336);
OFFSET_ASSERT(hh::needle::Rsdx11BlendState, m_pStateMemory, 16);
OFFSET_ASSERT(hh::needle::Rsdx11BlendState, m_State, 24);
OFFSET_ASSERT(hh::needle::Rsdx11BlendState, unk40, 64);

/// Size 0x40.
typedef struct nxBlendStateObject_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pStateMemory; ///< 0x10
    u8 unk18[36]; ///< 0x18
    u8 initState; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
} nxBlendStateObject;
SIZE_ASSERT(nxBlendStateObject, 64);
OFFSET_ASSERT(nxBlendStateObject, pVtable, 0);
OFFSET_ASSERT(nxBlendStateObject, unk8, 8);
OFFSET_ASSERT(nxBlendStateObject, pStateMemory, 16);
OFFSET_ASSERT(nxBlendStateObject, unk18, 24);
OFFSET_ASSERT(nxBlendStateObject, initState, 60);
OFFSET_ASSERT(nxBlendStateObject, unk3d, 61);
