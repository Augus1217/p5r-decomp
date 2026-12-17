#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x150.
class Rsdx11BlendState
{
public:
    u8 m_unk8[328]; ///< 0x8

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11BlendState();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11BlendState, 336);
OFFSET_ASSERT(hh::needle::Rsdx11BlendState, m_unk8, 8);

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
