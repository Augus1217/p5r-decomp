#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct BandwidthCounter
{
    s64 m_unk0;
    u8 m_unk8[16];
    s64 m_unk18;
    u8 m_unk20[16];
    s64 m_unk30;
    ~BandwidthCounter();
    void operator+=(unsigned long a0);
};
} }
SIZE_ASSERT(nn_nex_BandwidthCounter, 56);
OFFSET_ASSERT(nn_nex_BandwidthCounter, m_unk0, 0);
OFFSET_ASSERT(nn_nex_BandwidthCounter, m_unk8, 8);
OFFSET_ASSERT(nn_nex_BandwidthCounter, m_unk18, 24);
OFFSET_ASSERT(nn_nex_BandwidthCounter, m_unk20, 32);
OFFSET_ASSERT(nn_nex_BandwidthCounter, m_unk30, 48);
