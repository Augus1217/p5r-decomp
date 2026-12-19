#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x258.
class RC4Encryption
{
public:
    s64 m_vptr; ///< 0x0
    s64 m_offset; ///< 0x8
    s64 m_pKeyFactory; ///< 0x10
    u32 m_refCount; ///< 0x18
    u8 m_isInitialized; ///< 0x1C
    u8 m_unk1d[3]; ///< 0x1D
    s64 m_pBegin; ///< 0x20
    s64 m_pEnd; ///< 0x28
    s64 m_pEndCap; ///< 0x30
    s64 m_minKeyLength; ///< 0x38
    s64 m_maxKeyLength; ///< 0x40
    u8 m_unk48[512]; ///< 0x48
    u16 m_indices; ///< 0x248
    u8 m_isEnabled; ///< 0x24A
    u8 m_unk24b[5]; ///< 0x24B
    s64 m_criticalSection; ///< 0x250

    RC4Encryption();
    ~RC4Encryption();
    s64 KeyHasChanged();
    s64 Encrypt(nn::nex::Buffer *a0);
    s32 Encrypt(nn::nex::Buffer const&a0, nn::nex::Buffer *a1);
    s64 Decrypt(nn::nex::Buffer *a0);
    u64 Decrypt(nn::nex::Buffer const&a0, nn::nex::Buffer *a1);
    s64 SetReinitEverytime(bool a0);
};
} }
SIZE_ASSERT(nn::nex::RC4Encryption, 600);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_vptr, 0);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_offset, 8);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_pKeyFactory, 16);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_refCount, 24);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_isInitialized, 28);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_unk1d, 29);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_pBegin, 32);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_pEnd, 40);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_pEndCap, 48);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_minKeyLength, 56);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_maxKeyLength, 64);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_unk48, 72);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_indices, 584);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_isEnabled, 586);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_unk24b, 587);
OFFSET_ASSERT(nn::nex::RC4Encryption, m_criticalSection, 592);
