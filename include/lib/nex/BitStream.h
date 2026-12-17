#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct BitStream
{
    s64 m_unk0;
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
    s32 m_unk20;
    u8 m_unk24[4];
    s64 m_unk28;
    ~BitStream();
    BitStream();
    BitStream(nn_nex_Buffer*a0);
    void AdjustLength();
    s64 AppendByteImpl(unsigned char a0);
    u64 AppendRaw(unsigned char const*a0, unsigned long a1);
    u64 ExtractRaw(unsigned char*a0, unsigned long a1);
    s64 Append(unsigned char const*a0, unsigned long a1, unsigned long a2);
    s64 Extract(unsigned char*a0, unsigned long a1, unsigned long a2);
    void operator<<(nn_nex_Buffer const&a0);
    void operator>>(nn_nex_Buffer&a0);
    void operator>>(nn_nex_BitStream&a0);
};
} }
SIZE_ASSERT(nn_nex_BitStream, 48);
OFFSET_ASSERT(nn_nex_BitStream, m_unk0, 0);
OFFSET_ASSERT(nn_nex_BitStream, m_unk8, 8);
OFFSET_ASSERT(nn_nex_BitStream, m_unk9, 9);
OFFSET_ASSERT(nn_nex_BitStream, m_unk10, 16);
OFFSET_ASSERT(nn_nex_BitStream, m_unk18, 24);
OFFSET_ASSERT(nn_nex_BitStream, m_unk20, 32);
OFFSET_ASSERT(nn_nex_BitStream, m_unk24, 36);
OFFSET_ASSERT(nn_nex_BitStream, m_unk28, 40);
