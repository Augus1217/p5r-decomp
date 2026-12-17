#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class ThreadVariableRoot
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pNext; ///< 0x8
    s64 m_pPrev; ///< 0x10

    ThreadVariableRoot();
    ~ThreadVariableRoot();
    u64 GetThreadID();
    s64 ResetValues();
    s64 ClearValue();
    s64 ClearValue(unsigned long a0);
};
} }
SIZE_ASSERT(nn::nex::ThreadVariableRoot, 24);
OFFSET_ASSERT(nn::nex::ThreadVariableRoot, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ThreadVariableRoot, m_pNext, 8);
OFFSET_ASSERT(nn::nex::ThreadVariableRoot, m_pPrev, 16);
