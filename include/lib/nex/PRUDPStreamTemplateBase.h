#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x20.
class PRUDPStreamTemplateBase
{
public:
    u8 m_unk0[8]; ///< 0x0
    u32 m_streamType; ///< 0x8
    u8 m_unkc[12]; ///< 0xC
    s32 m_version; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    s64 ServiceTimeouts(nn::nex::Time const&a0);
    s64 GetStreamType();
    s64 SetTransportProtocolType(nn::nex::TransportProtocol::Type a0);
};
} }
SIZE_ASSERT(nn::nex::PRUDPStreamTemplateBase, 32);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplateBase, m_unk0, 0);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplateBase, m_streamType, 8);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplateBase, m_unkc, 12);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplateBase, m_version, 24);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplateBase, m_unk1c, 28);
