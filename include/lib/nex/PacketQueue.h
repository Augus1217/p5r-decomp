#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/QueuingSocket.h"

namespace nn { namespace nex { 
/// Size 0x30.
class PacketQueue
{
public:
    s64 m_vtbl; ///< 0x0
    s64 m_pHead; ///< 0x8
    s64 m_pNext; ///< 0x10
    s64 m_pPrev; ///< 0x18
    s64 m_pTail; ///< 0x20
    s64 m_count; ///< 0x28

    s64 Purge();
    ReturnBuffer24 Dequeue(nn::nex::qChain::iterator *a0);
    ~PacketQueue();
    s64 Queue(nn::nex::Packet *a0, bool a1);
    s64 QueueFront(nn::nex::Packet *a0, bool a1);
    s64 GetLock();
};
} }
SIZE_ASSERT(nn::nex::PacketQueue, 48);
OFFSET_ASSERT(nn::nex::PacketQueue, m_vtbl, 0);
OFFSET_ASSERT(nn::nex::PacketQueue, m_pHead, 8);
OFFSET_ASSERT(nn::nex::PacketQueue, m_pNext, 16);
OFFSET_ASSERT(nn::nex::PacketQueue, m_pPrev, 24);
OFFSET_ASSERT(nn::nex::PacketQueue, m_pTail, 32);
OFFSET_ASSERT(nn::nex::PacketQueue, m_count, 40);
