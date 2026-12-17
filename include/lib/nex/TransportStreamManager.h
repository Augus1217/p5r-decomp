#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
/// Size 0x30.
class TransportStreamManager
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_pBegin; ///< 0x10
    s64 m_pEnd; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 m_pRootTransport; ///< 0x28

    ~TransportStreamManager();
    s64 UnregisterStream(nn::nex::Stream::Type a0, unsigned char a1);
    u64 RegisterStream(nn::nex::Stream *a0, unsigned char a1, unsigned char *a2);
    s64 GetStream(nn::nex::VirtualPort const&a0);
    s64 DemuxIncomingPacket(nn::nex::Packet *a0);
};
} }
SIZE_ASSERT(nn::nex::TransportStreamManager, 48);
OFFSET_ASSERT(nn::nex::TransportStreamManager, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::TransportStreamManager, m_unk8, 8);
OFFSET_ASSERT(nn::nex::TransportStreamManager, m_pBegin, 16);
OFFSET_ASSERT(nn::nex::TransportStreamManager, m_pEnd, 24);
OFFSET_ASSERT(nn::nex::TransportStreamManager, m_unk20, 32);
OFFSET_ASSERT(nn::nex::TransportStreamManager, m_pRootTransport, 40);

namespace nn { namespace nex { 
/// Size 0x8.
struct VirtualPort
{
    u16 m_portNumber; ///< 0x0
    u8 m_unk2[6]; ///< 0x2
};
} }
SIZE_ASSERT(nn::nex::VirtualPort, 8);
OFFSET_ASSERT(nn::nex::VirtualPort, m_portNumber, 0);
OFFSET_ASSERT(nn::nex::VirtualPort, m_unk2, 2);
