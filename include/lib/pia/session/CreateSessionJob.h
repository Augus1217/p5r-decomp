#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"

namespace nn { namespace pia { namespace session { 
struct CreateSessionJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[4];
    ~CreateSessionJob();
    void Trace(unsigned long a0) const;
    s64 Cleanup();
    s64 Destroy();
    s64 WaitMeshStartup();
    s64 IsSupported();
    CreateSessionJob();
    s64 MeshStartup();
    static s64 CheckSessionFailure(nn_pia_Result*result);
    s64 SignalMonitoringFailure();
    s64 CreateMesh();
    s64 WaitCreateMesh();
    s64 WaitSendMonitoringData();
    s64 Finish();
    s64 SignalMonitoringSuccess();
    s64 SetMatchmakeStatus(nn_pia_session_Session_MatchmakeStatus a0);
    s64 SetConnectionStatus(nn_pia_session_Session_ConnectionStatus a0, nn_pia_session_Session_DisconnectReason a1, nn_pia_Result a2);
};
} } }
SIZE_ASSERT(nn_pia_session_CreateSessionJob, 104);
OFFSET_ASSERT(nn_pia_session_CreateSessionJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_CreateSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_CreateSessionJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_CreateSessionJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_CreateSessionJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_CreateSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_CreateSessionJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_CreateSessionJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_CreateSessionJob, m_unk64, 100);
