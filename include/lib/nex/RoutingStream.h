#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct RoutingStream
{
    u8 m_unk0[8];
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    u8 m_unk50[112];
    s64 m_unkc0;
    s64 m_unkc8;
    ~RoutingStream();
    s64 ReceiveIncomingPacket(unsigned short a0, unsigned char a1, nn_nex_Packet*a2);
    s64 DoWork(nn_nex_Time const*a0);
    s64 BuildRoutingPacket(nn_nex_Buffer*a0, nn_nex_PacketType a1, nn_nex_InetAddress const&a2);
    RoutingStream();
    s64 ExtractPayloadInfo(nn_nex_Buffer*a0, nn_nex_InetAddress*a1, nn_nex_Buffer&a2);
    u64 CleanHostRoutingHistory();
};
} }
SIZE_ASSERT(nn_nex_RoutingStream, 208);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unk0, 0);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unk8, 8);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unkc, 12);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unk10, 16);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unk18, 24);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unk20, 32);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unk28, 40);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unk30, 48);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unk38, 56);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unk40, 64);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unk48, 72);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unk50, 80);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_RoutingStream, m_unkc8, 200);
