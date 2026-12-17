#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"

namespace nn { namespace pia { namespace session { 
struct RandomMatchmakeJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s64 m_unk60;
    u8 m_unk68;
    u8 m_unk69[3];
    s32 m_unk6c;
    u8 m_unk70[12];
    u16 m_unk7c;
    u8 pad_7e[2];
    s32 m_unk7e;
    u8 m_unk82;
    u8 m_unk83[5];
    u8 pad_8a[6];
    s64 m_unk88;
    u8 m_unk90[128];
    s32 m_unk110;
    u8 m_unk114[44];
    s64 m_unk140;
    ~RandomMatchmakeJob();
    void Nop();
    s64 Cleanup();
    s64 GetJoinSessionStateForDebug() const;
    s64 NoticeOwnerChangeEvent(unsigned int a0, unsigned long a1);
    s64 NoticeUnregisterEvent(unsigned int a0);
    s64 CleanupImpl();
    s64 SetNextStepAtMeshStartup();
    s64 Delete();
    RandomMatchmakeJob();
    nn_pia_Result Startup(nn_pia_common_AsyncContext*a0, nn_pia_session_JoinRandomSessionSetting const*a1);
    u64 StartMatchmake();
    s64 CheckErrorOccurred();
    s64 ProcessFailure();
    s64 CreateMesh();
    s64 WaitCreateMesh();
    s64 GetStationConnection();
    s64 WaitGetStationConnection();
    s64 JoinMesh();
    s64 WaitJoinMesh();
    s64 CheckContextCallCancelled();
    s64 LeaveMesh();
    s64 WaitLeaveMesh();
    s64 WaitSendFailureMonitoringData();
    s64 SendFailureMonitoringData();
    s64 ProcessSuccess();
    s64 WaitSendSuccessMonitoringData();
    s64 ProcessSuccessAsClient();
    s64 SetMatchmakeStatus(nn_pia_session_Session_MatchmakeStatus a0);
    s64 SetConnectionStatus(nn_pia_session_Session_ConnectionStatus a0, nn_pia_session_Session_DisconnectReason a1, nn_pia_Result a2);
};
} } }
SIZE_ASSERT(nn_pia_session_RandomMatchmakeJob, 336);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk68, 104);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk69, 105);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk6c, 108);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk70, 112);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk7c, 124);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk7e, 128);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk82, 132);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk83, 133);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk88, 144);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk90, 152);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk110, 280);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk114, 284);
OFFSET_ASSERT(nn_pia_session_RandomMatchmakeJob, m_unk140, 328);
