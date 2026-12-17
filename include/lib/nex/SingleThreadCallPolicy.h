#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class SingleThreadCallPolicy
{
public:
    s32 m_mode; ///< 0x0
    u8 m_unk4[4]; ///< 0x4
    s32 m_callDepth; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_ownerThread; ///< 0x10

    void SetMaximumRecursionLevel(unsigned int a0);
    s64 BeginCallImpl();
    void EndCallImpl();
    s64 CurrentThreadIsCalling() const;
    s64 OtherThreadIsCalling() const;
    ~SingleThreadCallPolicy();
    s64 GetCurrentRecursionLevel() const;
};
} }
SIZE_ASSERT(nn::nex::SingleThreadCallPolicy, 24);
OFFSET_ASSERT(nn::nex::SingleThreadCallPolicy, m_mode, 0);
OFFSET_ASSERT(nn::nex::SingleThreadCallPolicy, m_unk4, 4);
OFFSET_ASSERT(nn::nex::SingleThreadCallPolicy, m_callDepth, 8);
OFFSET_ASSERT(nn::nex::SingleThreadCallPolicy, m_unkc, 12);
OFFSET_ASSERT(nn::nex::SingleThreadCallPolicy, m_ownerThread, 16);
