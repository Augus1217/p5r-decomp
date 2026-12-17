#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct PacketDispatchQueue
{
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    u16 m_unk28;
    u8 m_unk2a[6];
    s64 Purge();
    s64 Queue(nn_nex_PacketIn*a0);
    s64 Dispatched(nn_nex_PacketIn*a0);
};
} }
SIZE_ASSERT(nn_nex_PacketDispatchQueue, 48);
OFFSET_ASSERT(nn_nex_PacketDispatchQueue, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PacketDispatchQueue, m_unk8, 8);
OFFSET_ASSERT(nn_nex_PacketDispatchQueue, m_unk10, 16);
OFFSET_ASSERT(nn_nex_PacketDispatchQueue, m_unk18, 24);
OFFSET_ASSERT(nn_nex_PacketDispatchQueue, m_unk20, 32);
OFFSET_ASSERT(nn_nex_PacketDispatchQueue, m_unk28, 40);
OFFSET_ASSERT(nn_nex_PacketDispatchQueue, m_unk2a, 42);
