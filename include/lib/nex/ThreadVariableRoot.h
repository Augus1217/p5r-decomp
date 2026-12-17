#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ThreadVariableRoot
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    ~ThreadVariableRoot();
    s64 ResetValues();
    s64 ClearValue();
    s64 ClearValue(unsigned long a0);
    ThreadVariableRoot();
    u64 GetThreadID();
};
} }
SIZE_ASSERT(nn_nex_ThreadVariableRoot, 24);
OFFSET_ASSERT(nn_nex_ThreadVariableRoot, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ThreadVariableRoot, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ThreadVariableRoot, m_unk10, 16);
