#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x40.
class KeyCache
{
public:
    u8 m_unk0[16]; ///< 0x0
    s64 m_keyHead; ///< 0x10
    u8 m_unk18[8]; ///< 0x18
    s64 m_keyRoot; ///< 0x20
    s64 m_keyEnd; ///< 0x28
    s64 m_keyCount; ///< 0x30
    s64 m_pAllocator; ///< 0x38

    s64 RetrieveKey(unsigned long a0, char const*a1, nn::nex::Key *a2);
    s64 RetrieveKey(unsigned long a0, nn::nex::Buffer const&a1, nn::nex::Key *a2);
    s64 AddKey(unsigned long a0, char const*a1, nn::nex::Key const&a2);
    s64 AddKey(unsigned long a0, nn::nex::Buffer const&a1, nn::nex::Key const&a2);
};
} }
SIZE_ASSERT(nn::nex::KeyCache, 64);
OFFSET_ASSERT(nn::nex::KeyCache, m_unk0, 0);
OFFSET_ASSERT(nn::nex::KeyCache, m_keyHead, 16);
OFFSET_ASSERT(nn::nex::KeyCache, m_unk18, 24);
OFFSET_ASSERT(nn::nex::KeyCache, m_keyRoot, 32);
OFFSET_ASSERT(nn::nex::KeyCache, m_keyEnd, 40);
OFFSET_ASSERT(nn::nex::KeyCache, m_keyCount, 48);
OFFSET_ASSERT(nn::nex::KeyCache, m_pAllocator, 56);
