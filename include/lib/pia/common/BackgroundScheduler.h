#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct BackgroundScheduler
{
    u8 m_unk0[280];
    s64 m_unk118;
    u8 m_unk120[72];
    u8 m_unk168;
    u8 m_unk169[15];
    s64 m_unk178;
    s32 m_unk180;
    s32 m_unk184;
    static s64 GetCoreNumber();
    BackgroundScheduler(int a0, nn_pia_common_CriticalSection*a1);
    s64 Dispatch(pead_Thread*a0, long a1);
    ~BackgroundScheduler();
    s64 EntryJob(nn_pia_common_Job*a0);
    s64 ResetJob(nn_pia_common_Job*a0);
};
} } }
SIZE_ASSERT(nn_pia_common_BackgroundScheduler, 392);
OFFSET_ASSERT(nn_pia_common_BackgroundScheduler, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_BackgroundScheduler, m_unk118, 280);
OFFSET_ASSERT(nn_pia_common_BackgroundScheduler, m_unk120, 288);
OFFSET_ASSERT(nn_pia_common_BackgroundScheduler, m_unk168, 360);
OFFSET_ASSERT(nn_pia_common_BackgroundScheduler, m_unk169, 361);
OFFSET_ASSERT(nn_pia_common_BackgroundScheduler, m_unk178, 376);
OFFSET_ASSERT(nn_pia_common_BackgroundScheduler, m_unk180, 384);
OFFSET_ASSERT(nn_pia_common_BackgroundScheduler, m_unk184, 388);

namespace pead { 
struct Delegate2
{
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
};
}
SIZE_ASSERT(pead_Delegate2, 32);
OFFSET_ASSERT(pead_Delegate2, m_unk0, 0);
OFFSET_ASSERT(pead_Delegate2, m_unk8, 8);
OFFSET_ASSERT(pead_Delegate2, m_unk10, 16);
OFFSET_ASSERT(pead_Delegate2, m_unk18, 24);

extern "C" {
s64 j_j__ZN2nn2os13GetSystemTickEv_got(void);
}
