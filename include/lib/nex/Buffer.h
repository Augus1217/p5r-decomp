#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x40.
class Buffer
{
public:
    s64 m_vptr; ///< 0x0
    s8 m_isDone; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    u8 m_isAllocated; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_pData; ///< 0x10
    s64 m_size; ///< 0x18
    s64 m_capacity; ///< 0x20
    s64 m_offset; ///< 0x28
    u8 m_flags; ///< 0x30
    u8 pad_31[1]; ///< 0x31
    u16 m_headerSize; ///< 0x32
    u8 m_unk33[4]; ///< 0x34
    s8 m_key; ///< 0x38

    u64 AppendData(void const*a0, u64 a1, u64 a2);
    s64 operator[](u64 a0);
    s64 operator=(nn::nex::Buffer const&a0);
    void Reserve(u64 size);
    s64 GetDefaultBufferSize();
    void Initialize(u64 a0, u8 a1);
    u64 AllocateDataBuffer(u64 a0);
    Buffer(nn::nex::Buffer const&a0);
    Buffer(nn::nex::String const&a0);
    ~Buffer();
    void SetHeadShiftSize(u64 a0);
    s64 GetAllocateSize(u64 a0, u64 a1);
    void operator+=(nn::nex::Buffer const&a0);
    s32 AttemptExpand(u64 a0);
    void Swap(nn::nex::Buffer &a0);
    s64 AppendCheckSum(u8 a0);
    void StripCheckSum();
    s32 IsCheckSumValid(u8 a0);
    nn::nex::String ToString() const;
};
} }
SIZE_ASSERT(nn::nex::Buffer, 64);
OFFSET_ASSERT(nn::nex::Buffer, m_vptr, 0);
OFFSET_ASSERT(nn::nex::Buffer, m_isDone, 8);
OFFSET_ASSERT(nn::nex::Buffer, m_unk9, 9);
OFFSET_ASSERT(nn::nex::Buffer, m_isAllocated, 12);
OFFSET_ASSERT(nn::nex::Buffer, m_unkd, 13);
OFFSET_ASSERT(nn::nex::Buffer, m_pData, 16);
OFFSET_ASSERT(nn::nex::Buffer, m_size, 24);
OFFSET_ASSERT(nn::nex::Buffer, m_capacity, 32);
OFFSET_ASSERT(nn::nex::Buffer, m_offset, 40);
OFFSET_ASSERT(nn::nex::Buffer, m_flags, 48);
OFFSET_ASSERT(nn::nex::Buffer, m_headerSize, 50);
OFFSET_ASSERT(nn::nex::Buffer, m_unk33, 52);
OFFSET_ASSERT(nn::nex::Buffer, m_key, 56);
