#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct LeaveSessionJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[44];
    s64 m_unk90;
    u8 m_unk98;
    u8 m_unk99[7];
    ~LeaveSessionJob();
    void Trace(unsigned long a0) const;
    void SetNextStepAtWaitForcedTerminatingOfJointSessionJob();
    void SetNextStepAtWaitLeaveMesh();
    void SetNextStepAtMeshCleanup();
    void SetNextStepAtWaitLeaveCurrentMatchmakeSession();
    void SetNextStepAtLeaveCurrentMatchmakeSessionFailure();
    s64 SetNextStepAtWaitHostMigratedTimeout();
    void SetNextStepAtWaitLeaveBufferMatchmakeSession();
    s64 GetWaitHostMigrationTimeout() const;
    s64 CleanupImpl();
    s64 Destroy();
    LeaveSessionJob();
    nn_pia_Result Startup(nn_pia_common_AsyncContext*a0);
    s64 WaitForcedTerminatingOfJointSessionJob();
    s64 SendMonitoringData();
    s64 LeaveMesh();
    s64 WaitLeaveMeshWithHostMigration();
    s64 WaitLeaveMesh();
    s64 WaitHostMigrated();
    s64 MeshCleanup();
    s64 LeaveCurrentMatchmakeSession();
    s64 WaitLeaveCurrentMatchmakeSession();
    s64 CompleteProcess();
    s64 LeaveBufferMatchmakeSession();
    s64 WaitLeaveBufferMatchmakeSession();
    s64 Cleanup();
};
} } }
SIZE_ASSERT(nn_pia_session_LeaveSessionJob, 160);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk98, 152);
OFFSET_ASSERT(nn_pia_session_LeaveSessionJob, m_unk99, 153);
