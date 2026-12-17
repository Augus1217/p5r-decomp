#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct CriticalSection
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[32];
    s64 m_unk30;
    u8 m_unk38;
    u8 m_unk39[3];
    s32 m_unk3c;
    s64 m_unk40;
    ~CriticalSection();
    void Enter();
    s64 TryEnter();
    void Leave();
    s64 IsForce() const;
    static s64 IsRecursive();
    CriticalSection(unsigned int a0, bool a1);
    CriticalSection(nn_nex_CriticalSection const&a0);
};
} }
SIZE_ASSERT(nn_nex_CriticalSection, 72);
OFFSET_ASSERT(nn_nex_CriticalSection, m_unk0, 0);
OFFSET_ASSERT(nn_nex_CriticalSection, m_unk8, 8);
OFFSET_ASSERT(nn_nex_CriticalSection, m_unk10, 16);
OFFSET_ASSERT(nn_nex_CriticalSection, m_unk30, 48);
OFFSET_ASSERT(nn_nex_CriticalSection, m_unk38, 56);
OFFSET_ASSERT(nn_nex_CriticalSection, m_unk39, 57);
OFFSET_ASSERT(nn_nex_CriticalSection, m_unk3c, 60);
OFFSET_ASSERT(nn_nex_CriticalSection, m_unk40, 64);
