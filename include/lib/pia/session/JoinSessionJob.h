#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x128.
class JoinSessionJob
{
public:
    s64 m_pVtbl; ///< 0x0
    s64 m_pNext; ///< 0x8
    u8 m_unk10[32]; ///< 0x10
    s64 m_pSessionData; ///< 0x30
    s64 m_pContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    s32 m_asyncContext; ///< 0x60
    u8 m_unk64[44]; ///< 0x64
    nn::pia::transport::StationLocation m_stationLocation; ///< 0x90
    s64 m_state; ///< 0x110
    u16 m_flags; ///< 0x118
    u8 pad_11a[2]; ///< 0x11A
    s32 m_stateFlags; ///< 0x11C
    u8 m_unk11e[2]; ///< 0x120

    void Destroy();
    JoinSessionJob();
    ~JoinSessionJob();
    s64 MeshStartup();
    static s32 CheckErrorOccurred(nn::pia::Result *a0);
    static s64 ProcessFailure(nn::pia::Result *a0);
    s64 JoinMesh();
    s64 WaitJoinMesh();
    s64 LeaveMesh();
    s64 WaitDestroyMesh();
    s64 WaitLeaveMeshWithHostMigration();
    s64 WaitLeaveMesh();
    s64 MeshCleanup();
    s64 WaitSendFailureMonitoringData();
    s64 SendFailureMonitoringData();
    s64 ProcessSuccess();
    s64 WaitSendSuccessMonitoringData();
    s64 CompleteProcess();
    s64 SetMatchmakeStatus(nn::pia::session::Session::MatchmakeStatus a0);
    s64 SetConnectionStatus(nn::pia::session::Session::ConnectionStatus a0, nn::pia::session::Session::DisconnectReason a1, nn::pia::Result a2);
    s64 CleanupInternalContexts();
    s64 CheckContextCallCancelled();
    s64 CleanupImpl();
    s64 Cleanup();
    void Trace(u64 a0) const;
    s64 NoticeOwnerChangeEvent(u32 a0, u64 a1);
    s64 NoticeUnregisterEvent(u32 a0);
    s64 GetStatusCode();
};
} } }
SIZE_ASSERT(nn::pia::session::JoinSessionJob, 296);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_pNext, 8);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_unk10, 16);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_pSessionData, 48);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_pContext, 56);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_asyncContext, 96);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_stationLocation, 144);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_state, 272);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_flags, 280);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_stateFlags, 284);
OFFSET_ASSERT(nn::pia::session::JoinSessionJob, m_unk11e, 288);
