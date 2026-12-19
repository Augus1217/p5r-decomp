#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CriticalSection.h"

namespace nn { namespace nex { 
/// Size 0x60.
class ThreadSafeCallPolicy
{
public:
    s64 m_pVtable; ///< 0x0
    nn::nex::CriticalSection m_lock; ///< 0x8
    s32 m_refCount; ///< 0x50
    u8 m_unk54[4]; ///< 0x54
    s64 m_ownerThreadId; ///< 0x58

    s64 BeginCallImpl();
    void EndCallImpl();
    s64 CurrentThreadIsCalling() const;
    s64 OtherThreadIsCalling() const;
    ~ThreadSafeCallPolicy();
    s64 GetCurrentRecursionLevel() const;
};
} }
SIZE_ASSERT(nn::nex::ThreadSafeCallPolicy, 96);
OFFSET_ASSERT(nn::nex::ThreadSafeCallPolicy, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ThreadSafeCallPolicy, m_lock, 8);
OFFSET_ASSERT(nn::nex::ThreadSafeCallPolicy, m_refCount, 80);
OFFSET_ASSERT(nn::nex::ThreadSafeCallPolicy, m_unk54, 84);
OFFSET_ASSERT(nn::nex::ThreadSafeCallPolicy, m_ownerThreadId, 88);
