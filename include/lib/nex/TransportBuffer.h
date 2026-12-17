#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct TransportBuffer
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[64];
    s32 m_unk50;
    u8 m_unk54[4];
    TransportBuffer(unsigned long a0, unsigned long a1);
    ~TransportBuffer();
};
} }
SIZE_ASSERT(nn_nex_TransportBuffer, 88);
OFFSET_ASSERT(nn_nex_TransportBuffer, m_unk0, 0);
OFFSET_ASSERT(nn_nex_TransportBuffer, m_unk8, 8);
OFFSET_ASSERT(nn_nex_TransportBuffer, m_unk10, 16);
OFFSET_ASSERT(nn_nex_TransportBuffer, m_unk50, 80);
OFFSET_ASSERT(nn_nex_TransportBuffer, m_unk54, 84);
