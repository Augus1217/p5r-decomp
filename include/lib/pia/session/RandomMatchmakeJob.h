#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x150.
class RandomMatchmakeJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pState; ///< 0x30
    s64 m_pSubJob; ///< 0x38
    s64 m_pStateName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    s64 m_state; ///< 0x60
    u8 m_isActive; ///< 0x68
    u8 m_unk69[3]; ///< 0x69
    s32 m_result; ///< 0x6C
    u8 m_unk70[12]; ///< 0x70
    u16 m_joinStatus; ///< 0x7C
    u8 pad_7e[2]; ///< 0x7E
    s32 m_joinFlags; ///< 0x80
    u8 m_unk82; ///< 0x84
    u8 m_unk83[5]; ///< 0x85
    u8 pad_8a[6]; ///< 0x8A
    s64 m_stationLocation; ///< 0x90
    u8 m_unk90[120]; ///< 0x98
    s32 m_callContext; ///< 0x110
    u8 m_unk114_[4]; ///< 0x114
    s32 m_unk110; ///< 0x118
    u8 m_unk114[36]; ///< 0x11C
    s64 m_startTick; ///< 0x140
    s64 m_unk140; ///< 0x148

    s64 Delete();
    RandomMatchmakeJob();
    ~RandomMatchmakeJob();
    nn::pia::Result Startup(nn::pia::common::AsyncContext *a0, nn::pia::session::JoinRandomSessionSetting const*a1);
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
    s64 SetMatchmakeStatus(nn::pia::session::Session::MatchmakeStatus a0);
    s64 SetConnectionStatus(nn::pia::session::Session::ConnectionStatus a0, nn::pia::session::Session::DisconnectReason a1, nn::pia::Result a2);
    s64 SetNextStepAtMeshStartup();
    s64 CleanupImpl();
    s64 Cleanup();
    void Nop();
    s64 GetJoinSessionStateForDebug() const;
    s64 NoticeOwnerChangeEvent(unsigned int a0, unsigned long a1);
    s64 NoticeUnregisterEvent(unsigned int a0);
};
} } }
SIZE_ASSERT(nn::pia::session::RandomMatchmakeJob, 336);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_pState, 48);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_pSubJob, 56);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_pStateName, 64);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_state, 96);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_isActive, 104);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_unk69, 105);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_result, 108);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_unk70, 112);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_joinStatus, 124);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_joinFlags, 128);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_unk82, 132);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_unk83, 133);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_stationLocation, 144);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_unk90, 152);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_callContext, 272);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_unk114_, 276);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_unk110, 280);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_unk114, 284);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_startTick, 320);
OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, m_unk140, 328);
