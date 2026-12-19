#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xE8.
class TransportBufferSet
{
public:
    struct TransportBufferInfo;
    u8 m_isEmpty; ///< 0x0
    u8 m_isFull; ///< 0x1
    u8 m_unk2[14]; ///< 0x2
    s64 m_pSlots; ///< 0x10
    s64 m_pBitsBegin; ///< 0x18
    s64 m_pBitsEnd; ///< 0x20
    s64 m_readIndex; ///< 0x28
    s64 m_writeIndex; ///< 0x30
    s64 m_count; ///< 0x38
    s64 m_capacity; ///< 0x40
    u8 m_unk48[8]; ///< 0x48
    s64 m_pBuffers; ///< 0x50
    s64 m_pUseBegin; ///< 0x58
    s64 m_pUseEnd; ///< 0x60
    s64 m_nextIndex; ///< 0x68
    s64 m_freeIndex; ///< 0x70
    s64 m_inUseCount; ///< 0x78
    s64 m_bufferNum; ///< 0x80
    s32 m_bufferSize; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    s64 m_lock; ///< 0x90
    u8 m_unk98[64]; ///< 0x98
    s32 m_refCount; ///< 0xD8
    u8 m_unkdc[4]; ///< 0xDC
    s64 m_pOwner; ///< 0xE0

    TransportBufferSet(nn::nex::TransportBuffer *a0, s32 a1);
    s64 ClearList_(nn::nex::qReservedQueue<nn::nex::TransportBufferSet::TransportBufferInfo *>&a0);
    s32 Pop(nn::nex::Buffer *a0, nn::nex::InetAddress *a1);
    u64 Push(nn::nex::Buffer *a0, nn::nex::InetAddress const&a1);
};
} }
SIZE_ASSERT(nn::nex::TransportBufferSet, 232);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_isEmpty, 0);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_isFull, 1);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_unk2, 2);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_pSlots, 16);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_pBitsBegin, 24);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_pBitsEnd, 32);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_readIndex, 40);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_writeIndex, 48);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_count, 56);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_capacity, 64);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_unk48, 72);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_pBuffers, 80);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_pUseBegin, 88);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_pUseEnd, 96);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_nextIndex, 104);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_freeIndex, 112);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_inUseCount, 120);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_bufferNum, 128);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_bufferSize, 136);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_unk8c, 140);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_lock, 144);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_unk98, 152);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_refCount, 216);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_unkdc, 220);
OFFSET_ASSERT(nn::nex::TransportBufferSet, m_pOwner, 224);
