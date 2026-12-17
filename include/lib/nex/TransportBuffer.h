#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x58.
class TransportBuffer
{
public:
    s64 m_pPool; ///< 0x0
    s64 m_criticalSection; ///< 0x8
    u8 m_unk10[64]; ///< 0x10
    s32 m_refCount; ///< 0x50
    u8 m_unk54[4]; ///< 0x54

    TransportBuffer(unsigned long a0, unsigned long a1);
    ~TransportBuffer();
};
} }
SIZE_ASSERT(nn::nex::TransportBuffer, 88);
OFFSET_ASSERT(nn::nex::TransportBuffer, m_pPool, 0);
OFFSET_ASSERT(nn::nex::TransportBuffer, m_criticalSection, 8);
OFFSET_ASSERT(nn::nex::TransportBuffer, m_unk10, 16);
OFFSET_ASSERT(nn::nex::TransportBuffer, m_refCount, 80);
OFFSET_ASSERT(nn::nex::TransportBuffer, m_unk54, 84);
