#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/QueuingSocket.h"

namespace nn { namespace nex { 
struct PacketQueue
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    ~PacketQueue();
    s64 Purge();
    s64 Queue(nn_nex_Packet*a0, bool a1);
    s64 QueueFront(nn_nex_Packet*a0, bool a1);
    ReturnBuffer24 Dequeue(nn_nex_qChain_iterator *a0);
    s64 GetLock();
};
} }
SIZE_ASSERT(nn_nex_PacketQueue, 48);
OFFSET_ASSERT(nn_nex_PacketQueue, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PacketQueue, m_unk8, 8);
OFFSET_ASSERT(nn_nex_PacketQueue, m_unk10, 16);
OFFSET_ASSERT(nn_nex_PacketQueue, m_unk18, 24);
OFFSET_ASSERT(nn_nex_PacketQueue, m_unk20, 32);
OFFSET_ASSERT(nn_nex_PacketQueue, m_unk28, 40);
