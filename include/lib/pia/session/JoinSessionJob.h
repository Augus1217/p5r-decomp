#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"

namespace nn { namespace pia { namespace session { 
struct JoinSessionJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[172];
    s64 m_unk110;
    u16 m_unk118;
    u8 pad_11a[2];
    s32 m_unk11a;
    u8 m_unk11e[2];
    u8 pad_122[6];
    ~JoinSessionJob();
    void Trace(unsigned long a0) const;
    s64 NoticeOwnerChangeEvent(unsigned int a0, unsigned long a1);
    s64 NoticeUnregisterEvent(unsigned int a0);
    s64 CleanupInternalContexts();
    s64 CheckContextCallCancelled();
    s64 Cleanup();
    s64 GetStatusCode();
    s64 CleanupImpl();
    void Destroy();
    JoinSessionJob();
    s64 MeshStartup();
    static s64 CheckErrorOccurred(nn_pia_Result*a0);
    static s64 ProcessFailure(nn_pia_Result*a0);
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
    s64 SetMatchmakeStatus(nn_pia_session_Session_MatchmakeStatus a0);
    s64 SetConnectionStatus(nn_pia_session_Session_ConnectionStatus a0, nn_pia_session_Session_DisconnectReason a1, nn_pia_Result a2);
};
} } }
SIZE_ASSERT(nn_pia_session_JoinSessionJob, 296);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk110, 272);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk118, 280);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk11a, 284);
OFFSET_ASSERT(nn_pia_session_JoinSessionJob, m_unk11e, 288);
