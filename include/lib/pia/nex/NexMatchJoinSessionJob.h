#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/nex/NexMatchmakeSession.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x178.
class NexMatchJoinSessionJob
{
public:
    s64 m_vtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStateHandler; ///< 0x30
    s64 m_pUserData; ///< 0x38
    s64 m_pDebugName; ///< 0x40
    u8 m_unk48[24]; ///< 0x48
    s32 m_state; ///< 0x60
    u8 m_unk64[44]; ///< 0x64
    nn::pia::transport::StationLocation m_stationLocation; ///< 0x90
    s32 m_stage; ///< 0x110
    s32 m_sessionId; ///< 0x114
    u8 m_isStarted; ///< 0x118
    u8 m_isFinished; ///< 0x119
    u8 m_isCanceled; ///< 0x11A
    u8 m_isFailed; ///< 0x11B
    u8 m_isSessionOpen; ///< 0x11C
    u8 m_isRequested; ///< 0x11D
    u8 m_retryCount; ///< 0x11E
    u8 m_unk11f[1]; ///< 0x11F
    nn::pia::Result m_joinResult; ///< 0x120
    s64 m_pSession; ///< 0x138
    s64 m_timeoutTick; ///< 0x140
    s64 m_retryTick; ///< 0x148
    s64 m_notifyTick; ///< 0x150
    s32 m_sessionIdList[4]; ///< 0x158
    s32 m_sessionIdCount; ///< 0x168
    u8 m_isLeaveDone; ///< 0x16C
    u8 m_unk16d[3]; ///< 0x16D
    s64 m_startTick; ///< 0x170

    void *Delete(void *a0);
    static s64 Create(nn::pia::common::HeapManager *heap);
    static void NoOp();
    NexMatchJoinSessionJob();
    ~NexMatchJoinSessionJob();
    nn::pia::Result StartupImpl(nn::pia::session::JoinSessionSetting const*a0);
    s64 LeaveJoinedMatchmakeSession();
    s64 JoinMatchmakeSession();
    s64 WaitLeaveJoinedMatchmakeSession();
    s64 LeaveMatchmakeSession();
    s64 WaitJoinMatchmake();
    s64 WaitNotification();
    s64 GetStationLocation();
    s64 WaitMatchmakeSessionJoined();
    s64 StartNatSession();
    s64 WaitStartNatSession();
    s64 SetNextStepAtWaitJoinMesh();
    s64 SetNextStepAtFailedJoinMesh(nn::pia::Result a0);
    s64 CleanupForRetryJoinMesh();
    s64 SetNextStepAtWaitLeaveMesh();
    s64 SetNextStepAtMeshCleanup();
    s64 WaitLeaveMatchmakeSessionCompanions();
    s64 WaitLeaveBufferMatchmakeSession();
    s64 WaitLeaveCurrentMatchmakeSession();
    void NoticeOwnerChangeEvent(u32 a0, u64 a1);
    s64 FailOnNotice(s32 id);
    s64 WaitForRetryJoinMesh();
    void CleanupImpl();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, 376);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_vtbl, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_pStateHandler, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_pUserData, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_pDebugName, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_state, 96);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_stationLocation, 144);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_stage, 272);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_sessionId, 276);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_isStarted, 280);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_isFinished, 281);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_isCanceled, 282);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_isFailed, 283);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_isSessionOpen, 284);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_isRequested, 285);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_retryCount, 286);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_unk11f, 287);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_joinResult, 288);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_pSession, 312);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_timeoutTick, 320);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_retryTick, 328);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_notifyTick, 336);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_sessionIdList, 344);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_sessionIdCount, 360);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_isLeaveDone, 364);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_unk16d, 365);
OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, m_startTick, 368);

namespace nn { namespace pia { namespace nex { 
class NexMatchJoinSessionJobBase
{
public:
    // layout unknown: no IDB struct
    NexMatchJoinSessionJobBase();
};
} } }

extern "C" {
void j__ZN2nn3pia4mesh20DisconnectStationJobD1Ev(nn::pia::mesh::DisconnectStationJob *a0);
}

namespace nn { namespace pia { namespace common { namespace ResultTable { void Initialize(); } } } }
