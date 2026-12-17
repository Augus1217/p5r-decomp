#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x188.
class BackgroundScheduler
{
public:
    u8 m_unk0[280]; ///< 0x0
    s64 m_pCriticalSection; ///< 0x118
    u8 m_unk120[72]; ///< 0x120
    u8 m_isSignaled; ///< 0x168
    u8 m_unk169[15]; ///< 0x169
    s64 m_pNext; ///< 0x178
    s32 m_isStarted; ///< 0x180
    s32 m_listNodeOffset; ///< 0x184

    static s64 GetCoreNumber();
    BackgroundScheduler(int a0, nn::pia::common::CriticalSection *a1);
    s64 Dispatch(pead::Thread *a0, long a1);
    ~BackgroundScheduler();
    s64 EntryJob(nn::pia::common::Job *a0);
    s64 ResetJob(nn::pia::common::Job *a0);
};
} } }
SIZE_ASSERT(nn::pia::common::BackgroundScheduler, 392);
OFFSET_ASSERT(nn::pia::common::BackgroundScheduler, m_unk0, 0);
OFFSET_ASSERT(nn::pia::common::BackgroundScheduler, m_pCriticalSection, 280);
OFFSET_ASSERT(nn::pia::common::BackgroundScheduler, m_unk120, 288);
OFFSET_ASSERT(nn::pia::common::BackgroundScheduler, m_isSignaled, 360);
OFFSET_ASSERT(nn::pia::common::BackgroundScheduler, m_unk169, 361);
OFFSET_ASSERT(nn::pia::common::BackgroundScheduler, m_pNext, 376);
OFFSET_ASSERT(nn::pia::common::BackgroundScheduler, m_isStarted, 384);
OFFSET_ASSERT(nn::pia::common::BackgroundScheduler, m_listNodeOffset, 388);

namespace pead { 
/// Size 0x20.
struct Delegate2
{
    u8 m_unk0[8]; ///< 0x0
    s64 m_pObject; ///< 0x8
    s64 m_pFunction; ///< 0x10
    s64 m_pArgument; ///< 0x18
};
}
SIZE_ASSERT(pead::Delegate2, 32);
OFFSET_ASSERT(pead::Delegate2, m_unk0, 0);
OFFSET_ASSERT(pead::Delegate2, m_pObject, 8);
OFFSET_ASSERT(pead::Delegate2, m_pFunction, 16);
OFFSET_ASSERT(pead::Delegate2, m_pArgument, 24);

extern "C" {
s64 j_j__ZN2nn2os13GetSystemTickEv_got(void);
}
