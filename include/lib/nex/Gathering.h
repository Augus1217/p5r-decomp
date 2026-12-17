#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Gathering
{
    s64 m_unk0;
    u8 m_unk8[4];
    s32 m_unkc;
    s64 m_unk10;
    s64 m_unk18;
    s32 m_unk20;
    u8 pad_24[4];
    s64 m_unk24;
    s64 m_unk2c;
    u8 m_unk34[4];
    u8 pad_3c[4];
    ~Gathering();
    void Trace(unsigned long a0) const;
    Gathering();
    u64 Reset();
    void SetParticipationPolicy(unsigned int a0, unsigned int a1);
    s64 GetPolicyArgument() const;
    s64 SetDescription(nn_nex_String const&a0);
};
} }
SIZE_ASSERT(nn_nex_Gathering, 64);
OFFSET_ASSERT(nn_nex_Gathering, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Gathering, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Gathering, m_unkc, 12);
OFFSET_ASSERT(nn_nex_Gathering, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Gathering, m_unk18, 24);
OFFSET_ASSERT(nn_nex_Gathering, m_unk20, 32);
OFFSET_ASSERT(nn_nex_Gathering, m_unk24, 40);
OFFSET_ASSERT(nn_nex_Gathering, m_unk2c, 48);
OFFSET_ASSERT(nn_nex_Gathering, m_unk34, 56);
