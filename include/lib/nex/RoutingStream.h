#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xD0.
class RoutingStream
{
public:
    nn::nex::RoutingStream *m_pVtable; ///< 0x0
    s32 m_state; ///< 0x8
    s8 m_isClosed; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_streamBegin; ///< 0x10
    s64 m_streamEnd; ///< 0x18
    s64 m_streamCount; ///< 0x20
    s64 m_packetBegin; ///< 0x28
    s64 m_packetEnd; ///< 0x30
    s64 m_address; ///< 0x38
    s64 m_lastTime; ///< 0x40
    s64 m_criticalSection; ///< 0x48
    u8 m_unk50[80]; ///< 0x50
    void *m_pBuffer; ///< 0xA0
    u8 m_unka8[24]; ///< 0xA8
    s64 m_pTransport; ///< 0xC0
    s64 m_pRecvHandler; ///< 0xC8

    s64 BuildRoutingPacket(nn::nex::Buffer *a0, nn::nex::PacketType a1, nn::nex::InetAddress const&a2);
    RoutingStream();
    s64 ReceiveIncomingPacket(unsigned short a0, unsigned char a1, nn::nex::Packet *a2);
    s64 ExtractPayloadInfo(nn::nex::Buffer *a0, nn::nex::InetAddress *a1, nn::nex::Buffer &a2);
    u64 CleanHostRoutingHistory();
    s64 DoWork(nn::nex::Time const*a0);
    ~RoutingStream();
};
} }
SIZE_ASSERT(nn::nex::RoutingStream, 208);
OFFSET_ASSERT(nn::nex::RoutingStream, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::RoutingStream, m_state, 8);
OFFSET_ASSERT(nn::nex::RoutingStream, m_isClosed, 12);
OFFSET_ASSERT(nn::nex::RoutingStream, m_unkd, 13);
OFFSET_ASSERT(nn::nex::RoutingStream, m_streamBegin, 16);
OFFSET_ASSERT(nn::nex::RoutingStream, m_streamEnd, 24);
OFFSET_ASSERT(nn::nex::RoutingStream, m_streamCount, 32);
OFFSET_ASSERT(nn::nex::RoutingStream, m_packetBegin, 40);
OFFSET_ASSERT(nn::nex::RoutingStream, m_packetEnd, 48);
OFFSET_ASSERT(nn::nex::RoutingStream, m_address, 56);
OFFSET_ASSERT(nn::nex::RoutingStream, m_lastTime, 64);
OFFSET_ASSERT(nn::nex::RoutingStream, m_criticalSection, 72);
OFFSET_ASSERT(nn::nex::RoutingStream, m_unk50, 80);
OFFSET_ASSERT(nn::nex::RoutingStream, m_pBuffer, 160);
OFFSET_ASSERT(nn::nex::RoutingStream, m_unka8, 168);
OFFSET_ASSERT(nn::nex::RoutingStream, m_pTransport, 192);
OFFSET_ASSERT(nn::nex::RoutingStream, m_pRecvHandler, 200);
