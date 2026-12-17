#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x30.
class PacketDispatchQueue
{
public:
    u8 m_unk0[8]; ///< 0x0
    s64 m_beginNode; ///< 0x8
    s64 m_root; ///< 0x10
    s64 m_size; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    u16 m_sequenceId; ///< 0x28
    u8 m_unk2a[6]; ///< 0x2A

    s64 Purge();
    s64 Queue(nn::nex::PacketIn *a0);
    s64 Dispatched(nn::nex::PacketIn *a0);
};
} }
SIZE_ASSERT(nn::nex::PacketDispatchQueue, 48);
OFFSET_ASSERT(nn::nex::PacketDispatchQueue, m_unk0, 0);
OFFSET_ASSERT(nn::nex::PacketDispatchQueue, m_beginNode, 8);
OFFSET_ASSERT(nn::nex::PacketDispatchQueue, m_root, 16);
OFFSET_ASSERT(nn::nex::PacketDispatchQueue, m_size, 24);
OFFSET_ASSERT(nn::nex::PacketDispatchQueue, m_unk20, 32);
OFFSET_ASSERT(nn::nex::PacketDispatchQueue, m_sequenceId, 40);
OFFSET_ASSERT(nn::nex::PacketDispatchQueue, m_unk2a, 42);
