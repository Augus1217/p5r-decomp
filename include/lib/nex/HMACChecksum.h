#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x50.
class HMACChecksum
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_count; ///< 0x8
    u8 m_isInitialized; ///< 0x10
    u8 m_unk11[7]; ///< 0x11
    s64 m_pHasher; ///< 0x18
    u8 m_unk20[4]; ///< 0x20
    u8 m_isFinal; ///< 0x24
    u8 m_unk25[3]; ///< 0x25
    s64 m_pKey; ///< 0x28
    s64 m_pKeyPos; ///< 0x30
    s64 m_keySize; ///< 0x38
    s64 m_state; ///< 0x40
    s64 m_blockSize; ///< 0x48

    HMACChecksum();
    void Clear();
    ~HMACChecksum();
    s64 KeyHasChanged();
    void ChecksumComputeHelper(unsigned char const**a0, unsigned long const*a1, unsigned long a2, nn::nex::MD5 &a3);
    s64 ComputeChecksum(nn::nex::Buffer const&a0, nn::nex::Buffer *a1);
    s64 ComputeChecksum(unsigned char const**a0, unsigned long const*a1, unsigned long a2, nn::nex::SignatureBytes &a3);
    s64 ComputeChecksumForTransportArray(unsigned char const**a0, unsigned long const*a1, unsigned long a2);
    static s64 GetDigestSize();
};
} }
SIZE_ASSERT(nn::nex::HMACChecksum, 80);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_count, 8);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_isInitialized, 16);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_unk11, 17);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_pHasher, 24);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_unk20, 32);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_isFinal, 36);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_unk25, 37);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_pKey, 40);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_pKeyPos, 48);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_keySize, 56);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_state, 64);
OFFSET_ASSERT(nn::nex::HMACChecksum, m_blockSize, 72);

namespace nn { namespace nex { 
class MD5
{
public:
    // layout unknown: no IDB struct
    void update(unsigned char const*a0, unsigned long a1);
    void finalize();
    MD5();
};
} }
