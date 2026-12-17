#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x198.
class NexMatchRandomMatchmakeJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStateHandler; ///< 0x30
    s64 m_pStateArg; ///< 0x38
    s64 m_pStateName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    s32 m_state; ///< 0x60
    s32 m_sessionId; ///< 0x64
    u8 m_isRunning; ///< 0x68
    u8 m_unk69[19]; ///< 0x69
    u8 m_isSearching; ///< 0x7C
    u8 m_isFailed; ///< 0x7D
    u8 m_isPending; ///< 0x7E
    u8 m_isNatReady; ///< 0x7F
    u8 m_isResolved; ///< 0x80
    u8 m_isConnected; ///< 0x81
    u8 m_retryCount; ///< 0x82
    u8 m_unk83[141]; ///< 0x83
    s32 m_asyncStatus; ///< 0x110
    u8 m_unk114[52]; ///< 0x114
    s64 m_pMatchmakeSession; ///< 0x148
    s64 m_matchmakeScore; ///< 0x150
    s64 m_timeoutTick; ///< 0x158
    s64 m_retryTick; ///< 0x160
    s64 m_nextTick; ///< 0x168
    u8 m_unk170[16]; ///< 0x170
    s32 m_sessionIdNum; ///< 0x180
    u8 m_isJoined; ///< 0x184
    u8 m_isOpenSession; ///< 0x185
    u8 m_isCanceled; ///< 0x186
    u8 m_unk187[1]; ///< 0x187
    s64 m_startTick; ///< 0x188
    s32 m_flags; ///< 0x190
    u8 m_unk194[4]; ///< 0x194

    NexMatchRandomMatchmakeJob();
    ~NexMatchRandomMatchmakeJob();
    nn::pia::Result StartupImpl(nn::pia::session::JoinRandomSessionSetting const*a0);
    s64 LeaveJoinedMatchmakeSession();
    s64 RandomMatchmake();
    s64 WaitLeaveJoinedMatchmakeSession();
    s64 WaitRandomMatchmake();
    s64 PrepareStartNatSession();
    s64 LeaveMatchmakeSession();
    s64 StartNatSession();
    s64 WaitStartNatSession();
    s64 UpdateState();
    s64 OpenSession();
    s64 CloseSession();
    s64 WaitOpenSession();
    s64 WaitCloseSession();
    s64 SetNextStepAtFailedCreateMesh(nn::pia::Result a0);
    s64 SetNextStepAtWaitJoinMesh();
    s64 SetNextStepAtFailedJoinMesh(nn::pia::Result a0);
    s64 CleanupForRetryJoinMesh();
    s64 SetNextStepAtWaitLeaveMesh();
    s64 WaitLeaveMatchmakeSessionCompanions();
    s64 WaitLeaveBufferMatchmakeSession();
    s64 WaitLeaveCurrentMatchmakeSession();
    s64 NoticeOwnerChangeEvent(unsigned int a0, unsigned long a1);
    s64 FailIfIdMatches(int id);
    s64 WaitOwnerChange();
    s64 CleanupImpl();
    static void Trace();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, 408);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_pStateHandler, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_pStateArg, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_pStateName, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_state, 96);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_sessionId, 100);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_isRunning, 104);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_unk69, 105);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_isSearching, 124);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_isFailed, 125);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_isPending, 126);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_isNatReady, 127);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_isResolved, 128);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_isConnected, 129);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_retryCount, 130);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_unk83, 131);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_asyncStatus, 272);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_unk114, 276);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_pMatchmakeSession, 328);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_matchmakeScore, 336);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_timeoutTick, 344);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_retryTick, 352);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_nextTick, 360);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_unk170, 368);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_sessionIdNum, 384);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_isJoined, 388);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_isOpenSession, 389);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_isCanceled, 390);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_unk187, 391);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_startTick, 392);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_flags, 400);
OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, m_unk194, 404);
