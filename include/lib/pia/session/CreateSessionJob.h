#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x68.
class CreateSessionJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[32]; ///< 0x8
    s32 m_stage; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C
    s64 m_pCallback; ///< 0x30
    s64 m_pContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    s32 m_asyncContext; ///< 0x60
    u8 m_unk64[4]; ///< 0x64

    s64 Destroy();
    s64 WaitMeshStartup();
    s64 IsSupported();
    CreateSessionJob();
    ~CreateSessionJob();
    s64 MeshStartup();
    static s64 CheckSessionFailure(nn::pia::Result *result);
    s64 SignalMonitoringFailure();
    s64 CreateMesh();
    s64 WaitCreateMesh();
    s64 WaitSendMonitoringData();
    s64 Finish();
    s64 SignalMonitoringSuccess();
    s64 SetMatchmakeStatus(nn::pia::session::Session::MatchmakeStatus a0);
    s64 SetConnectionStatus(nn::pia::session::Session::ConnectionStatus a0, nn::pia::session::Session::DisconnectReason a1, nn::pia::Result a2);
    s64 Cleanup();
    void Trace(unsigned long a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::CreateSessionJob, 104);
OFFSET_ASSERT(nn::pia::session::CreateSessionJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::CreateSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::CreateSessionJob, m_stage, 40);
OFFSET_ASSERT(nn::pia::session::CreateSessionJob, m_unk2c, 44);
OFFSET_ASSERT(nn::pia::session::CreateSessionJob, m_pCallback, 48);
OFFSET_ASSERT(nn::pia::session::CreateSessionJob, m_pContext, 56);
OFFSET_ASSERT(nn::pia::session::CreateSessionJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::session::CreateSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::CreateSessionJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::session::CreateSessionJob, m_asyncContext, 96);
OFFSET_ASSERT(nn::pia::session::CreateSessionJob, m_unk64, 100);
