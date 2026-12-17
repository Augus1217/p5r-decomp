#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NonReentrantableForcedCriticalSection
{
    s64 m_unk0;
    s64 m_unk8;
    ~NonReentrantableForcedCriticalSection();
    static s64 IsReentrant();
    s64 IsReentrantable() const;
    static s64 IsForced();
    static void Reset();
};
} }
SIZE_ASSERT(nn_nex_NonReentrantableForcedCriticalSection, 16);
OFFSET_ASSERT(nn_nex_NonReentrantableForcedCriticalSection, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NonReentrantableForcedCriticalSection, m_unk8, 8);
