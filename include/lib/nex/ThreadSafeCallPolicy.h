#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ThreadSafeCallPolicy
{
    u8 m_unk0[80];
    s32 m_unk50;
    u8 m_unk54[4];
    s64 m_unk58;
    ~ThreadSafeCallPolicy();
    s64 GetCurrentRecursionLevel() const;
    s64 CurrentThreadIsCalling() const;
    s64 OtherThreadIsCalling() const;
    s64 BeginCallImpl();
    void EndCallImpl();
};
} }
SIZE_ASSERT(nn_nex_ThreadSafeCallPolicy, 96);
OFFSET_ASSERT(nn_nex_ThreadSafeCallPolicy, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ThreadSafeCallPolicy, m_unk50, 80);
OFFSET_ASSERT(nn_nex_ThreadSafeCallPolicy, m_unk54, 84);
OFFSET_ASSERT(nn_nex_ThreadSafeCallPolicy, m_unk58, 88);
