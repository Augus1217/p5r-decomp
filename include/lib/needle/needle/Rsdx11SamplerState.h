#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Rsdx11MemoryPool.h"

namespace hh { namespace needle { 
/// Size 0xF8.
class Rsdx11SamplerState
{
public:
    u8 m_Resource[240]; ///< 0x8

    virtual void Reset();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11SamplerState();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11SamplerState, 248);
OFFSET_ASSERT(hh::needle::Rsdx11SamplerState, m_Resource, 8);

/// Size 0x88.
typedef struct nxSamplerObject_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    needleSyncMemoryEntry entryPool; ///< 0x10
    u8 unk40[64]; ///< 0x40
    u8 initState; ///< 0x80
    u8 unk81[7]; ///< 0x81
} nxSamplerObject;
SIZE_ASSERT(nxSamplerObject, 136);
OFFSET_ASSERT(nxSamplerObject, pVtbl, 0);
OFFSET_ASSERT(nxSamplerObject, unk8, 8);
OFFSET_ASSERT(nxSamplerObject, entryPool, 16);
OFFSET_ASSERT(nxSamplerObject, unk40, 64);
OFFSET_ASSERT(nxSamplerObject, initState, 128);
OFFSET_ASSERT(nxSamplerObject, unk81, 129);
