#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x40.
class Gathering
{
public:
    s64 m_vtable; ///< 0x0
    s8 m_state; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_flags; ///< 0xC
    s64 m_pListHead; ///< 0x10
    s64 m_pBuffer; ///< 0x18
    s32 m_isPublic; ///< 0x20
    u8 pad_24[4]; ///< 0x24
    s64 m_maxParticipants; ///< 0x28
    s64 m_createdAt; ///< 0x30
    u8 m_unk34[4]; ///< 0x38

    Gathering();
    u64 Reset();
    ~Gathering();
    void SetParticipationPolicy(unsigned int a0, unsigned int a1);
    s64 GetPolicyArgument() const;
    s64 SetDescription(nn::nex::String const&a0);
    void Trace(unsigned long a0) const;
};
} }
SIZE_ASSERT(nn::nex::Gathering, 64);
OFFSET_ASSERT(nn::nex::Gathering, m_vtable, 0);
OFFSET_ASSERT(nn::nex::Gathering, m_state, 8);
OFFSET_ASSERT(nn::nex::Gathering, m_unk9, 9);
OFFSET_ASSERT(nn::nex::Gathering, m_flags, 12);
OFFSET_ASSERT(nn::nex::Gathering, m_pListHead, 16);
OFFSET_ASSERT(nn::nex::Gathering, m_pBuffer, 24);
OFFSET_ASSERT(nn::nex::Gathering, m_isPublic, 32);
OFFSET_ASSERT(nn::nex::Gathering, m_maxParticipants, 40);
OFFSET_ASSERT(nn::nex::Gathering, m_createdAt, 48);
OFFSET_ASSERT(nn::nex::Gathering, m_unk34, 56);
