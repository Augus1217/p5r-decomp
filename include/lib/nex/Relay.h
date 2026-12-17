#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Relay
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[1];
    u8 m_unk11;
    u8 m_unk12[6];
    ~Relay();
    s64 Clean();
    Relay();
    s64 HasRelay(nn_nex_InetAddress const*a0, nn_nex_InetAddress const*a1);
    u64 RelayMessage(nn_nex_Buffer*a0, nn_nex_InetAddress const*a1, unsigned short a2);
};
} }
SIZE_ASSERT(nn_nex_Relay, 24);
OFFSET_ASSERT(nn_nex_Relay, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Relay, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Relay, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Relay, m_unk11, 17);
OFFSET_ASSERT(nn_nex_Relay, m_unk12, 18);
