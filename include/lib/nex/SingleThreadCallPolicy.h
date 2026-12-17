#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct SingleThreadCallPolicy
{
    u8 m_unk0[8];
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
    ~SingleThreadCallPolicy();
    s64 GetCurrentRecursionLevel() const;
    s64 CurrentThreadIsCalling() const;
    s64 OtherThreadIsCalling() const;
    s64 BeginCallImpl();
    void EndCallImpl();
    void SetMaximumRecursionLevel(unsigned int a0);
};
} }
SIZE_ASSERT(nn_nex_SingleThreadCallPolicy, 24);
OFFSET_ASSERT(nn_nex_SingleThreadCallPolicy, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SingleThreadCallPolicy, m_unk8, 8);
OFFSET_ASSERT(nn_nex_SingleThreadCallPolicy, m_unkc, 12);
OFFSET_ASSERT(nn_nex_SingleThreadCallPolicy, m_unk10, 16);
