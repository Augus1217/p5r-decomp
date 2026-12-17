#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Buffer
{
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    u8 m_unk30;
    u8 pad_31[1];
    u16 m_unk31;
    u8 m_unk33[5];
    u8 pad_39[7];
    ~Buffer();
    u64 AppendData(void const*a0, unsigned long a1, unsigned long a2);
    s64 operator[](unsigned long a0);
    s64 operator=(nn_nex_Buffer const&a0);
    void Reserve(unsigned long size);
    s64 GetDefaultBufferSize();
    void Initialize(unsigned long a0, unsigned char a1);
    u64 AllocateDataBuffer(unsigned long a0);
    Buffer(nn_nex_Buffer const&a0);
    Buffer(nn_nex_String const&a0);
    void SetHeadShiftSize(unsigned long a0);
    s64 GetAllocateSize(unsigned long a0, unsigned long a1);
    void operator+=(nn_nex_Buffer const&a0);
    s64 AttemptExpand(unsigned long a0);
    void Swap(nn_nex_Buffer&a0);
    s64 AppendCheckSum(unsigned char a0);
    void StripCheckSum();
    s64 IsCheckSumValid(unsigned char a0);
    nn_nex_String ToString() const;
};
} }
SIZE_ASSERT(nn_nex_Buffer, 64);
OFFSET_ASSERT(nn_nex_Buffer, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Buffer, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Buffer, m_unkc, 12);
OFFSET_ASSERT(nn_nex_Buffer, m_unkd, 13);
OFFSET_ASSERT(nn_nex_Buffer, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Buffer, m_unk18, 24);
OFFSET_ASSERT(nn_nex_Buffer, m_unk20, 32);
OFFSET_ASSERT(nn_nex_Buffer, m_unk28, 40);
OFFSET_ASSERT(nn_nex_Buffer, m_unk30, 48);
OFFSET_ASSERT(nn_nex_Buffer, m_unk31, 50);
OFFSET_ASSERT(nn_nex_Buffer, m_unk33, 52);
