#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace session { 
/// Size 0xC8.
class JoinMeshJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pMeshData; ///< 0x30
    s64 m_pContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    nn::pia::common::AsyncContext *m_pRequestContext; ///< 0x60
    s32 m_resendId; ///< 0x68
    u16 m_stationCount; ///< 0x6C
    u16 m_maxStationCount; ///< 0x6E
    nn::pia::transport::StationLocation *m_pStations; ///< 0x70
    s64 m_pStationStates; ///< 0x78
    s64 m_pStationPorts; ///< 0x80
    u8 m_isLocalReady; ///< 0x88
    u8 m_isConnected; ///< 0x89
    u8 m_isAccepted; ///< 0x8A
    u8 m_isJoined; ///< 0x8B
    u8 m_joinState; ///< 0x8C
    u8 m_unk8d[1]; ///< 0x8D
    u16 m_newStationCount; ///< 0x8E
    u8 m_localStationIndex; ///< 0x90
    u8 m_hostStationIndex; ///< 0x91
    u8 m_joinRequestIndex; ///< 0x92
    u8 m_unk93[1]; ///< 0x93
    s32 m_retryCount; ///< 0x94
    s64 m_pAckFlags; ///< 0x98
    s32 m_stage; ///< 0xA0
    s32 m_result; ///< 0xA4
    u8 m_unka8[12]; ///< 0xA8
    s32 m_currentStationIndex; ///< 0xB4
    s64 m_startTime; ///< 0xB8
    s64 m_deadline; ///< 0xC0

    s64 GetSyncClockTime();
    s64 StartupImpl();
    s64 SetupLocalPlayerInfo();
    void SetNextStepAtSetupLocalPlayerInfoImpl();
    s64 SetupLocalStation();
    s64 StartConnectingToHost();
    u64 CheckContextCallCancelled();
    s32 CheckTransportConnectionStatus();
    s64 SendJoinRequest();
    s64 WaitRequestAck();
    u64 CheckConnectionStateWithHostStation();
    s64 AnalyzeJoinResponse();
    s64 WaitJoinResponse();
    s32 SetStationDataList(u8 const*a0, u32 a1);
    s32 UpdateLocalAndHostInformation(nn::pia::StationIndex a0, nn::pia::StationIndex a1);
    s64 WaitAllConnection();
    s64 StartDisconnectStations();
};
} } }
SIZE_ASSERT(nn::pia::session::JoinMeshJob, 200);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_pMeshData, 48);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_pContext, 56);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_pRequestContext, 96);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_resendId, 104);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_stationCount, 108);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_maxStationCount, 110);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_pStations, 112);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_pStationStates, 120);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_pStationPorts, 128);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_isLocalReady, 136);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_isConnected, 137);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_isAccepted, 138);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_isJoined, 139);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_joinState, 140);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_unk8d, 141);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_newStationCount, 142);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_localStationIndex, 144);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_hostStationIndex, 145);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_joinRequestIndex, 146);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_unk93, 147);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_retryCount, 148);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_pAckFlags, 152);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_stage, 160);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_result, 164);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_unka8, 168);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_currentStationIndex, 180);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_startTime, 184);
OFFSET_ASSERT(nn::pia::session::JoinMeshJob, m_deadline, 192);
