#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
struct TransportStreamManager
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    s64 m_unk28;
    ~TransportStreamManager();
    s64 UnregisterStream(nn_nex_Stream_Type a0, unsigned char a1);
    u64 RegisterStream(nn_nex_Stream*a0, unsigned char a1, unsigned char*a2);
    s64 GetStream(nn_nex_VirtualPort const&a0);
    s64 DemuxIncomingPacket(nn_nex_Packet*a0);
};
} }
SIZE_ASSERT(nn_nex_TransportStreamManager, 48);
OFFSET_ASSERT(nn_nex_TransportStreamManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_TransportStreamManager, m_unk8, 8);
OFFSET_ASSERT(nn_nex_TransportStreamManager, m_unk10, 16);
OFFSET_ASSERT(nn_nex_TransportStreamManager, m_unk18, 24);
OFFSET_ASSERT(nn_nex_TransportStreamManager, m_unk20, 32);
OFFSET_ASSERT(nn_nex_TransportStreamManager, m_unk28, 40);

namespace nn { namespace nex { 
struct VirtualPort
{
    u16 m_unk0;
    u8 m_unk2[6];
};
} }
SIZE_ASSERT(nn_nex_VirtualPort, 8);
OFFSET_ASSERT(nn_nex_VirtualPort, m_unk0, 0);
OFFSET_ASSERT(nn_nex_VirtualPort, m_unk2, 2);
