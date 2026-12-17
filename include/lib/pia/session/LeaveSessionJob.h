#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0xA0.
class LeaveSessionJob
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pState; ///< 0x30
    s64 m_resultCode; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pContext; ///< 0x58
    s32 m_contextState; ///< 0x60
    u8 m_unk64[44]; ///< 0x64
    s64 m_deadlineTick; ///< 0x90
    u8 m_isRunning; ///< 0x98
    u8 m_unk99[7]; ///< 0x99

    s64 Destroy();
    LeaveSessionJob();
    ~LeaveSessionJob();
    nn::pia::Result Startup(nn::pia::common::AsyncContext *a0);
    s64 WaitForcedTerminatingOfJointSessionJob();
    s64 SendMonitoringData();
    s64 LeaveMesh();
    void SetNextStepAtWaitForcedTerminatingOfJointSessionJob();
    s64 WaitLeaveMeshWithHostMigration();
    s64 WaitLeaveMesh();
    s64 WaitHostMigrated();
    s64 SetNextStepAtWaitHostMigratedTimeout();
    void SetNextStepAtWaitLeaveMesh();
    s64 MeshCleanup();
    void SetNextStepAtMeshCleanup();
    s64 LeaveCurrentMatchmakeSession();
    s64 WaitLeaveCurrentMatchmakeSession();
    void SetNextStepAtWaitLeaveCurrentMatchmakeSession();
    void SetNextStepAtLeaveCurrentMatchmakeSessionFailure();
    s64 CompleteProcess();
    s64 LeaveBufferMatchmakeSession();
    s64 WaitLeaveBufferMatchmakeSession();
    void SetNextStepAtWaitLeaveBufferMatchmakeSession();
    s64 CleanupImpl();
    s64 Cleanup();
    void Trace(unsigned long a0) const;
    s64 GetWaitHostMigrationTimeout() const;
};
} } }
SIZE_ASSERT(nn::pia::session::LeaveSessionJob, 160);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_vptr, 0);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_pState, 48);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_resultCode, 56);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_pContext, 88);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_contextState, 96);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_deadlineTick, 144);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_isRunning, 152);
OFFSET_ASSERT(nn::pia::session::LeaveSessionJob, m_unk99, 153);
