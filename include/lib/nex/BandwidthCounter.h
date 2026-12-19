#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x38.
class BandwidthCounter
{
public:
    s64 m_vptr; ///< 0x0
    nn::nex::BandwidthCounter *m_pPrev; ///< 0x8
    s64 m_bytes; ///< 0x10
    s64 m_name; ///< 0x18
    s64 m_count; ///< 0x20
    u8 m_unk28[8]; ///< 0x28
    s64 m_pNext; ///< 0x30

    ~BandwidthCounter();
    void operator+=(u64 a0);
};
} }
SIZE_ASSERT(nn::nex::BandwidthCounter, 56);
OFFSET_ASSERT(nn::nex::BandwidthCounter, m_vptr, 0);
OFFSET_ASSERT(nn::nex::BandwidthCounter, m_pPrev, 8);
OFFSET_ASSERT(nn::nex::BandwidthCounter, m_bytes, 16);
OFFSET_ASSERT(nn::nex::BandwidthCounter, m_name, 24);
OFFSET_ASSERT(nn::nex::BandwidthCounter, m_count, 32);
OFFSET_ASSERT(nn::nex::BandwidthCounter, m_unk28, 40);
OFFSET_ASSERT(nn::nex::BandwidthCounter, m_pNext, 48);
