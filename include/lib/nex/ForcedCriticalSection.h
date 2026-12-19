#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x10.
class Condition
{
public:
    nn::os::ConditionVariableType *m_pCondVar; ///< 0x0
    u32 m_waitCount; ///< 0x8
    u8 m_isSignaled; ///< 0xC
    u8 m_unkd[3]; ///< 0xD

    s64 WaitForEvent(nn::nex::NonReentrantableForcedCriticalSection *a0, u32 a1);
    u64 Notify();
    Condition(bool a0);
    ~Condition();
};
} }
SIZE_ASSERT(nn::nex::Condition, 16);
OFFSET_ASSERT(nn::nex::Condition, m_pCondVar, 0);
OFFSET_ASSERT(nn::nex::Condition, m_waitCount, 8);
OFFSET_ASSERT(nn::nex::Condition, m_isSignaled, 12);
OFFSET_ASSERT(nn::nex::Condition, m_unkd, 13);

namespace nn { namespace nex { 
class ForcedCriticalSection
{
public:
    // layout unknown: no IDB struct
    s64 Enter();
    s64 Leave();
};
} }

namespace nn { namespace nex { 
/// Size 0x8.
class RootObject
{
public:
    enum TargetPool : u32
    {
    };
    u8 m_isValid; ///< 0x0
    u8 m_unk1[7]; ///< 0x1

    ~RootObject();
};
} }
SIZE_ASSERT(nn::nex::RootObject, 8);
OFFSET_ASSERT(nn::nex::RootObject, m_isValid, 0);
OFFSET_ASSERT(nn::nex::RootObject, m_unk1, 1);
