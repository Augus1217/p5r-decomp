#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x70.
class PacketBufferManager
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[24]; ///< 0x8
    s64 m_allocFunc; ///< 0x20
    s64 m_bufferSize; ///< 0x28
    s64 m_freeList; ///< 0x30
    s64 m_pFreeTail; ///< 0x38
    s64 m_refCount; ///< 0x40
    s64 m_alignSize; ///< 0x48
    s64 m_growNum; ///< 0x50
    s32 m_freeNum; ///< 0x58
    u8 m_isInitialized; ///< 0x5C
    u8 m_unk5d[3]; ///< 0x5D
    s64 m_pHead; ///< 0x60
    s64 m_pTail; ///< 0x68

    PacketBufferManager();
    ~PacketBufferManager();
    u64 Destroy();
    s64 IsActive();
    void MoveBuffers(void *a0);
    void ClearBuffers();
    s64 Finalize();
    s64 GetMaxUnitSize();
    s64 GetProperUnitSize(unsigned long a0);
    s64 IsAllocatable(unsigned long a0, unsigned long a1);
    s64 Allocate(unsigned long a0);
};
} }
SIZE_ASSERT(nn::nex::PacketBufferManager, 112);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_vtable, 0);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_unk8, 8);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_allocFunc, 32);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_bufferSize, 40);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_freeList, 48);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_pFreeTail, 56);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_refCount, 64);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_alignSize, 72);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_growNum, 80);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_freeNum, 88);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_isInitialized, 92);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_unk5d, 93);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_pHead, 96);
OFFSET_ASSERT(nn::nex::PacketBufferManager, m_pTail, 104);
