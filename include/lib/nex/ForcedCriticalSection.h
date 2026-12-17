#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Condition
{
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    s64 WaitForEvent(nn_nex_NonReentrantableForcedCriticalSection*a0, unsigned int a1);
    u64 Notify();
    Condition(bool a0);
    ~Condition();
};
} }
SIZE_ASSERT(nn_nex_Condition, 16);
OFFSET_ASSERT(nn_nex_Condition, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Condition, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Condition, m_unkc, 12);
OFFSET_ASSERT(nn_nex_Condition, m_unkd, 13);

namespace nn { namespace nex { 
struct ForcedCriticalSection
{
    // layout unknown: no IDB struct
    s64 Enter();
    s64 Leave();
};
} }

namespace nn { namespace nex { 
struct RootObject
{
    enum TargetPool : u32
    {
    };
    typedef TargetPool nn_nex_RootObject_TargetPool;
    u8 m_unk0;
    u8 m_unk1[7];
    ~RootObject();
};
} }
typedef nn::nex::RootObject::TargetPool nn_nex_RootObject_TargetPool;
SIZE_ASSERT(nn_nex_RootObject, 8);
OFFSET_ASSERT(nn_nex_RootObject, m_unk0, 0);
OFFSET_ASSERT(nn_nex_RootObject, m_unk1, 1);
