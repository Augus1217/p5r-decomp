#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/Job.h"

namespace nn { namespace pia { namespace nex { 
struct NexMatchLeaveSessionJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[224];
    u8 m_unk128;
    u8 m_unk129[7];
    ~NexMatchLeaveSessionJob();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    s64 SetNextStepAtWaitForcedTerminatingOfJointSessionJob();
    void SetNextStepAtMeshCleanup();
    s64 SetNextStepAtWaitLeaveCurrentMatchmakeSession();
    s64 SetNextStepAtLeaveCurrentMatchmakeSessionFailure();
    s64 IsNeedSkipLeaveCurrentMatchmakeSession();
    u64 *SetNextStepAtWaitHostMigratedTimeout();
    s64 SetNextStepAtWaitLeaveBufferMatchmakeSession();
    s64 GetWaitHostMigrationTimeout() const;
    s64 Clear();
    void Construct();
    s64 GetMatchmakeSessionOwners();
    s64 WaitGetMatchmakeSessionOwners();
    s64 MigrateMatchmakeSessionOwner();
    s64 WaitMigrateMatchmakeSessionOwner();
    s64 LeaveMatchmakeSessionCompanions();
    s64 WaitLeaveMatchmakeSessionCompanions();
    s64 ChooseNextStepByCheckingBufferMatchmakeSessions(nn_pia_common_StepSequenceJob_Step const&a0);
};
} } }
SIZE_ASSERT(nn_pia_nex_NexMatchLeaveSessionJob, 304);
OFFSET_ASSERT(nn_pia_nex_NexMatchLeaveSessionJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexMatchLeaveSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexMatchLeaveSessionJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexMatchLeaveSessionJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexMatchLeaveSessionJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexMatchLeaveSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexMatchLeaveSessionJob, m_unk128, 296);
OFFSET_ASSERT(nn_pia_nex_NexMatchLeaveSessionJob, m_unk129, 297);
