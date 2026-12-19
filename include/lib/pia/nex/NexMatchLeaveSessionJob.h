#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/Job.h"
#include "lib/pia/nex/NexMatchmakeSession.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x130.
class NexMatchLeaveSessionJob
{
public:
    s64 m_vtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStateHandler; ///< 0x30
    s64 m_pUserData; ///< 0x38
    s64 m_pDebugName; ///< 0x40
    u8 m_unk48[24]; ///< 0x48
    nn::pia::common::AsyncContext m_asyncContext; ///< 0x60
    u8 m_unk88[32]; ///< 0x88
    u32 m_sessionId; ///< 0xA8
    u8 m_unkac[72]; ///< 0xAC
    s32 m_state; ///< 0xF4
    s64 m_ownerPrincipalId; ///< 0xF8
    s64 m_bufferOwnerPrincipalId; ///< 0x100
    s64 m_companionPrincipalId; ///< 0x108
    s64 m_currentSessionId; ///< 0x110
    s64 m_waitHostMigrationTimeout; ///< 0x118
    s64 m_startTick; ///< 0x120
    u8 m_result; ///< 0x128
    u8 m_unk129[7]; ///< 0x129

    void Construct();
    ~NexMatchLeaveSessionJob();
    s64 SetNextStepAtWaitForcedTerminatingOfJointSessionJob();
    s64 GetMatchmakeSessionOwners();
    s64 WaitGetMatchmakeSessionOwners();
    s64 MigrateMatchmakeSessionOwner();
    s64 WaitMigrateMatchmakeSessionOwner();
    s64 LeaveMatchmakeSessionCompanions();
    s64 WaitLeaveMatchmakeSessionCompanions();
    s64 ChooseNextStepByCheckingBufferMatchmakeSessions(nn::pia::common::StepSequenceJob::Step const&a0);
    u64 *SetNextStepAtWaitHostMigratedTimeout();
    void SetNextStepAtMeshCleanup();
    s64 SetNextStepAtWaitLeaveBufferMatchmakeSession();
    s64 SetNextStepAtWaitLeaveCurrentMatchmakeSession();
    s64 SetNextStepAtLeaveCurrentMatchmakeSessionFailure();
    s64 IsNeedSkipLeaveCurrentMatchmakeSession();
    s64 GetWaitHostMigrationTimeout() const;
    s64 Clear();
    void Trace(nn::pia::common::TraceFlag const&a0) const;
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, 304);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_vtbl, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_pStateHandler, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_pUserData, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_pDebugName, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_asyncContext, 96);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_unk88, 136);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_sessionId, 168);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_unkac, 172);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_state, 244);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_ownerPrincipalId, 248);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_bufferOwnerPrincipalId, 256);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_companionPrincipalId, 264);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_currentSessionId, 272);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_waitHostMigrationTimeout, 280);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_startTick, 288);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_result, 296);
OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, m_unk129, 297);
