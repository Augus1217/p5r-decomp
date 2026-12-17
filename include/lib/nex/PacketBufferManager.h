#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct PacketBufferManager
{
    s64 m_unk0;
    u8 m_unk8[24];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    u8 m_unk38[8];
    s64 m_unk40;
    u8 m_unk48[20];
    u8 m_unk5c;
    u8 m_unk5d[3];
    s64 m_unk60;
    s64 m_unk68;
    ~PacketBufferManager();
    PacketBufferManager();
    u64 Destroy();
    s64 IsActive();
    void MoveBuffers(void*a0);
    void ClearBuffers();
    s64 Finalize();
    s64 GetMaxUnitSize();
    s64 GetProperUnitSize(unsigned long a0);
    s64 IsAllocatable(unsigned long a0, unsigned long a1);
    s64 Allocate(unsigned long a0);
};
} }
SIZE_ASSERT(nn_nex_PacketBufferManager, 112);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk8, 8);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk20, 32);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk28, 40);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk30, 48);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk38, 56);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk40, 64);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk48, 72);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk5c, 92);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk5d, 93);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk60, 96);
OFFSET_ASSERT(nn_nex_PacketBufferManager, m_unk68, 104);
