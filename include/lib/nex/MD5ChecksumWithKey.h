#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x50.
class MD5ChecksumWithKey
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_length; ///< 0x8
    u8 m_isFinalized; ///< 0x10
    u8 m_unk11[7]; ///< 0x11
    s64 m_pHashAlgorithm; ///< 0x18
    u8 m_unk20[4]; ///< 0x20
    u8 m_isReady; ///< 0x24
    u8 m_unk25[3]; ///< 0x25
    s64 m_keyBegin; ///< 0x28
    s64 m_keyEnd; ///< 0x30
    s64 m_bufferLength; ///< 0x38
    s64 m_stepCount; ///< 0x40
    s64 m_blockSize; ///< 0x48

    static s64 GetDigestSize();
    MD5ChecksumWithKey();
    ~MD5ChecksumWithKey();
    s64 ComputeChecksum(unsigned char const**a0, unsigned long const*a1, unsigned long a2, nn::nex::SignatureBytes &a3);
    s64 ComputeChecksum(nn::nex::Buffer const&a0, nn::nex::Buffer *a1);
    s64 ComputeChecksumForTransportArray(unsigned char const**a0, unsigned long const*a1, unsigned long a2);
};
} }
SIZE_ASSERT(nn::nex::MD5ChecksumWithKey, 80);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_length, 8);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_isFinalized, 16);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_unk11, 17);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_pHashAlgorithm, 24);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_unk20, 32);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_isReady, 36);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_unk25, 37);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_keyBegin, 40);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_keyEnd, 48);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_bufferLength, 56);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_stepCount, 64);
OFFSET_ASSERT(nn::nex::MD5ChecksumWithKey, m_blockSize, 72);

namespace nn { namespace nex { 
class Sha1
{
public:
    // layout unknown: no IDB struct
    u64 GenerateHash(void *a0, unsigned long a1, void const*a2, unsigned long a3);
};
} }
