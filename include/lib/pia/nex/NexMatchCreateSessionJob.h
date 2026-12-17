#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexMatchCreateSessionJob
{
    u8 m_unk0[48];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[88];
    s64 m_unka0;
    u8 m_unka8[16];
    s32 m_unkb8;
    u8 m_unkbc[12];
    u8 m_unkc8;
    u8 m_unkc9[7];
    ~NexMatchCreateSessionJob();
    static void Trace();
    s64 Cleanup();
    nn_pia_Result StartupImpl(nn_pia_session_CreateSessionSetting const*a0);
    s64 UpdateState();
    s64 UnregisterGathering(nn_pia_Result*a0);
    NexMatchCreateSessionJob();
    s64 LeaveJoinedMatchmakeSession();
    s64 CreateMatchmakeSession();
    s64 WaitSessionLeave();
    s64 WaitCreateMatchmake();
    s64 WaitNotification();
    s64 UnregisterGathering();
    s64 StartNatSession();
    s64 WaitGatheringReady();
    s64 ProcessOpenSessionResult();
    s64 FinishFailedSession();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, 208);
OFFSET_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, m_unka0, 160);
OFFSET_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, m_unka8, 168);
OFFSET_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, m_unkb8, 184);
OFFSET_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, m_unkbc, 188);
OFFSET_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, m_unkc8, 200);
OFFSET_ASSERT(nn_pia_nex_NexMatchCreateSessionJob, m_unkc9, 201);
