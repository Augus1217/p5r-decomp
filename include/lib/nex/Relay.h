#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class Relay
{
public:
    s64 m_vptr; ///< 0x0
    s64 m_pStream; ///< 0x8
    u8 m_unk10[1]; ///< 0x10
    u8 m_isRegistered; ///< 0x11
    u8 m_unk12[6]; ///< 0x12

    s64 Clean();
    Relay();
    ~Relay();
    s64 HasRelay(nn::nex::InetAddress const*a0, nn::nex::InetAddress const*a1);
    u64 RelayMessage(nn::nex::Buffer *a0, nn::nex::InetAddress const*a1, unsigned short a2);
};
} }
SIZE_ASSERT(nn::nex::Relay, 24);
OFFSET_ASSERT(nn::nex::Relay, m_vptr, 0);
OFFSET_ASSERT(nn::nex::Relay, m_pStream, 8);
OFFSET_ASSERT(nn::nex::Relay, m_unk10, 16);
OFFSET_ASSERT(nn::nex::Relay, m_isRegistered, 17);
OFFSET_ASSERT(nn::nex::Relay, m_unk12, 18);
