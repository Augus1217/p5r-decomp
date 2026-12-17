#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x30.
class BitStream
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_isValid; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_pBuffer; ///< 0x10
    s64 m_byteOffset; ///< 0x18
    s32 m_bitOffset; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    s64 m_bitSize; ///< 0x28

    BitStream();
    BitStream(nn::nex::Buffer *a0);
    void AdjustLength();
    ~BitStream();
    s64 AppendByteImpl(unsigned char a0);
    u64 AppendRaw(unsigned char const*a0, unsigned long a1);
    u64 ExtractRaw(unsigned char *a0, unsigned long a1);
    s64 Append(unsigned char const*a0, unsigned long a1, unsigned long a2);
    s64 Extract(unsigned char *a0, unsigned long a1, unsigned long a2);
    void operator<<(nn::nex::Buffer const&a0);
    void operator>>(nn::nex::Buffer &a0);
    void operator>>(nn::nex::BitStream &a0);
};
} }
SIZE_ASSERT(nn::nex::BitStream, 48);
OFFSET_ASSERT(nn::nex::BitStream, m_vptr, 0);
OFFSET_ASSERT(nn::nex::BitStream, m_isValid, 8);
OFFSET_ASSERT(nn::nex::BitStream, m_unk9, 9);
OFFSET_ASSERT(nn::nex::BitStream, m_pBuffer, 16);
OFFSET_ASSERT(nn::nex::BitStream, m_byteOffset, 24);
OFFSET_ASSERT(nn::nex::BitStream, m_bitOffset, 32);
OFFSET_ASSERT(nn::nex::BitStream, m_unk24, 36);
OFFSET_ASSERT(nn::nex::BitStream, m_bitSize, 40);
