#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0xD0.
class NexMatchCreateSessionJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStep; ///< 0x30
    s64 m_pCallContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[24]; ///< 0x48
    s32 m_state; ///< 0x60
    u8 m_unk64[44]; ///< 0x64
    s32 m_result; ///< 0x90
    u8 m_unk94[12]; ///< 0x94
    s64 m_pSession; ///< 0xA0
    s32 m_sessionIdList[4]; ///< 0xA8
    s32 m_sessionIdNum; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_startTick; ///< 0xC0
    u8 m_isOpenSession; ///< 0xC8
    u8 m_unkc9[7]; ///< 0xC9

    NexMatchCreateSessionJob();
    ~NexMatchCreateSessionJob();
    nn::pia::Result StartupImpl(nn::pia::session::CreateSessionSetting const*a0);
    s64 LeaveJoinedMatchmakeSession();
    s64 CreateMatchmakeSession();
    s64 WaitSessionLeave();
    s64 WaitCreateMatchmake();
    s64 WaitNotification();
    s64 UnregisterGathering();
    s64 StartNatSession();
    s64 UpdateState();
    s64 WaitGatheringReady();
    s64 ProcessOpenSessionResult();
    s64 UnregisterGathering(nn::pia::Result *a0);
    s64 FinishFailedSession();
    s64 Cleanup();
    static void Trace();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, 208);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_pStep, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_pCallContext, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_state, 96);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_result, 144);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_unk94, 148);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_pSession, 160);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_sessionIdList, 168);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_sessionIdNum, 184);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_unkbc, 188);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_startTick, 192);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_isOpenSession, 200);
OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, m_unkc9, 201);
