#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x10.
class NonReentrantableForcedCriticalSection
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pMutex; ///< 0x8

    static s64 IsReentrant();
    static s64 IsForced();
    static void Reset();
    ~NonReentrantableForcedCriticalSection();
    s64 IsReentrantable() const;
};
} }
SIZE_ASSERT(nn::nex::NonReentrantableForcedCriticalSection, 16);
OFFSET_ASSERT(nn::nex::NonReentrantableForcedCriticalSection, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::NonReentrantableForcedCriticalSection, m_pMutex, 8);
